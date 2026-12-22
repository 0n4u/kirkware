/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfaf4c0
 * RVA: 0x3AF4C0
 * Ghidra symbol: FUN_1e5dcfaf4c0
 * Signature: undefined FUN_1e5dcfaf4c0(void)
 */

int FUN_1e5dcfaf4c0(byte *param_1)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  
  if ((param_1 != (byte *)0x0) && (bVar2 = *param_1, bVar2 != 0)) {
    iVar1 = 0;
    bVar3 = bVar2 == 0x2d;
    if (bVar3) {
      bVar2 = param_1[1];
      param_1 = param_1 + 1;
    }
    if (((&DAT_1e5dd19c4a0)[bVar2 >> 3] & (byte)(1 << (bVar2 & 7))) != 0) {
      while (iVar1 < 0xccccccb) {
        bVar2 = *param_1;
        param_1 = param_1 + 1;
        iVar1 = (uint)(byte)(&DAT_1e5dd19c420)[(char)bVar2] + iVar1 * 10;
        if (((&DAT_1e5dd19c4a0)[*param_1 >> 3] & (byte)(1 << (*param_1 & 7))) == 0) {
          if (bVar3) {
            iVar1 = -iVar1;
          }
          return iVar1;
        }
      }
      iVar1 = 0x7fffffff;
    }
    if (bVar3) {
      iVar1 = -iVar1;
    }
    return iVar1;
  }
  return 0;
}

