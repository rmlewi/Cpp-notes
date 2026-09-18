# Illustration of partial binding in Python.

from functools import partial

def foo(a,b):
    print(a + b)

bar = partial(foo, b=3.14)
print(type(bar))

bar(1)
