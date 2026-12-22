/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffb790
 * RVA: 0x3FB790
 * Ghidra symbol: FUN_1e5dcffb790
 * Signature: undefined FUN_1e5dcffb790(void)
 */

ulonglong FUN_1e5dcffb790(longlong param_1,uint param_2,undefined1 param_3)

{
  longlong lVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined1 local_res8 [8];
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  uVar7 = (ulonglong)(int)param_2;
  if (*(char *)(param_1 + 0x1362) == '\0') {
    FUN_1e5dcffe120();
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1c0));
    *(undefined8 *)(param_1 + 0x1c0) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1b8));
    *(undefined8 *)(param_1 + 0x1b8) = 0;
    if ((param_2 < 0x2b) && ((0x40004800000U >> (uVar7 & 0x3f) & 1) != 0)) {
      param_3 = 1;
    }
    pcVar2 = *(code **)(*(longlong *)(lVar1 + 0x3e0) + 0x18);
    if (pcVar2 != (code *)0x0) {
      uVar3 = (*pcVar2)(param_1,param_2,param_3);
      uVar7 = (ulonglong)uVar3;
    }
    if ((int)uVar7 != 0x2a) {
      iVar4 = FUN_1e5dd006e60(param_1);
      if (((int)uVar7 == 0) && (uVar7 = uVar7 & 0xffffffff, iVar4 != 0)) {
        uVar7 = 0x2a;
      }
    }
    uVar3 = thunk_FUN_1e5dd006750(param_1,param_3);
    if ((uVar3 != 0) && (iVar4 = (int)uVar7, uVar7 = uVar7 & 0xffffffff, iVar4 == 0)) {
      uVar7 = (ulonglong)uVar3;
    }
    FUN_1e5dd0027f0(param_1,param_3);
    lVar1 = *(longlong *)(param_1 + 0xe8);
    lVar5 = FUN_1e5dcc0eab0(lVar1 + 0x50);
    if (lVar5 != 0) {
      uVar6 = FUN_1e5dcc0eaa0(lVar5);
      FUN_1e5dcffb6b0(lVar1,uVar6);
    }
    if ((int)uVar7 == 0) {
      uVar3 = FUN_1e5dcffe7a0(param_1 + 0x100,param_1,param_3);
      uVar7 = (ulonglong)uVar3;
    }
    local_res8[0] = param_3;
    FUN_1e5dd0005e0(param_1,*(undefined8 *)(param_1 + 0x18),FUN_1e5dcffb8f0,local_res8);
    FUN_1e5dcfff440(param_1 + 0x12b0);
    uVar7 = uVar7 & 0xffffffff;
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}

