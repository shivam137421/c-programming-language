file1=open("file.txt","r")
file_reading=file1.readlines()
for string in file_reading:
    new_string=string.strip()
    for character in new_string:
        print(f"{character},",end="")
    print()
file1.close()