def charge_label(percent: int | float) -> str:
    if percent < 0 or percent > 100:
        return "invalid"
    elif percent == 0:
        return "empty"
    elif percent == 100:
        return "full"
    elif percent <= 15:
        return "low"
    elif percent < 80:
        return "ok"
    else:
        return "high"