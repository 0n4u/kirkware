/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0ac50
 * RVA: 0x10AC50
 * Ghidra symbol: FUN_1e5dcd0ac50
 * Signature: undefined FUN_1e5dcd0ac50(void)
 */

void FUN_1e5dcd0ac50(undefined8 *param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined1 local_18 [16];
  
  uVar1 = *param_1;
  uVar3 = FUN_1e5dccd5fe0(local_18);
  FUN_1e5dcd058c0(uVar1,uVar3);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

