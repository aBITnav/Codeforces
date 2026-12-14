import calendar
month,day,year=map(int,input().split())
d=calendar.monthcalendar(year,month)
print((calendar.day_name[((d[0].index(1)+day)%7)-1]).upper())
