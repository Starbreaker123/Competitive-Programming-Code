d = {}
d[1] = 5  # {1: 5}
d[3] = 14  # {1: 5, 3: 14}
d[2] = 7  # {1: 5, 2: 7, 3: 14}
del d[2]  # {1: 5, 3: 14}
print(d[1])  # 5
print(7 in d)  # False
print(1 in d)  # True
"""
Colloquially, hashmaps are referred to as dicts in python.
To iterate over dicts, there are three options, all of which involve for loops. Dicts will be returned in the same order of insertion in Python 3.6+. 
You can iterate over the keys:
"""
#We can iterate through keys
for key in d:
	print(key)
# We can iterate through values
for value in d.values():
	print(value)
# we can iterate through key and value as well
for key, value in d.items():
	print(key, value)
"""
It's also possible to change the values while iterating over the keys (or over the values themselves, if they're mutable):
"""
for key in d:
	d[key] = 1234  # Change all values to 1234
## To delete elements in a dictionary, we can do followings:
d = {i: i for i in range(10)}

# only includes every third element
# we can create a new dictionary
d_new = dict(item for i, item in enumerate(d.items()) if i % 3 == 0)

print("new dict:", d_new)  # new dict: {0: 0, 3: 3, 6: 6, 9: 9}
#We can delete the key of a dictionary: 
d = {i: i for i in range(10)}

# removes every third element
to_remove = {key for i, key in enumerate(d) if i % 3 == 0}

for key in to_remove:
	del d[key]

print("new dict:", d)  # new dict: {1: 1, 2: 2, 4: 4, 5: 5, 7: 7, 8: 8}