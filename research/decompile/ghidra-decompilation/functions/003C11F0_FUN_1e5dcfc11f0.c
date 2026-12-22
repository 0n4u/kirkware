/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc11f0
 * RVA: 0x3C11F0
 * Ghidra symbol: FUN_1e5dcfc11f0
 * Signature: undefined FUN_1e5dcfc11f0(void)
 */

void FUN_1e5dcfc11f0(uint *param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  
  lVar1 = (longlong)param_2 * 9 + 6;
  puVar6 = param_1 + lVar1 * 2;
  lVar8 = *(longlong *)(*(uint **)(param_1 + lVar1 * 2 + 0xe) + 2);
  uVar11 = **(uint **)(param_1 + lVar1 * 2 + 0xe);
  uVar4 = 0xc;
  if (param_2 == 0) {
    uVar4 = 3;
  }
  iVar5 = FUN_1e5dcf753e0(0x20,*(undefined4 *)
                                (((longlong)param_2 + 1) * 0xcc + *(longlong *)(param_1 + 10)));
  if (0xc < iVar5) {
    iVar5 = 0xc;
  }
  if (1 < uVar11) {
    uVar9 = *param_1;
    if (uVar9 == 0) goto LAB_1e5dcfc132c;
    uVar2 = *(uint *)(lVar8 + 0x10);
    uVar10 = (ulonglong)(uVar11 - 1);
    lVar8 = lVar8 + 0x18;
    uVar7 = (ulonglong)uVar9;
    if (uVar2 <= uVar9) {
      uVar7 = (ulonglong)uVar2;
    }
    do {
      uVar9 = *(uint *)(lVar8 + 0x10);
      if (*param_1 <= *(uint *)(lVar8 + 0x10)) {
        uVar9 = *param_1;
      }
      if ((uint)uVar7 < uVar9) {
        lVar1 = *(longlong *)(param_1 + 2);
        FUN_1e5dcfc2200(puVar6,lVar8);
        FUN_1e5dcfc2300(puVar6,uVar7 * 0x40 + lVar1,uVar9 - (uint)uVar7,iVar5,uVar4);
      }
      uVar11 = uVar11 - 1;
      lVar8 = lVar8 + 0x18;
      uVar7 = (ulonglong)uVar9;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  if (uVar11 == 1) {
    uVar11 = *param_1;
    uVar3 = *(undefined8 *)(param_1 + 2);
    FUN_1e5dcfc2200(puVar6,*(undefined8 *)(*(longlong *)(puVar6 + 0xe) + 8));
    FUN_1e5dcfc2300(puVar6,uVar3,uVar11,iVar5,uVar4);
  }
LAB_1e5dcfc132c:
  uVar11 = *param_1;
  if (uVar11 != 0) {
    puVar6 = (uint *)(*(longlong *)(param_1 + 2) + 0x1c);
    do {
      if ((*(longlong *)(puVar6 + 3) != 0) && ((*puVar6 & 0x10) == 0)) {
        *puVar6 = *puVar6 | 0x10;
      }
      puVar6 = puVar6 + 0x10;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  return;
}

