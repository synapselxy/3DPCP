import re
import subprocess
import os

for i in [ "sht", "pht", "ppht", "ran"]:    
    s = 0
    try:
        for j in range(10):

            subprocess_result = subprocess.run(
                ["bin/planes", "--format=rxp", f"--plane={i}", "--max=1500", "../Ex8/class2024"],
                capture_output=True,
                timeout=300
            )
            s += int(re.compile(r"Time for Plane Detection (\d+)")
                     .findall(subprocess_result.stdout.decode())[0])
    except subprocess.TimeoutExpired:
        print(f"{i} {j}-th run timeout exceeded")
        pass
    os.rename('../Ex8/class2024/planes', f'../Ex8/class2024/{i}-planes')
    print(f"Method {i} average time: {s/10} milliseconds")

