/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf46790
 * RVA: 0x346790
 * Ghidra symbol: FUN_1e5dcf46790
 * Signature: undefined FUN_1e5dcf46790(void)
 */

ulonglong FUN_1e5dcf46790(PUCHAR param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
                         PUCHAR param_5,ULONG param_6,undefined8 param_7,undefined8 param_8,
                         PUCHAR param_9)

{
  NTSTATUS NVar1;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  ulonglong uVar2;
  BCRYPT_KEY_HANDLE local_res10 [2];
  ulonglong local_res20;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  param_8 = (BCRYPT_HANDLE)0x0;
  local_res10[0] = (BCRYPT_KEY_HANDLE)0x0;
  local_res20 = param_4;
  NVar1 = BCryptOpenAlgorithmProvider((BCRYPT_ALG_HANDLE *)&param_8,L"AES",(LPCWSTR)0x0,0);
  uVar2 = CONCAT44(extraout_var,NVar1);
  if (-1 < NVar1) {
    NVar1 = BCryptSetProperty(param_8,L"ChainingMode",(PUCHAR)L"ChainingModeGCM",0x20,0);
    uVar2 = CONCAT44(extraout_var_00,NVar1);
    if (-1 < NVar1) {
      NVar1 = BCryptGenerateSymmetricKey(param_8,local_res10,(PUCHAR)0x0,0,param_1,0x20,0);
      uVar2 = CONCAT44(extraout_var_01,NVar1);
      if (-1 < NVar1) {
        local_28 = 0;
        uStack_50 = param_7;
        uStack_40 = 0;
        local_38 = 0;
        uStack_30 = 0;
        local_78 = 0x100000058;
        local_68 = 0xc;
        local_48 = 0x10;
        uStack_60 = 0;
        local_58 = 0;
        local_res20 = local_res20 & 0xffffffff00000000;
        uStack_70 = param_3;
        NVar1 = BCryptDecrypt(local_res10[0],param_5,param_6,&local_78,(PUCHAR)0x0,0,param_9,param_6
                              ,(ULONG *)&local_res20,0);
        if ((NVar1 < 0) || ((ULONG)local_res20 != param_6)) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
        if (local_res10[0] != (BCRYPT_KEY_HANDLE)0x0) {
          BCryptDestroyKey(local_res10[0]);
          local_res10[0] = (BCRYPT_KEY_HANDLE)0x0;
        }
        if (param_8 == (BCRYPT_ALG_HANDLE)0x0) {
          return uVar2;
        }
        BCryptCloseAlgorithmProvider(param_8,0);
        return uVar2;
      }
    }
  }
  if (local_res10[0] != (BCRYPT_KEY_HANDLE)0x0) {
    NVar1 = BCryptDestroyKey(local_res10[0]);
    uVar2 = CONCAT44(extraout_var_02,NVar1);
    local_res10[0] = (BCRYPT_KEY_HANDLE)0x0;
  }
  if (param_8 != (BCRYPT_ALG_HANDLE)0x0) {
    NVar1 = BCryptCloseAlgorithmProvider(param_8,0);
    uVar2 = CONCAT44(extraout_var_03,NVar1);
  }
  return uVar2 & 0xffffffffffffff00;
}

