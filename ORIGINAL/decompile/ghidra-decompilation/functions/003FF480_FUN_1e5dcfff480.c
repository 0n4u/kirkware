/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfff480
 * RVA: 0x3FF480
 * Ghidra symbol: FUN_1e5dcfff480
 * Signature: undefined FUN_1e5dcfff480(void)
 */

int FUN_1e5dcfff480(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   longlong param_5)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_5 != 0) {
    iVar1 = FUN_1e5dcfff5c0();
    return iVar1;
  }
  lVar2 = FUN_1e5dd010a30(&DAT_1e5dd2704c8);
  if ((lVar2 == 0) && (lVar2 = FUN_1e5dd010a30("USERPROFILE"), lVar2 == 0)) {
    return 1;
  }
  lVar3 = FUN_1e5dcfe99d0("%s%s.netrc",lVar2,&DAT_1e5dd26bfd8);
  if (lVar3 == 0) {
LAB_1e5dcfff57c:
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar2);
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_1e5dcfff5c0(param_1,param_2,param_3,param_4,lVar3);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar3);
    if ((iVar1 + 1U & 0xfffffffd) == 0) {
      lVar3 = FUN_1e5dcfe99d0("%s%s_netrc",lVar2,&DAT_1e5dd26bfd8);
      if (lVar3 == 0) goto LAB_1e5dcfff57c;
      iVar1 = FUN_1e5dcfff5c0(param_1,param_2,param_3,param_4,lVar3);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar3);
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar2);
  }
  return iVar1;
}

