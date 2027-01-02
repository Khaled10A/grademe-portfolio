def queue_up(name: str, line: list[str] = None):

    if line is None:
        line = []

    line.append(name)
    return line


