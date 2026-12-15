/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fef70
 * RVA: 0x4FEF70
 * Ghidra symbol: FUN_1e5dd0fef70
 * Signature: undefined FUN_1e5dd0fef70(void)
 */

ulonglong FUN_1e5dd0fef70(int param_1,undefined4 *param_2,longlong *param_3,int param_4,
                         longlong param_5,ulonglong param_6,undefined8 param_7,ulonglong param_8)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 uVar8;
  undefined8 in_stack_ffffffffffffffd0;
  undefined4 uVar9;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
  if ((((param_4 == 0) && (param_6 == 0)) || (param_5 != 0)) && (*param_3 != 0)) {
    iVar3 = (**(code **)(*param_3 + 0x18))();
    if (iVar3 == 0) {
      return 0xffffc100;
    }
    if (param_1 == 6) {
      piVar1 = (int *)*param_3;
      if ((piVar1 == (int *)0x0) || (*piVar1 != 1)) {
        return 0xffffc680;
      }
      if (((param_4 != 0) || (param_6 < 0x100000000)) && (param_2 != (undefined4 *)0x0)) {
        lVar6 = (**(code **)(piVar1 + 4))(param_3);
        if (param_8 < lVar6 + 7U >> 3) {
          return 0xffffbc80;
        }
        lVar6 = 0;
        if (((int *)*param_3 == (int *)0x0) || (lVar7 = param_3[1], *(int *)*param_3 != 1)) {
          lVar7 = lVar6;
        }
        uVar5 = FUN_1e5dd11c520(lVar7,param_4,param_6 & 0xffffffff,param_5,CONCAT44(uVar8,*param_2),
                                CONCAT44(uVar9,param_2[1]),param_7);
        if ((int)uVar5 == 0) {
          if (*param_3 != 0) {
            lVar6 = (**(code **)(*param_3 + 0x10))(param_3);
          }
          return (ulonglong)(-(uint)(lVar6 + 7U >> 3 < param_8) & 0xffffc700);
        }
        return uVar5;
      }
    }
    else if (((param_2 == (undefined4 *)0x0) &&
             (((param_4 == 0 && (param_6 == 0)) || (param_5 != 0)))) && (*param_3 != 0)) {
      if (param_6 == 0) {
        uVar4 = FUN_1e5dd101e70(param_4);
        bVar2 = FUN_1e5dd101b90(uVar4);
        param_6 = (ulonglong)bVar2;
        if (bVar2 == 0) {
          return 0xffffc180;
        }
      }
      if (*(code **)(*param_3 + 0x20) == (code *)0x0) {
        return 0xffffc100;
      }
      uVar5 = (**(code **)(*param_3 + 0x20))(param_3,param_4,param_5,param_6,param_7,param_8);
      return uVar5;
    }
  }
  return 0xffffc180;
}

