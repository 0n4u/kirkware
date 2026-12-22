/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d84a8
 * RVA: 0x4D84A8
 * Ghidra symbol: thunk_FUN_1e5dd0d84b0
 * Signature: undefined thunk_FUN_1e5dd0d84b0(void)
 */

ulonglong thunk_FUN_1e5dd0d84b0(longlong param_1)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined1 auStackX_8 [8];
  longlong lStack_58;
  longlong lStack_50;
  char cStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  char cStack_10;
  
  if (param_1 == 0) {
    uVar3 = FUN_1e5dd0e8024();
  }
  else {
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    cStack_10 = '\0';
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&lStack_58,(__crt_locale_pointers *)0x0);
    uVar4 = 0xfde9;
    if (*(int *)(lStack_50 + 0xc) == 0xfde9) {
      if (cStack_40 != '\0') {
        *(uint *)(lStack_58 + 0x3a8) = *(uint *)(lStack_58 + 0x3a8) & 0xfffffffd;
      }
    }
    else {
      iVar1 = FUN_1e5dd0e2760();
      if (iVar1 == 0) {
        if (cStack_40 != '\0') {
          *(uint *)(lStack_58 + 0x3a8) = *(uint *)(lStack_58 + 0x3a8) & 0xfffffffd;
        }
        uVar4 = 1;
      }
      else {
        if (cStack_40 != '\0') {
          *(uint *)(lStack_58 + 0x3a8) = *(uint *)(lStack_58 + 0x3a8) & 0xfffffffd;
        }
        uVar4 = 0;
      }
    }
    iVar1 = FUN_1e5dd0d2e50(param_1,&uStack_38,auStackX_8,uVar4);
    if (iVar1 == 0) {
      uVar2 = FUN_1e5dd0e8024(uStack_28);
      uVar3 = (ulonglong)uVar2;
    }
    else {
      uVar3 = 0xffffffff;
    }
    if (cStack_10 != '\0') {
      FUN_1e5dd0e06e0(uStack_28);
    }
  }
  return uVar3;
}

