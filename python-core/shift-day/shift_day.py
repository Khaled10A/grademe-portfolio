def shift_day(year: int, month: int, day: int, step: int):
    days = [31, 28, 31, 30, 31, 30,
            31, 31, 30, 31, 30, 31]

#Boolean Expression
    is_leap = year % 4 == 0 and (
        year % 100 != 0 or year % 400 == 0)
    if is_leap:
        days[1] = 29

    if month < 1 or month > 12:
        return -1

    if day < 1 or day > days[month - 1]:
        return -1

    if step == 1:
        day += 1
    if day > days[month - 1]:
        day = 1
        month += 1
        if month > 12:
            month = 1
            year += 1

    elif step == -1:
        day -= 1
        if day < 1:
            month -= 1
            if month < 1:
                month = 12
                year -= 1
            day = days[month - 1]

    return (year, month, day)


