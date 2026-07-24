def file_to_string(filename):
    string=""
    file1=open(filename,"r")
    for line in file1:
        string+=line
    file1.close()
    return string

a=file_to_string("file.txt")
print(a)

