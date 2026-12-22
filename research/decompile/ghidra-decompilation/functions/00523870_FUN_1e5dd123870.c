/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd123870
 * RVA: 0x523870
 * Ghidra symbol: FUN_1e5dd123870
 * Signature: undefined FUN_1e5dd123870(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd123870(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_38 [32];
  int local_18;
  uint local_14;
  ulonglong local_10;
  
  local_10 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_38;
  uVar2 = *param_1;
  local_14 = param_1[1] << 3 | uVar2 >> 0x1d;
  local_18 = uVar2 * 8;
  uVar2 = uVar2 & 0x3f;
  iVar1 = 0x38 - uVar2;
  if (0x37 < uVar2) {
    iVar1 = 0x78 - uVar2;
  }
  iVar1 = FUN_1e5dd1239b0(param_1,&DAT_1e5dd212a70,iVar1);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd1239b0(param_1,&local_18,8);
    if (iVar1 == 0) {
      *param_2 = param_1[2];
      param_2[1] = param_1[3];
      param_2[2] = param_1[4];
      param_2[3] = param_1[5];
      param_2[4] = param_1[6];
    }
  }
  FUN_1e5dd1016b0(param_1,0x5c);
  return iVar1;
}

