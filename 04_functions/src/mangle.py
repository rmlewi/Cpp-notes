class Foo:
    def __init__(self):
        self.__foo = 42;

bar = Foo()
print(dir(bar))
