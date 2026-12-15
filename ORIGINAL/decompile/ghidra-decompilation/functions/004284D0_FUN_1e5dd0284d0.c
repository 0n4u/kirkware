/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0284d0
 * RVA: 0x4284D0
 * Ghidra symbol: FUN_1e5dd0284d0
 * Signature: undefined FUN_1e5dd0284d0(void)
 */

int FUN_1e5dd0284d0(longlong *param_1,undefined8 param_2,longlong param_3,longlong param_4,
                   undefined8 param_5,longlong param_6,undefined8 param_7,longlong param_8,
                   undefined8 param_9)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  iVar3 = 0x1b;
  if (0x18 < param_3 + 1U) {
    return 0x2b;
  }
  lVar1 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0xa0);
  if (lVar1 == 0) goto LAB_1e5dd0285f5;
  FUN_1e5dd16b4d0(lVar1,param_2,param_3);
  if (param_4 == 0) {
LAB_1e5dd028558:
    if (param_6 != 0) {
      lVar2 = FUN_1e5dcfe9670(param_6,param_7);
      *(longlong *)(lVar1 + 0x20) = lVar2;
      if (lVar2 == 0) goto LAB_1e5dd028595;
    }
    if (param_8 != 0) {
      lVar2 = FUN_1e5dcfe9670(param_8,param_9);
      *(longlong *)(lVar1 + 0x28) = lVar2;
      if (lVar2 == 0) goto LAB_1e5dd028595;
    }
    FUN_1e5dd038630(lVar1 + 0x30,0,0x100000);
    FUN_1e5dd038630(lVar1 + 0x68,0,0x100000);
    iVar3 = 0;
  }
  else {
    lVar2 = FUN_1e5dcfe9670(param_4,param_5);
    *(longlong *)(lVar1 + 0x18) = lVar2;
    if (lVar2 != 0) goto LAB_1e5dd028558;
LAB_1e5dd028595:
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar1 + 0x18));
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar1 + 0x20));
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar1 + 0x28));
    FUN_1e5dd038340(lVar1 + 0x30);
    FUN_1e5dd038340(lVar1 + 0x68);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar1);
  }
LAB_1e5dd0285f5:
  if (iVar3 != 0) {
    lVar1 = 0;
  }
  *param_1 = lVar1;
  return iVar3;
}

