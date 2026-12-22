/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc8e10
 * RVA: 0x3C8E10
 * Ghidra symbol: FUN_1e5dcfc8e10
 * Signature: undefined FUN_1e5dcfc8e10(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcfc8e10(longlong param_1,undefined8 *param_2,undefined4 *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_58 [32];
  int local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_58;
  uVar2 = *param_2;
  lVar1 = *(longlong *)(param_1 + 0x4e8);
  if (((lVar1 == 0) || (*(longlong *)(lVar1 + 0x20) == 0)) || (*(longlong *)(lVar1 + 0x80) == 0)) {
    local_28 = local_28 & 0xffffffffffffff00;
  }
  else if ((char)param_2[1] == '\0') {
    local_28 = FUN_1e5dcfccd10(param_2[1],lVar1,uVar2,param_3);
  }
  else {
    *param_3 = 0xc;
    *(undefined8 *)(param_3 + 2) = uVar2;
    *(ulonglong *)(param_3 + 4) = CONCAT44(iStack_2c,uStack_30) & 0xffffffffffffff00;
    uStack_34 = 0;
    uStack_30 = 0;
    local_38 = *(int *)(*(longlong *)(param_1 + 0x80) + 0x1c) + 0x20 >> 6;
    iStack_2c = *(int *)(*(longlong *)(param_1 + 0x80) + 0x20) + 0x20 >> 6;
    uVar3 = 0;
    uVar4 = 0;
    if ((*(byte *)(*(longlong *)(param_1 + 0xd0) + 0x18) & 1) != 0) {
      FUN_1e5dcf77270(*(longlong *)(param_1 + 0xd0),&local_38);
      uVar3 = uStack_34;
      uVar4 = uStack_30;
    }
    param_3[6] = local_38;
    param_3[7] = uVar3;
    param_3[9] = uVar4;
    param_3[10] = iStack_2c;
    lVar1 = *(longlong *)(param_1 + 0xd0);
    if ((*(byte *)(lVar1 + 0x18) & 2) == 0) {
      param_3[8] = 0;
      local_28 = CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
      param_3[0xb] = 0;
    }
    else {
      param_3[8] = *(int *)(lVar1 + 0x10) << 10;
      local_28 = CONCAT71((int7)((ulonglong)*(longlong *)(param_1 + 0xd0) >> 8),1);
      param_3[0xb] = *(int *)(*(longlong *)(param_1 + 0xd0) + 0x14) << 10;
    }
  }
  return local_28;
}

