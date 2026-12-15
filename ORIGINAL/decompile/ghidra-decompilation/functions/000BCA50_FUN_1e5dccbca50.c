/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccbca50
 * RVA: 0xBCA50
 * Ghidra symbol: FUN_1e5dccbca50
 * Signature: undefined FUN_1e5dccbca50(void)
 */

undefined8 FUN_1e5dccbca50(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = DAT_1e5dd3ea420;
  iVar2 = FUN_1e5dcda1a50();
  (*pcVar1)(param_1,(longlong)iVar2);
  return 1;
}

