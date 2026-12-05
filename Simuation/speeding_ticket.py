"""
The road is divided into N segments, each of it will add up to 100. 
Each of them correspond with a speed limit.
Then, Bessie's journey can also b described by a series of M segments. 
Each of them can also add up to 100, and each segment have 
Bessie's speed
Input: 
    - First line is N and M 
    - Next N lines contain two integers describe a road segment 
    - Next M lines contain two integers describe a segment in 
    Besie's journey.
Output: 
    - Maximum amount of Bessie exceeds the speed limit. 
Algorithm: 
x1 + x2 + ... + xn = 100
y1 + y2 + ... + ym = 100
In this, we will use two pointers, one for current segment and one for Bessie's segment.
For each pair of segments: 
    1. Compare between two segments and their speed 
    2. Update large excesses
    3. Travel bess_segment - road_segment 
    4. Substract that distance from both remaining lengths 
    5. Move to the next segment whenever a distance reach zero //This will continuously update both! 
    WE have road_segment and bess_segment 

"""
#Read input
read = open("speeding_ticket.txt")
n, m = map(int, read.readline().split())

road_segment = []
bess_segment = []

for _ in range(n):
    segment, limit = map(int, read.readline().split())
    road_segment.append([segment, limit])

for _ in range(m):
    segment, speed = map(int, read.readline().split())
    bess_segment.append([segment, speed])

i = 0 #segment for road
j = 0 #semgnet for bess

road_left = road_segment[0][0]
bess_left = bess_segment[0][0]
largest_excess = 0

while i < n and j < m: 
    excess = abs(road_segment[i][1] - bess_segment[j][1])
    largest_excess = max(excess, largest_excess)
    distance = min(road_left, bess_left) 
    road_left -= distance 
    bess_left -= distance 
    if road_left == 0: 
        i += 1 
        if i < n:
            road_left = road_segment[i][0]
    if bess_left == 0: 
        j += 1
        if j < m:
            bess_left = bess_segment[j][0]
print(largest_excess)

#O(n)
#key takeaway: If we want to track two arrays concurrently with each other, we do the followings:
#- Create two pointers for them 
#- Update the pointer each time a condition is satisfy
#- Return the value between two arrays you're comparing to. 