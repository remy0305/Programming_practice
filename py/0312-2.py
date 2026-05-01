from datetime import datetime 
def ymd():
    now = datetime.now()
    return(now.year, now.month, now.day)
y,m,d=ymd()
print(y,m,d)

def hello(msg):
    def say(text):
        return 'hello,'+text
    print(say(msg))
    print(say('你好'))
hello('john')