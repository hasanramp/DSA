import random2

with open("random_nums", "w") as f:
    for i in range(10000000):
        f.write(str(random2.randint(0, 10000000)) + '\n')

