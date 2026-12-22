/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd130e00
 * RVA: 0x530E00
 * Ghidra symbol: FUN_1e5dd130e00
 * Signature: undefined FUN_1e5dd130e00(void)
 */

undefined8 FUN_1e5dd130e00(byte param_1)

{
  byte bVar1;
  
  bVar1 = (byte)DAT_1e5dd3e8ab8;
  return CONCAT71((int7)((ulonglong)DAT_1e5dd3e8ab8 >> 8),
                  ((bVar1 ^ param_1 + 0x11) &
                   ~((byte)(0x2f - (uint)(bVar1 ^ param_1) >> 8) |
                    (byte)((bVar1 ^ param_1) - 0x2f >> 8)) |
                   ~((byte)(0x2b - (uint)(bVar1 ^ param_1) >> 8) |
                    (byte)((bVar1 ^ param_1) - 0x2b >> 8)) & (param_1 + 0x14 ^ bVar1) |
                   ~((byte)(0x39 - (uint)(bVar1 ^ param_1) >> 8) |
                    (byte)((bVar1 ^ param_1) - 0x30 >> 8)) & (param_1 + 5 ^ bVar1) |
                   ~((byte)(0x7a - (uint)(bVar1 ^ param_1) >> 8) |
                    (byte)((bVar1 ^ param_1) - 0x61 >> 8)) & (param_1 + 0xba ^ bVar1) |
                  ~((byte)(0x5a - (uint)(bVar1 ^ param_1) >> 8) |
                   (byte)((bVar1 ^ param_1) - 0x41 >> 8)) & (param_1 - 0x40 ^ bVar1)) - 1);
}

