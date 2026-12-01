int main()
{
    (*(volatile unsigned long *)0xE0028008) = 0x00000001;
    (*(volatile unsigned long *)0xE0028004) = 0x00000001;

    while(1);
}
