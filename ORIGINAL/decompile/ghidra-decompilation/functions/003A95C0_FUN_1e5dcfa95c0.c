/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa95c0
 * RVA: 0x3A95C0
 * Ghidra symbol: FUN_1e5dcfa95c0
 * Signature: undefined FUN_1e5dcfa95c0(void)
 */

int FUN_1e5dcfa95c0(longlong *param_1)

{
  int iVar1;
  longlong local_res8;
  
  iVar1 = FUN_1e5dcf77ab0(*(undefined8 *)(*param_1 + 0x2b8),&local_res8);
  if (iVar1 == 0) {
    param_1[8] = local_res8;
  }
  FUN_1e5dcf74eb0();
  return iVar1;
}

