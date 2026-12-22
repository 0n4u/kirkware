/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9ff76c
 * RVA: 0xDFF76C
 * Ghidra symbol: FUN_1e5dd9ff76c
 * Signature: undefined FUN_1e5dd9ff76c(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd9ff76c(undefined8 param_1,char param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined8 in_RAX;
  char in_CL;
  undefined8 *unaff_RBX;
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  bool bVar3;
  undefined8 in_XMM0_Qb;
  
  bVar3 = _DAT_1e5f056ada5 < (uint)unaff_RSI;
  _DAT_1e5f056ada5 = _DAT_1e5f056ada5 - (uint)unaff_RSI;
  *unaff_RDI = *unaff_RSI;
  uVar2 = in(0xe0);
  cVar1 = *(char *)((longlong)unaff_RDI + -0x3174a211);
  *unaff_RBX = param_1;
  unaff_RBX[1] = in_XMM0_Qb;
  FUN_1e5dda636ff(in_CL + *(char *)((longlong)unaff_RBX + 0x69) +
                  (0xeff5b722 < (uint)CONCAT71((int7)((ulonglong)in_RAX >> 8),uVar2)),
                  param_2 + cVar1 + bVar3);
  return;
}

