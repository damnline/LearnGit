import os

for i in range(1000):
    with open(f"copy-{i}.cpp", "w") as file:
        file.write("Your text goes here")