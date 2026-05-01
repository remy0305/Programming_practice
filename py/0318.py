class Animal():
    def _init_(self,name):
        self.name=name
    def sound(self):
        pass 
class Dog(Animal):
    def _init_(self,name):
        super()._init_('小狗'+name)
    def sound(self):
        return '汪汪汪'

d=Dog('小黑')
print(d.name)
print(d.sound)
        