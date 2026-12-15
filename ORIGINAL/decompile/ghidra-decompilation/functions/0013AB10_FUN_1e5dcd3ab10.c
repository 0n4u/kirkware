/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3ab10
 * RVA: 0x13AB10
 * Ghidra symbol: FUN_1e5dcd3ab10
 * Signature: undefined FUN_1e5dcd3ab10(void)
 */

undefined8 FUN_1e5dcd3ab10(longlong param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int *piVar7;
  int local_res20 [2];
  longlong lVar8;
  undefined4 uVar9;
  
  piVar7 = local_res20;
  if (param_4 != (int *)0x0) {
    piVar7 = param_4;
  }
  lVar6 = 0x5c;
  do {
    if (*(ulonglong *)(param_1 + 0xc0) < *(ulonglong *)(param_1 + 200)) {
      *(ulonglong *)(param_1 + 0xc0) = *(ulonglong *)(param_1 + 0xc0) + 1;
    }
    else if (*(int *)(param_1 + 0x30) != 0) {
      FUN_1e5dcd2ef60(param_1);
      *(longlong *)(param_1 + 0xc0) = *(longlong *)(param_1 + 0xc0) + 1;
    }
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  iVar1 = FUN_1e5dcd2f110(param_1);
  iVar2 = FUN_1e5dcd2f110(param_1);
  if (0x1000000 < iVar2) {
    return 0;
  }
  if (0x1000000 < iVar1) {
    return 0;
  }
  if (*(longlong *)(param_1 + 0x10) != 0) {
    iVar3 = (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x28));
    if (iVar3 == 0) goto LAB_1e5dcd3abdf;
    if (*(int *)(param_1 + 0x30) == 0) {
      return 0;
    }
  }
  if (*(ulonglong *)(param_1 + 200) <= *(ulonglong *)(param_1 + 0xc0)) {
    return 0;
  }
LAB_1e5dcd3abdf:
  if ((((-1 < iVar1) && (-1 < iVar2)) &&
      ((iVar2 == 0 || (iVar1 <= (int)(0x7fffffff / (longlong)iVar2))))) &&
     ((iVar3 = iVar2 * iVar1, -1 < iVar3 && (iVar3 < 0x20000000)))) {
    FUN_1e5dcd2f110(param_1);
    FUN_1e5dcd2f110(param_1);
    FUN_1e5dcd2f110(param_1);
    FUN_1e5dcd2f110(param_1);
    if ((iVar2 == 0) || (iVar1 <= (int)(0x7fffffff / (longlong)iVar2))) {
      lVar6 = _malloc_base((longlong)(iVar3 * 4));
      if (lVar6 != 0) {
        FUN_1e5dd16b110(lVar6,0xff,(longlong)(iVar3 * 4));
        lVar8 = lVar6;
        lVar4 = FUN_1e5dcd3a520(param_1,iVar1,iVar2,piVar7,lVar6);
        uVar9 = (undefined4)((ulonglong)lVar8 >> 0x20);
        if (lVar4 == 0) {
          thunk_FUN_1e5dd0e06e0(lVar6);
          lVar6 = 0;
        }
        *param_2 = iVar1;
        *param_3 = iVar2;
        if (param_5 == 0) {
          param_5 = *piVar7;
        }
        uVar5 = FUN_1e5dcd2f2d0(lVar6,4,param_5,iVar1,CONCAT44(uVar9,iVar2));
        return uVar5;
      }
    }
  }
  return 0;
}

