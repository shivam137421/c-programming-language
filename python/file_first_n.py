print("enter the value of n less than no. of lines in external file:")
n=int(input())
file1=open("file.txt","r")
string=""
for i in range(n):
    file_reading=file1.readline()
    string+=file_reading
    i=i+1

print(string)


