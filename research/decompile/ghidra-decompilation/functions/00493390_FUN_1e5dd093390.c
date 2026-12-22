/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd093390
 * RVA: 0x493390
 * Ghidra symbol: FUN_1e5dd093390
 * Signature: undefined FUN_1e5dd093390(void)
 */

void FUN_1e5dd093390(longlong *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_1e5dd097ac0();
  if (iVar2 == 0) {
    puVar1 = *(undefined4 **)(*param_1 + 0x60);
    *puVar1 = 0;
    puVar1[1] = 0xfffffffb;
  }
  return;
}

