/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc5080
 * RVA: 0x3C5080
 * Ghidra symbol: FUN_1e5dcfc5080
 * Signature: undefined FUN_1e5dcfc5080(void)
 */

undefined8 FUN_1e5dcfc5080(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  int local_res8 [2];
  
  iVar11 = *(int *)(param_1 + 0x28);
  puVar1 = (undefined8 *)(param_1 + 0x30);
  lVar5 = *(longlong *)(param_1 + 0x18);
  local_res8[0] = 0;
  uVar9 = iVar11 + 1;
  if (*(uint *)(param_1 + 0x2c) < uVar9) {
    *(undefined8 *)(param_1 + 0x38) = param_2;
    uVar8 = FUN_1e5dcf7cd80(param_2,4,*(uint *)(param_1 + 0x2c),uVar9,*puVar1,local_res8);
    *puVar1 = uVar8;
    if (local_res8[0] != 0) {
      return 0;
    }
    *(uint *)(param_1 + 0x2c) = uVar9;
  }
  puVar10 = (uint *)*puVar1;
  puVar6 = (undefined1 *)(lVar5 + 10);
  for (; iVar11 != 0; iVar11 = iVar11 + -1) {
    uVar2 = puVar6[1];
    uVar3 = *puVar6;
    uVar4 = puVar6[2];
    uVar9 = CONCAT31(CONCAT21(CONCAT11(puVar6[3],puVar6[4]),puVar6[5]),puVar6[6]);
    uVar12 = CONCAT31(CONCAT21(CONCAT11(puVar6[7],puVar6[8]),puVar6[9]),puVar6[10]);
    if (((uVar9 != 0) &&
        (iVar7 = FUN_1e5dcfd0ca0((ulonglong)uVar9 + *(longlong *)(param_1 + 0x18),param_3),
        iVar7 != 0)) ||
       ((uVar12 != 0 &&
        (iVar7 = FUN_1e5dcfd0d40((ulonglong)uVar12 + *(longlong *)(param_1 + 0x18),param_3),
        iVar7 != 0)))) {
      *puVar10 = (uint)CONCAT21(CONCAT11(uVar3,uVar2),uVar4);
      puVar10 = puVar10 + 1;
    }
    puVar6 = puVar6 + 0xb;
  }
  *puVar10 = 0;
  return *(undefined8 *)(param_1 + 0x30);
}

