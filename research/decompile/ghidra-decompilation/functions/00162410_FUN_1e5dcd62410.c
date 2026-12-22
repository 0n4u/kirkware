/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd62410
 * RVA: 0x162410
 * Ghidra symbol: FUN_1e5dcd62410
 * Signature: undefined FUN_1e5dcd62410(void)
 */

undefined8 FUN_1e5dcd62410(longlong param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  if (0xc0000000 < param_2) {
    (*(code *)PTR_FUN_1e5dd2fa6d8)(&PTR_FUN_1e5dd2fa6d0,*(undefined8 *)(param_1 + 0x28));
    goto LAB_1e5dcd62608;
  }
  *(uint *)(param_1 + 0x58) = param_3 + 1 + param_2;
  *(int *)(param_1 + 0x5c) = param_4 + 0x111;
  uVar7 = param_2 >> 2;
  if (param_2 < 0x80000001) {
    uVar7 = param_2 >> 1;
  }
  iVar6 = ((uint)(param_3 + 0x111 + param_4) >> 1) + 0x80112 + param_2 + uVar7 + param_3 + param_4;
  iVar8 = 0;
  if (*(int *)(param_1 + 100) == 0) {
    lVar3 = *(longlong *)(param_1 + 0x40);
    if ((lVar3 == 0) || (*(int *)(param_1 + 0x54) != iVar6)) {
      (*(code *)PTR_FUN_1e5dd2fa6d8)(&PTR_FUN_1e5dd2fa6d0,lVar3);
      *(undefined8 *)(param_1 + 0x40) = 0;
      *(int *)(param_1 + 0x54) = iVar6;
      lVar3 = (*(code *)PTR_FUN_1e5dd2fa6d0)(&PTR_FUN_1e5dd2fa6d0,iVar6);
      *(longlong *)(param_1 + 0x40) = lVar3;
    }
    if (lVar3 != 0) goto LAB_1e5dcd624e1;
  }
  else {
    *(int *)(param_1 + 0x54) = iVar6;
LAB_1e5dcd624e1:
    uVar7 = *(uint *)(param_1 + 0x60);
    iVar6 = param_2 + 1;
    *(int *)(param_1 + 0x20) = param_4;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    if (uVar7 == 2) {
      uVar5 = 0xffff;
      *(undefined4 *)(param_1 + 0x38) = 0xffff;
    }
    else {
      uVar4 = param_2 - 1 >> 1 | param_2 - 1;
      uVar4 = uVar4 >> 2 | uVar4;
      uVar4 = uVar4 >> 4 | uVar4;
      uVar4 = (uVar4 | 0x1fffe00) >> 8 | uVar4;
      uVar5 = uVar4 >> 1;
      if (uVar5 < 0x1000001) {
LAB_1e5dcd62542:
        *(uint *)(param_1 + 0x38) = uVar5;
        iVar8 = 0;
        if (2 < uVar7) goto LAB_1e5dcd6254d;
      }
      else {
        if (uVar7 != 3) {
          uVar5 = uVar4 >> 2;
          goto LAB_1e5dcd62542;
        }
        uVar5 = 0xffffff;
        *(undefined4 *)(param_1 + 0x38) = 0xffffff;
LAB_1e5dcd6254d:
        *(undefined4 *)(param_1 + 0x7c) = 0x400;
        iVar8 = 0x400;
      }
      if (3 < uVar7) {
        iVar8 = iVar8 + 0x10000;
        *(int *)(param_1 + 0x7c) = iVar8;
      }
      if (4 < uVar7) {
        iVar8 = iVar8 + 0x100000;
        *(int *)(param_1 + 0x7c) = iVar8;
      }
    }
    iVar1 = *(int *)(param_1 + 0x80);
    iVar2 = *(int *)(param_1 + 0x84);
    iVar8 = uVar5 + 1 + iVar8;
    *(uint *)(param_1 + 0x78) = param_2;
    *(int *)(param_1 + 0x80) = iVar8;
    *(int *)(param_1 + 0x1c) = iVar6;
    if (*(int *)(param_1 + 0x70) != 0) {
      iVar6 = iVar6 * 2;
    }
    uVar7 = iVar8 + iVar6;
    *(int *)(param_1 + 0x84) = iVar6;
    if ((*(longlong *)(param_1 + 0x28) != 0) && (iVar1 + iVar2 == uVar7)) {
      return 1;
    }
    (*(code *)PTR_FUN_1e5dd2fa6d8)(&PTR_FUN_1e5dd2fa6d0);
    *(undefined8 *)(param_1 + 0x28) = 0;
    lVar3 = (*(code *)PTR_FUN_1e5dd2fa6d0)(&PTR_FUN_1e5dd2fa6d0,(ulonglong)uVar7 << 2);
    *(longlong *)(param_1 + 0x28) = lVar3;
    if (lVar3 != 0) {
      *(ulonglong *)(param_1 + 0x30) = lVar3 + (ulonglong)*(uint *)(param_1 + 0x80) * 4;
      return 1;
    }
  }
  (*(code *)PTR_FUN_1e5dd2fa6d8)(&PTR_FUN_1e5dd2fa6d0,*(undefined8 *)(param_1 + 0x28));
LAB_1e5dcd62608:
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (*(int *)(param_1 + 100) == 0) {
    (*(code *)PTR_FUN_1e5dd2fa6d8)(&PTR_FUN_1e5dd2fa6d0,*(undefined8 *)(param_1 + 0x40));
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  return 0;
}

