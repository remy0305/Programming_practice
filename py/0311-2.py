#迴圈
score=int (input('輸入成績'))
if score>=80:
    print("good")
elif score>=60:
    print("不錯喔")
else:
    print("弱智")
#=================
list1=[1,2,34,5]
if 3 in list1:
    print(list1.index(3))
elif 34 in list1:
    print(list1.index(34))
else:
    print("no find")
#=================
for i in range(0,6):
    for j in range(0,i):
        print("*",end=" ")
    print()
#=================
ans=100
num=0
num=int(input("猜數字"))
while (num!=ans):
    print("wrong")
    num=int(input("again"))

print("Yes")

   