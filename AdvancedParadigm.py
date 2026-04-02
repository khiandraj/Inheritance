#Advanced Challenge Programming Paradigms Python
#Given a list of dictionaries representing students and their scores, print the names of the top 5 students who scored above 70
#   sorted by score for highest to lowest
#Imperative example

students = [
    {"name": "Mary", "score": 82}, #i
    {"name": "Bob", "score": 65}, #j
    {"name": "Don", "score": 74},
    {"name": "Wayne", "score": 91},
    {"name": "Ethan", "score": 59},
    {"name": "George", "score": 88},
    {"name": "Ava", "score": 95},
    {"name": "Johnny", "score": 70},
    {"name": "Rob", "score": 73},
]

#Filter out students who scored 70 or below
filtered_students = []
for student in students:
    if student ["score"] > 70:
        filtered_students.append(student)
        
#Sort from highest to lowest
for i in range(len(filtered_students)):
    for j in range(i+1, len(filtered_students)):
        if filtered_students[j]["score"] > filtered_students[i]["score"]:
            filtered_students[i], filtered_students[j] = filtered_students[j], filtered_students[1]
            
#Get top 5 students
counter = 0

for student in filtered_students:
    if counter < 5:
        print(student)
        counter += 1
        
print("------------------------")
     
#Declarative Example
top_5 = sorted(
    filter(lambda s: s["score"] > 70, students),         #filter out students who scored 70 or below
    key=lambda s: s["score"],                            #sort by score
    reverse = True                                       #highest to lowest 
) [:5]                                                   #only the first 5 values

for student in top_5:
    print(student)