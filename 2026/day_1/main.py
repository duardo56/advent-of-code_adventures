from collections import Counter # to hold a counter for multiple mode values 

data_list = [] 

with open("example.txt", "r" ) as file:
    for line in file:
       # find the mode of the list here 
       data_list.append(int(line.strip()))

# store result of modes 
res = [] 

counters = Counter(data_list)
maximum_frq = max(counters.most_common(3))
print(maximum_frq)
modes = [num for num, freq in counters.items() if freq  == maximum_frq]

print(maximum_frq[1])
print(maximum_frq[2])
print(maximum_frq[3])

