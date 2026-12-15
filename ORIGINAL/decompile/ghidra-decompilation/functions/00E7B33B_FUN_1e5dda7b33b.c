/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7b33b
 * RVA: 0xE7B33B
 * Ghidra symbol: FUN_1e5dda7b33b
 * Signature: undefined FUN_1e5dda7b33b(void)
 */

undefined4 FUN_1e5dda7b33b(byte param_1,undefined2 param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  int unaff_ESI;
  uint uVar6;
  char in_AF;
  
  uVar5 = in(param_2);
  cVar3 = (char)uVar5;
  out(0xd3,cVar3);
  out(CONCAT11((char)((ushort)param_2 >> 8) - (char)param_2,(char)param_2),cVar3);
  cVar4 = cVar3 << 1;
  uVar6 = unaff_ESI << (param_1 & 0x1f);
  bVar2 = (param_1 & 0x1f) == 0;
  bVar1 = (param_1 & 0x1f) != 0;
  return CONCAT22((short)((uint)uVar5 >> 0x10),
                  CONCAT11((!bVar1 && cVar4 < '\0' || bVar1 && (int)uVar6 < 0) << 7 |
                           (!bVar1 && cVar4 == '\0' || bVar1 && uVar6 == 0) << 6 | in_AF << 4 |
                           (!bVar1 && (POPCOUNT(cVar4) & 1U) == 0 ||
                           bVar1 && (POPCOUNT(uVar6 & 0xff) & 1U) == 0) << 2 | 2U |
                           bVar2 * (cVar3 < '\0') | !bVar2 * (unaff_ESI << (param_1 & 0x1f) - 1 < 0)
                           ,cVar4));
}

