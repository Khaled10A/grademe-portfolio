def box_banner(text: str, width: int) -> None:
    line_width = max(width, len(text) + 4)
    inner_width = line_width - 4
    padding = inner_width - len(text)
    left = padding // 2
    right = padding - left
    middle = "*" + " " * (left + 1) + text + " " * (right + 1) + "*"
    border = "*" * line_width

    print(border)
    print(middle)
    print(border)