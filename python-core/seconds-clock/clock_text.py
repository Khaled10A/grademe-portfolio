def clock_text(seconds):
    seconds = seconds % 86400

    hours = seconds // 3600
    minutes = (seconds // 60) % 60
    secs = seconds % 60

    return f"{hours:02d}:{minutes:02d}:{secs:02d}"