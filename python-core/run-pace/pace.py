import math


def pace(distance_km: float, minutes: float, per: float = 1) -> str:
    total_minutes = (minutes / distance_km) * per
    total_seconds = total_minutes * 60
    total_seconds = math.floor(total_seconds + 0.5)

    whole_minutes = total_seconds // 60
    seconds = total_seconds % 60

    return f"{whole_minutes}:{seconds:02d}"