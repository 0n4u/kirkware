/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc79e0
 * RVA: 0x1C79E0
 * Ghidra symbol: FUN_1e5dcdc79e0
 * Signature: undefined FUN_1e5dcdc79e0(void)
 */

void FUN_1e5dcdc79e0(int param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  lVar5 = DAT_1e5dd3ea8c8;
  iVar3 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
  if (iVar3 < param_1) {
    param_1 = iVar3;
  }
  for (; 0 < param_1; param_1 = param_1 + -1) {
    puVar1 = (undefined8 *)(*(longlong *)(lVar5 + 0x4a78) + -0x10 + (longlong)iVar3 * 0x14);
    uVar4 = puVar1[1];
    puVar2 = (undefined8 *)
             (lVar5 + 0x39d4 +
             (longlong)*(int *)(*(longlong *)(lVar5 + 0x4a78) + -0x14 + (longlong)iVar3 * 0x14) *
             0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar4;
    *(int *)(lVar5 + 0x4a70) = *(int *)(lVar5 + 0x4a70) + -1;
    iVar3 = *(int *)(lVar5 + 0x4a70);
  }
  return;
}

