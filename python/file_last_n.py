n=4
file1=open("file.txt","r")
whole_file_content=file1.readlines()
last_n_lines=whole_file_content[-n:]
for lines in last_n_lines:
    print(lines,end="")