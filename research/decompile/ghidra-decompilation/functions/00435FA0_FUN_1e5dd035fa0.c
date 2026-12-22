/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd035fa0
 * RVA: 0x435FA0
 * Ghidra symbol: FUN_1e5dd035fa0
 * Signature: undefined FUN_1e5dd035fa0(void)
 */

undefined8
FUN_1e5dd035fa0(longlong *param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
               undefined8 param_5)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if (*param_1 == 0) {
    lVar1 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(param_1[4] << 5);
    *param_1 = lVar1;
    if (lVar1 == 0) {
      return 0;
    }
    uVar3 = 0;
    uVar5 = uVar3;
    if (param_1[4] != 0) {
      do {
        FUN_1e5dcffdc70(*param_1 + uVar3,FUN_1e5dd0365c0);
        uVar5 = uVar5 + 1;
        uVar3 = uVar3 + 0x20;
      } while (uVar5 < (ulonglong)param_1[4]);
    }
  }
  lVar1 = (*(code *)param_1[1])(param_2,param_3,param_1[4]);
  lVar4 = *param_1 + lVar1 * 0x20;
  lVar1 = FUN_1e5dcc0eab0(lVar4);
  do {
    if (lVar1 == 0) {
LAB_1e5dd036072:
      lVar1 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(param_3 + 0x40);
      if (lVar1 == 0) {
        return 0;
      }
      FUN_1e5dd16b4d0(lVar1 + 0x38,param_2,param_3);
      *(undefined8 *)(lVar1 + 0x28) = param_5;
      *(longlong *)(lVar1 + 0x30) = param_3;
      *(undefined8 *)(lVar1 + 0x20) = param_4;
      FUN_1e5dcffdb20(lVar4,lVar1,lVar1);
      param_1[5] = param_1[5] + 1;
      return param_4;
    }
    lVar2 = FUN_1e5dcc0eaa0(lVar1);
    lVar2 = (*(code *)param_1[2])(lVar2 + 0x38,*(undefined8 *)(lVar2 + 0x30),param_2,param_3);
    if (lVar2 != 0) {
      FUN_1e5dcffdd20(lVar1,param_1);
      param_1[5] = param_1[5] + -1;
      goto LAB_1e5dd036072;
    }
    lVar1 = FUN_1e5dcc50d80();
  } while( true );
}

