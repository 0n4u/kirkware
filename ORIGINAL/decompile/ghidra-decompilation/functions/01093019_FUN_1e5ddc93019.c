/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc93019
 * RVA: 0x1093019
 * Ghidra symbol: FUN_1e5ddc93019
 * Signature: undefined FUN_1e5ddc93019(void)
 */

void FUN_1e5ddc93019(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 in_R10;
  
  puVar2 = (undefined8 *)(ulonglong)((int)&stack0x00000000 + 8);
  puVar2[-1] = *puVar2;
  puVar2[-1] = in_R10;
  puVar2[-1] = puVar2[-1] ^ (ulonglong)(puVar2 + 1) ^ puVar2[-1];
  lVar1 = puVar2[-1];
  *(undefined8 *)(lVar1 + -8) = param_3;
  *(undefined8 *)(lVar1 + -0x18) = param_3;
  *(undefined8 *)(lVar1 + -0x10) = *(undefined8 *)(lVar1 + -0x18);
  *(undefined8 *)(lVar1 + -0x10) = *(undefined8 *)(lVar1 + -0x10);
  *(undefined8 *)(lVar1 + -8) = 0x346952;
  thunk_FUN_1e5dd9a5586(param_1,param_2,*(undefined8 *)(lVar1 + -0x10));
  return;
}

