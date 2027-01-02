def week_minute(day: int, hour: int, minute: int, pm: bool) -> int:
    hour24 = hour % 12 + (12 if pm else 0)
    total = day * 1440 + hour24 * 60 + minute
    return total


def week_time(total: int) -> tuple[int, int, int, bool]:
    total = total % 10080
    day = total // 1440
    minute_of_day = total % 1440
    hour24 = minute_of_day // 60
    minute = minute_of_day % 60

    hour = hour24 % 12 or 12
    pm = hour24 >= 12

    return (day, hour, minute, pm)

def shift_time(day: int, hour: int, minute: int, pm: bool, delta: int) -> tuple[int, int, int, bool]:

    total = week_minute(day,hour,minute,pm)
    total += delta

    return week_time(total)