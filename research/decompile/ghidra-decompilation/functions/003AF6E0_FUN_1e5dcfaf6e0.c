/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfaf6e0
 * RVA: 0x3AF6E0
 * Ghidra symbol: FUN_1e5dcfaf6e0
 * Signature: undefined FUN_1e5dcfaf6e0(void)
 */

ushort FUN_1e5dcfaf6e0(byte *param_1)

{
  byte bVar1;
  ushort uVar2;
  longlong lVar3;
  
  if (((param_1 != (byte *)0x0) && (bVar1 = *param_1, bVar1 != 0)) &&
     (uVar2 = 0, ((&DAT_1e5dd19c4a0)[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) != 0)) {
    do {
      if (0x1997 < uVar2) {
        return 0xffff;
      }
      lVar3 = (longlong)(char)bVar1;
      param_1 = param_1 + 1;
      bVar1 = *param_1;
      uVar2 = uVar2 * 10 + (ushort)(byte)(&DAT_1e5dd19c420)[lVar3];
    } while (((&DAT_1e5dd19c4a0)[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) != 0);
    return uVar2;
  }
  return 0;
}

