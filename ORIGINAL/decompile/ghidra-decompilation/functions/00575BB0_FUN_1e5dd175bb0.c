/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd175bb0
 * RVA: 0x575BB0
 * Ghidra symbol: FUN_1e5dd175bb0
 * Signature: undefined FUN_1e5dd175bb0(void)
 */

void FUN_1e5dd175bb0(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_1e5dcd0ac70(param_2 + 0x30,*(longlong *)(param_2 + 0x30) + 0x10);
  FUN_1e5dcd0e990(uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

