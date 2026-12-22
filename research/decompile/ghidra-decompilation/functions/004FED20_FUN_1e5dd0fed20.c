/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fed20
 * RVA: 0x4FED20
 * Ghidra symbol: FUN_1e5dd0fed20
 * Signature: undefined FUN_1e5dd0fed20(void)
 */

undefined8
FUN_1e5dd0fed20(int param_1,longlong *param_2,int param_3,longlong param_4,ulonglong param_5,
               undefined8 param_6,ulonglong param_7,undefined8 *param_8,undefined8 param_9,
               undefined8 param_10)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 uVar5;
  
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
  if (*param_2 == 0) {
    return 0xffffc180;
  }
  iVar2 = (**(code **)(*param_2 + 0x18))();
  if (iVar2 != 0) {
    if (param_1 == 6) {
      lVar4 = 0;
      if (*param_2 != 0) {
        lVar4 = (**(code **)(*param_2 + 0x10))(param_2);
      }
      if (param_7 < lVar4 + 7U >> 3) {
        return 0xffffc780;
      }
      if (param_5 == 0) {
        uVar3 = FUN_1e5dd101e70(param_3);
        bVar1 = FUN_1e5dd101b90(uVar3);
        param_5 = (ulonglong)bVar1;
        if (bVar1 == 0) {
          return 0xffffc180;
        }
      }
      lVar4 = param_2[1];
      if (((int *)*param_2 == (int *)0x0) || (*(int *)*param_2 != 1)) {
        lVar4 = 0;
      }
      uVar3 = FUN_1e5dd11c4e0(lVar4,param_9,param_10,param_3,CONCAT44(uVar5,(int)param_5),param_4,
                              param_6);
      if ((int)uVar3 == 0) {
        *param_8 = *(undefined8 *)(lVar4 + 8);
        return uVar3;
      }
      return uVar3;
    }
    if ((((param_3 != 0) || (param_5 != 0)) && (param_4 == 0)) || (*param_2 == 0)) {
      return 0xffffc180;
    }
    if (param_5 == 0) {
      uVar3 = FUN_1e5dd101e70(param_3);
      bVar1 = FUN_1e5dd101b90(uVar3);
      param_5 = (ulonglong)bVar1;
      if (bVar1 == 0) {
        return 0xffffc180;
      }
    }
    if (*(code **)(*param_2 + 0x28) != (code *)0x0) {
      uVar3 = (**(code **)(*param_2 + 0x28))
                        (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
      return uVar3;
    }
  }
  return 0xffffc100;
}

