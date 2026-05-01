s = input("請輸入一行英文句子？")

words = s.split()
print("切割", words)

joined = " ".join(words)
print("空白", joined)

title = s.title()
print("字首大寫", title)