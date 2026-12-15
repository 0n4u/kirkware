/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd043ab0
 * RVA: 0x443AB0
 * Ghidra symbol: FUN_1e5dd043ab0
 * Signature: undefined FUN_1e5dd043ab0(void)
 */

void FUN_1e5dd043ab0(byte *param_1,longlong param_2)

{
  byte bVar1;
  byte bVar2;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    bVar1 = *param_1;
    bVar2 = bVar1 | 1;
    if ((((byte)((byte)((byte)((byte)((byte)(~(bVar1 >> 1) ^ bVar1) >> 1 ^ bVar1) >> 1 ^ bVar1) >> 1
                       ^ bVar1) >> 1 ^ bVar1) >> 1 ^ bVar1) & 2) == 0) {
      bVar2 = bVar1 & 0xfe;
    }
    *param_1 = bVar2;
    param_1 = param_1 + 1;
  }
  return;
}

