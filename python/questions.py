user_input=input("enter sequence of word with whitespace : ")
file1=open("user_input.txt","w")
file1.write(user_input)
file1.close()

file2=open("user_input.txt","r")
file_contents=file2.read()
print(file_contents)
print(type(file_contents))
list=file_contents.split()
print(list)

for words in list:
    if words.isdigit():
        print(words)
    
file2.close()
    