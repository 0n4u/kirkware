/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0421c0
 * RVA: 0x4421C0
 * Ghidra symbol: FUN_1e5dd0421c0
 * Signature: undefined FUN_1e5dd0421c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd0421c0(undefined8 *param_1,BYTE *param_2,char *param_3)

{
  BOOL BVar1;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar2;
  undefined4 extraout_var_01;
  undefined1 auStackY_98 [32];
  DWORD local_58 [2];
  HCRYPTPROV local_50;
  HCRYPTKEY local_48;
  BYTE local_40 [13];
  byte local_33;
  byte local_32;
  byte local_31;
  byte local_30;
  byte local_2f;
  byte local_2e;
  char local_2d;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_98;
  local_58[0] = 8;
  BVar1 = CryptAcquireContextW(&local_50,(LPCWSTR)0x0,(LPCWSTR)0x0,1,0xf0000040);
  uVar2 = CONCAT44(extraout_var,BVar1);
  if (BVar1 != 0) {
    local_40[0xc] = *param_3;
    local_33 = (byte)param_3[1] >> 1 | local_40[0xc] << 7;
    local_32 = (byte)param_3[2] >> 2 | param_3[1] << 6;
    local_31 = (byte)param_3[3] >> 3 | param_3[2] << 5;
    local_30 = (byte)param_3[4] >> 4 | param_3[3] << 4;
    local_2f = (byte)param_3[5] >> 5 | param_3[4] << 3;
    local_2d = param_3[6] * '\x02';
    local_2e = (byte)param_3[6] >> 6 | param_3[5] << 2;
    local_40[0] = '\b';
    local_40[1] = '\x02';
    local_40[2] = '\0';
    local_40[3] = '\0';
    local_40[4] = '\x01';
    local_40[5] = 'f';
    local_40[6] = '\0';
    local_40[7] = '\0';
    local_40[8] = '\b';
    local_40[9] = '\0';
    local_40[10] = '\0';
    local_40[0xb] = '\0';
    FUN_1e5dd043ab0(local_40 + 0xc,8);
    BVar1 = CryptImportKey(local_50,local_40,0x14,0,0,&local_48);
    if (BVar1 != 0) {
      *(undefined8 *)param_2 = *param_1;
      CryptEncrypt(local_48,0,0,0,param_2,local_58,local_58[0]);
      CryptDestroyKey(local_48);
      BVar1 = CryptReleaseContext(local_50,0);
      return CONCAT71((int7)(CONCAT44(extraout_var_01,BVar1) >> 8),1);
    }
    BVar1 = CryptReleaseContext(local_50,0);
    uVar2 = CONCAT44(extraout_var_00,BVar1);
  }
  return uVar2 & 0xffffffffffffff00;
}

