/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfaf580
 * RVA: 0x3AF580
 * Ghidra symbol: FUN_1e5dcfaf580
 * Signature: undefined FUN_1e5dcfaf580(void)
 */

short FUN_1e5dcfaf580(byte *param_1)

{
  short sVar1;
  byte bVar2;
  bool bVar3;
  
  if ((param_1 == (byte *)0x0) || (bVar2 = *param_1, bVar2 == 0)) {
    return 0;
  }
  sVar1 = 0;
  bVar3 = bVar2 == 0x2d;
  if (bVar3) {
    bVar2 = param_1[1];
    param_1 = param_1 + 1;
  }
  bVar2 = (&DAT_1e5dd19c4a0)[bVar2 >> 3] & (byte)(1 << (bVar2 & 7));
  do {
    if (bVar2 == 0) {
LAB_1e5dcfaf631:
      if (bVar3) {
        sVar1 = -sVar1;
      }
      return sVar1;
    }
    if (0xcca < sVar1) {
      sVar1 = 0x7fff;
      goto LAB_1e5dcfaf631;
    }
    bVar2 = *param_1;
    param_1 = param_1 + 1;
    sVar1 = sVar1 * 10 + (ushort)(byte)(&DAT_1e5dd19c420)[(char)bVar2];
    bVar2 = (&DAT_1e5dd19c4a0)[*param_1 >> 3] & (byte)(1 << (*param_1 & 7));
  } while( true );
}

