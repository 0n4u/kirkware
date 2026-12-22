/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf0be20
 * RVA: 0x30BE20
 * Ghidra symbol: FUN_1e5dcf0be20
 * Signature: undefined FUN_1e5dcf0be20(void)
 */

undefined8 FUN_1e5dcf0be20(longlong param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  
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
    if (iVar3 == 0) goto LAB_1e5dcf0beef;
    if (*(int *)(param_1 + 0x30) == 0) {
      return 0;
    }
  }
  if (*(ulonglong *)(param_1 + 200) <= *(ulonglong *)(param_1 + 0xc0)) {
    return 0;
  }
LAB_1e5dcf0beef:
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
        lVar7 = lVar6;
        lVar4 = FUN_1e5dcd3a520(param_1,iVar1,iVar2,&stack0x00000028,lVar6);
        uVar8 = (undefined4)((ulonglong)lVar7 >> 0x20);
        if (lVar4 == 0) {
          thunk_FUN_1e5dd0e06e0(lVar6);
          lVar6 = 0;
        }
        *param_2 = iVar1;
        *param_3 = iVar2;
        uVar5 = FUN_1e5dcd2f2d0(lVar6,4,4,iVar1,CONCAT44(uVar8,iVar2));
        return uVar5;
      }
    }
  }
  return 0;
}

