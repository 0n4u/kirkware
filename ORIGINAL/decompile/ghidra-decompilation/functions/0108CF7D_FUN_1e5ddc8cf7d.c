/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc8cf7d
 * RVA: 0x108CF7D
 * Ghidra symbol: FUN_1e5ddc8cf7d
 * Signature: undefined FUN_1e5ddc8cf7d(void)
 */

void FUN_1e5ddc8cf7d(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 unaff_RBX;
  undefined8 *puVar4;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  undefined8 unaff_R14;
  uint unaff_retaddr;
  
  puVar4 = (undefined8 *)(ulonglong)unaff_retaddr;
  puVar4[-1] = unaff_RBX;
  *puVar4 = puVar4[-1];
  puVar4[5] = *puVar4;
  *puVar4 = puVar4[1];
  *puVar4 = unaff_RDI;
  puVar4[-1] = puVar4 + 2;
  puVar4[-2] = *puVar4;
  *puVar4 = puVar4[-1];
  puVar1 = (undefined8 *)*puVar4;
  puVar1[-1] = *puVar1;
  puVar1[-1] = unaff_R14;
  puVar1[-1] = puVar1[-1] ^ (ulonglong)(puVar1 + 1) ^ puVar1[-1];
  lVar2 = puVar1[-1];
  *(undefined8 *)(lVar2 + -8) = param_3;
  *(undefined8 *)(lVar2 + -0x10) = param_3;
  uVar3 = *(undefined8 *)(lVar2 + -0x10);
  *(undefined8 *)(lVar2 + -0x10) = in_R10;
  *(undefined8 *)(lVar2 + -0x18) = 0x7dff6652;
  *(undefined8 *)(lVar2 + -0x18) = param_4;
  *(undefined8 *)(lVar2 + -8) = 0x339866;
  thunk_FUN_1e5dd999586(param_1,param_2,uVar3,*(undefined8 *)(lVar2 + -0x18));
  return;
}

