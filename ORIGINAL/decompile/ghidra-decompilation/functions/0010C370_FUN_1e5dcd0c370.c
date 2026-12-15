/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0c370
 * RVA: 0x10C370
 * Ghidra symbol: FUN_1e5dcd0c370
 * Signature: undefined FUN_1e5dcd0c370(void)
 */

void FUN_1e5dcd0c370(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x48);
  *puVar2 = &PTR_FUN_1e5dd2677d0;
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  puVar2[1] = *(undefined8 *)(param_1 + 8);
  puVar2[2] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  puVar2[3] = *(undefined8 *)(param_1 + 0x18);
  puVar2[4] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  puVar2[5] = *(undefined8 *)(param_1 + 0x28);
  puVar2[6] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x40);
  puVar2[7] = *(undefined8 *)(param_1 + 0x38);
  puVar2[8] = uVar1;
  return;
}

