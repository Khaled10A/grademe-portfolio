
unsigned char swap_bits(unsigned char byte)
{
    return((byte & 0x0F) << 4 | (byte & 0xF0) >> 4);
}