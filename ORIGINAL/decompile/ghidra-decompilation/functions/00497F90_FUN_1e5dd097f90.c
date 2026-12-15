/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd097f90
 * RVA: 0x497F90
 * Ghidra symbol: FUN_1e5dd097f90
 * Signature: undefined FUN_1e5dd097f90(void)
 */

ulonglong FUN_1e5dd097f90(undefined8 *param_1,undefined8 param_2,undefined8 param_3,
                         ulonglong *param_4,ulonglong param_5,undefined8 param_6,ulonglong *param_7,
                         ulonglong param_8,int param_9)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  iVar4 = param_9;
  uVar3 = param_8;
  uVar6 = *param_7;
  do {
    if ((uVar3 <= uVar6) || ((param_5 <= *param_4 && (iVar4 == 0)))) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x12) == 0) && (*(uint *)(param_1 + 9) <= *(uint *)(param_1 + 8))) {
      if ((uint)(*(int *)(param_1 + 6) - *(int *)(param_1 + 7)) <= *(uint *)(param_1 + 8)) {
        lVar2 = param_1[5];
        uVar7 = *(int *)(param_1 + 8) - *(int *)((longlong)param_1 + 0x34) & 0xfffffff0;
        FUN_1e5dd16b4d0(lVar2,(ulonglong)uVar7 + lVar2,*(int *)((longlong)param_1 + 0x4c) - uVar7);
        *(int *)((longlong)param_1 + 0x3c) = *(int *)((longlong)param_1 + 0x3c) + uVar7;
        *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) - uVar7;
        *(uint *)(param_1 + 9) = *(int *)(param_1 + 9) - uVar7;
        *(int *)((longlong)param_1 + 0x4c) = *(int *)((longlong)param_1 + 0x4c) - uVar7;
      }
      param_8 = (ulonglong)*(uint *)((longlong)param_1 + 0x4c);
      lVar2 = param_1[5];
      if ((code *)param_1[0x17] == (code *)0x0) {
        FUN_1e5dd087520(param_3,param_4,param_5,lVar2,&param_8,*(undefined4 *)(param_1 + 6));
        if ((iVar4 == 0) || (*param_4 != param_5)) {
          uVar7 = 0;
        }
        else {
          uVar7 = 1;
        }
      }
      else {
        uVar7 = (*(code *)param_1[0x17])
                          (param_1[0x14],param_2,param_3,param_4,param_5,lVar2,&param_8,
                           *(undefined4 *)(param_1 + 6),iVar4);
      }
      *(int *)((longlong)param_1 + 0x4c) = (int)param_8;
      *(undefined8 *)(param_8 + param_1[5]) = 0;
      uVar5 = *(uint *)((longlong)param_1 + 0x4c);
      if (uVar7 == 1) {
        uVar7 = 0;
        *(int *)(param_1 + 0x12) = iVar4;
LAB_1e5dd098138:
        *(uint *)(param_1 + 9) = uVar5;
      }
      else if (*(uint *)(param_1 + 7) < uVar5) {
        uVar5 = uVar5 - *(uint *)(param_1 + 7);
        goto LAB_1e5dd098138;
      }
      iVar1 = *(int *)(param_1 + 10);
      if ((iVar1 != 0) && (*(uint *)(param_1 + 8) < *(uint *)(param_1 + 9))) {
        *(undefined4 *)(param_1 + 10) = 0;
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) - iVar1;
        (*(code *)param_1[0xc])(param_1 + 5);
      }
      if (uVar7 != 0) {
        return (ulonglong)uVar7;
      }
    }
    uVar6 = (*(code *)param_1[1])(*param_1,param_1 + 5,param_6,param_7,uVar3);
    if ((int)uVar6 != 0) {
      *(undefined4 *)(param_1 + 0x12) = 0;
      return uVar6;
    }
    uVar6 = *param_7;
  } while( true );
}

