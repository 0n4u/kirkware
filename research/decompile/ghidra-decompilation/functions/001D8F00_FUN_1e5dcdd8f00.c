/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd8f00
 * RVA: 0x1D8F00
 * Ghidra symbol: FUN_1e5dcdd8f00
 * Signature: undefined FUN_1e5dcdd8f00(void)
 */

void FUN_1e5dcdd8f00(undefined4 param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  lVar4 = DAT_1e5dd3ea8c8;
  lVar2 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18);
  *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x4b24) = param_3;
  *(int *)(lVar4 + 0x4b50) = param_2;
  *(undefined4 *)(lVar4 + 0x4b20) = param_1;
  *(undefined4 *)(lVar2 + 0x3a0 + (longlong)param_2 * 4) = param_1;
  uVar3 = param_4[1];
  puVar1 = (undefined8 *)(*(longlong *)(lVar4 + 0x4b18) + 0x3a8 + (longlong)param_2 * 0x10);
  *puVar1 = *param_4;
  puVar1[1] = uVar3;
  *(undefined4 *)
   (*(longlong *)(*(longlong *)(lVar4 + 0x4b18) + 0x390) + 0x3c8 +
   (longlong)*(int *)(lVar4 + 0x4b50) * 8) = 0x7f7fffff;
  *(undefined4 *)
   (*(longlong *)(*(longlong *)(lVar4 + 0x4b18) + 0x390) + 0x3cc +
   (longlong)*(int *)(lVar4 + 0x4b50) * 8) = 0x7f7fffff;
  return;
}

