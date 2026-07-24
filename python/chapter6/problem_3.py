comment=input()
a="click this"
b="make a lot of money"
c="buy now"
d="subscribe this"
if (a in comment or b in comment or c in comment or d in comment):
    print("spam detected")
else:
    print("no spam found")