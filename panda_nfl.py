#Khiandra Johnson 1/29/26
#CSCI 485: In this code I am using Pandas to write Python code to sum up all rush yards for the New York Giants.



import pandas as pd

#Read csv file
df = pd.read_csv("nfl_offensive_stats.csv")

# Looking for the New York Giants team 
team_rush_yrds = (df.loc[df['team'] == "NYG"])

#Calculating the sum for rush yards
sum_rush_yrds = team_rush_yrds.apply(lambda x: x.sum())['rush_yds']

print(f"Total Rush Yards: {sum_rush_yrds}")



#First 5 rows
#print(df.head())



