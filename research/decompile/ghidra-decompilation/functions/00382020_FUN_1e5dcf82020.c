/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf82020
 * RVA: 0x382020
 * Ghidra symbol: FUN_1e5dcf82020
 * Signature: undefined FUN_1e5dcf82020(void)
 */

void FUN_1e5dcf82020(longlong param_1,longlong param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  
  lVar7 = 0x10;
  if (param_3 != 0) {
    lVar7 = 0x14;
  }
  iVar2 = *(int *)(lVar7 + param_2);
  lVar7 = 8;
  if (param_3 != 0) {
    lVar7 = 0xc;
  }
  iVar3 = *(int *)(lVar7 + param_2);
  param_1 = (longlong)param_3 * 0x1c4 + param_1;
  if ((*(int *)(param_1 + 0x1f8) != iVar3) || (*(int *)(param_1 + 0x1fc) != iVar2)) {
    uVar9 = 0;
    *(int *)(param_1 + 0x1f8) = iVar3;
    *(int *)(param_1 + 0x1fc) = iVar2;
    *(int *)(param_1 + 0x3c) = iVar3;
    *(int *)(param_1 + 0x40) = iVar2;
    if (*(int *)(param_1 + 0x114) != 0) {
      do {
        lVar7 = uVar9 * 0x1c;
        iVar5 = FUN_1e5dcf77760(*(undefined4 *)(lVar7 + 0x118 + param_1),iVar3);
        *(int *)(lVar7 + 0x120 + param_1) = iVar5 + iVar2;
        *(int *)((uVar9 + 8) * 0x1c + 0x3c + param_1) = iVar5 + iVar2;
        iVar5 = FUN_1e5dcf77760(*(undefined4 *)(lVar7 + 0x124 + param_1),iVar3);
        puVar1 = (uint *)(lVar7 + 0x130 + param_1);
        *puVar1 = *puVar1 & 0xfffffffe;
        *(int *)(lVar7 + 0x128 + param_1) = iVar5 + iVar2;
        *(int *)(lVar7 + 300 + param_1) = iVar5 + iVar2;
        iVar5 = FUN_1e5dcf77760(*(int *)(lVar7 + 0x118 + param_1) -
                                *(int *)(lVar7 + 0x124 + param_1),iVar3);
        if (iVar5 + 0x30U < 0x61) {
          uVar8 = *(int *)(lVar7 + 0x11c + param_1) + 0x20U & 0xffffffc0;
          *(uint *)(lVar7 + 0x120 + param_1) = uVar8;
          iVar6 = FUN_1e5dcf753e0(uVar8,iVar3);
          iVar6 = iVar6 - *(int *)(lVar7 + 0x124 + param_1);
          iVar5 = -iVar6;
          if (-iVar6 < 0) {
            iVar5 = iVar6;
          }
          iVar5 = FUN_1e5dcf77760(iVar5,iVar3);
          if (iVar5 < 0x20) {
            uVar8 = 0;
          }
          else {
            uVar8 = iVar5 + 0x20U & 0xffffffc0;
          }
          uVar4 = -uVar8;
          if (-1 < iVar6) {
            uVar4 = uVar8;
          }
          puVar1 = (uint *)(lVar7 + 0x130 + param_1);
          *puVar1 = *puVar1 | 1;
          *(uint *)(lVar7 + 300 + param_1) = *(int *)(lVar7 + 0x120 + param_1) - uVar4;
        }
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
      } while (uVar8 < *(uint *)(param_1 + 0x114));
    }
  }
  return;
}

