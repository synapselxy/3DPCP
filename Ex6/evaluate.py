import re
import subprocess

for i in range(4):
    s = 0
    for _ in range(10):
        subprocess_result = subprocess.run(
            ["bin/slam6D", "dat", f"--nns_method={i}"],
            capture_output=True
        )
        s += int(re.compile(r"Matching done in (\d+) milliseconds!!!")
                 .findall(subprocess_result.stdout.decode())[0])
    print(f"Method {i}-th average time: {s/10} milliseconds")

