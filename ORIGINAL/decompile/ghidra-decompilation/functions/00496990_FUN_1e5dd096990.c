/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd096990
 * RVA: 0x496990
 * Ghidra symbol: FUN_1e5dd096990
 * Signature: undefined FUN_1e5dd096990(void)
 */

void FUN_1e5dd096990(longlong param_1,undefined4 param_2,uint param_3,undefined8 param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  
  uVar1 = 10;
  if (*(int *)(param_1 + 0x2c8) < 7) {
    uVar1 = 7;
  }
  *(undefined4 *)(param_1 + 0x2c8) = uVar1;
  FUN_1e5dd0952a0(param_1,param_1 + 0x71e8,param_2,param_4,*(undefined1 *)(param_1 + 0xb74));
  if (param_3 < 0x2000) {
    uVar7 = (ulonglong)(byte)(&DAT_1e5dd1cfe40)[param_3];
  }
  else if (param_3 < 0x2000000) {
    uVar7 = (ulonglong)((byte)(&DAT_1e5dd1cfe40)[param_3 >> 0xc] + 0x18);
  }
  else {
    uVar7 = (ulonglong)((byte)(&DAT_1e5dd1cfe40)[param_3 >> 0x18] + 0x30);
  }
  if ((uint)param_4 < 6) {
    uVar5 = (uint)param_4 - 2;
  }
  else {
    uVar5 = 3;
  }
  uVar6 = (uint)uVar7;
  uVar3 = (uint)(uVar7 >> 5) & 1;
  lVar11 = (ulonglong)uVar5 * 0x40;
  *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = uVar3;
  uVar9 = (uint)(uVar7 >> 1);
  uVar3 = uVar3 + 2;
  *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
       param_1 + 0x6ee6 + (ulonglong)uVar5 * 0x80;
  uVar5 = (uint)(uVar7 >> 4) & 1;
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  uVar8 = uVar5 + uVar3 * 2;
  *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = uVar5;
  uVar4 = (uint)(uVar7 >> 3) & 1;
  uVar5 = uVar4 + uVar8 * 2;
  *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
       param_1 + ((ulonglong)uVar3 + 0x3772 + lVar11) * 2;
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = uVar4;
  uVar3 = (uint)(uVar7 >> 2) & 1;
  uVar4 = uVar3 + uVar5 * 2;
  *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
       param_1 + ((ulonglong)uVar8 + 0x3772 + lVar11) * 2;
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = uVar3;
  *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
       param_1 + ((ulonglong)uVar5 + 0x3772 + lVar11) * 2;
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = uVar9 & 1;
  *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
       param_1 + ((ulonglong)uVar4 + 0x3772 + lVar11) * 2;
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = uVar6 & 1;
  *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
       param_1 + ((ulonglong)((uVar9 & 1) + uVar4 * 2) + 0x3772 + lVar11) * 2;
  lVar11 = *(longlong *)(param_1 + 0x20) + 1;
  *(longlong *)(param_1 + 0x20) = lVar11;
  if (3 < uVar6) {
    iVar12 = uVar9 - 1;
    uVar3 = (uVar6 & 1 | 2) << ((byte)iVar12 & 0x1f);
    uVar5 = param_3 - uVar3;
    if (uVar6 < 0xe) {
      uVar10 = 1;
      do {
        lVar2 = uVar10 - uVar7;
        *(uint *)(param_1 + 0x30 + lVar11 * 4) = uVar5 & 1;
        uVar10 = (ulonglong)((uVar5 & 1) + (int)uVar10 * 2);
        *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
             param_1 + (lVar2 + 0x3871 + (ulonglong)uVar3) * 2;
        *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
        lVar11 = *(longlong *)(param_1 + 0x20);
        iVar12 = iVar12 + -1;
        uVar5 = uVar5 >> 1;
      } while (iVar12 != 0);
    }
    else {
      iVar12 = uVar9 - 5;
      do {
        iVar12 = iVar12 + -1;
        *(uint *)(param_1 + 0x30 + lVar11 * 4) = ((uVar5 >> 4) >> ((byte)iVar12 & 0x1f) & 1) + 2;
        lVar11 = *(longlong *)(param_1 + 0x20) + 1;
        *(longlong *)(param_1 + 0x20) = lVar11;
      } while (iVar12 != 0);
      uVar4 = uVar5 & 0xf;
      *(uint *)(param_1 + 0x30 + lVar11 * 4) = uVar5 & 1;
      uVar5 = (uVar5 & 1) + 2;
      uVar3 = uVar4 >> 1 & 1;
      *(longlong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) = param_1 + 0x71ca;
      *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
      uVar9 = uVar3 + uVar5 * 2;
      *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = uVar3;
      uVar3 = uVar4 >> 2 & 1;
      *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
           param_1 + ((ulonglong)uVar5 + 0x38e4) * 2;
      *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
      *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = uVar3;
      *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
           param_1 + ((ulonglong)uVar9 + 0x38e4) * 2;
      *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
      *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = uVar4 >> 3;
      *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
           param_1 + ((ulonglong)(uVar3 + uVar9 * 2) + 0x38e4) * 2;
      *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
      *(int *)(param_1 + 0x10ec0) = *(int *)(param_1 + 0x10ec0) + 1;
    }
  }
  *(int *)(param_1 + 0x10e7c) = *(int *)(param_1 + 0x10e7c) + 1;
  *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(param_1 + 0x2d4);
  *(undefined4 *)(param_1 + 0x2d4) = *(undefined4 *)(param_1 + 0x2d0);
  uVar1 = *(undefined4 *)(param_1 + 0x2cc);
  *(uint *)(param_1 + 0x2cc) = param_3;
  *(undefined4 *)(param_1 + 0x2d0) = uVar1;
  return;
}

