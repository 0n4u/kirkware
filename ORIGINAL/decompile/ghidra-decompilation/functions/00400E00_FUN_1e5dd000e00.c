/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd000e00
 * RVA: 0x400E00
 * Ghidra symbol: FUN_1e5dd000e00
 * Signature: undefined FUN_1e5dd000e00(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd000e00(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  lVar2 = FUN_1e5dcc0eab0(param_1 + 0x58);
  if (lVar2 != 0) {
    for (lVar2 = FUN_1e5dcc0eab0(param_1 + 0x58); lVar2 != 0; lVar2 = FUN_1e5dcc50d80(lVar2)) {
      uVar3 = FUN_1e5dcc0eaa0();
      local_28 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      FUN_1e5dcff9a50(*(undefined8 *)(param_1 + 0x78),uVar3);
      FUN_1e5dd001ef0(*(undefined8 *)(param_1 + 0x78),&local_58);
      FUN_1e5dcff9ab0(*(undefined8 *)(param_1 + 0x78));
      iVar1 = FUN_1e5dd015be0(param_2,&local_58);
      if (iVar1 != 0) {
        FUN_1e5dd015d50(param_2);
        return iVar1;
      }
    }
  }
  return 0;
}

