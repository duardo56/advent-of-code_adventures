from collections import Counter # to hold a counter for multiple mode values 

data_list = [] 

with open("input.txt", "r" ) as file:
    for line in file:
       # find the mode of the list here 
       data_list.append(int(line.strip()))

# store result of modes 
res = [] 

counters = Counter(data_list) # pass in the data list as Counter class of python 

mode = (counters.most_common(3))

#Each mode of number list apper here  
common_ids = (mode[0][0] * mode[1][0] * mode[2][0])

print(mode[0][0])
print(mode[1][0])
print(mode[2][0])

print("common id:",common_ids)


