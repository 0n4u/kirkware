/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d4498
 * RVA: 0x4D4498
 * Ghidra symbol: common_open<>
 * Signature: undefined common_open<>(void)
 */

/* Library Function - Multiple Matches With Same Base Name
    int __cdecl common_open<char>(char const * __ptr64 const,int,int)
    int __cdecl common_open<wchar_t>(wchar_t const * __ptr64 const,int,int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

uint common_open<>(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint local_res8 [6];
  int local_res20 [2];
  
  if (param_1 == 0) {
    puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar3 = 0x16;
    FUN_1e5dd0c1fd4();
  }
  else {
    local_res8[0] = 0xffffffff;
    local_res20[0] = 0;
    iVar2 = FUN_1e5dd0d4d9c(local_res20,local_res8,param_1,param_2,0x40,param_3,0);
    if (local_res20[0] != 0) {
      if (iVar2 != 0) {
        pbVar1 = (byte *)((&DAT_1e5dd3e5cd0)[(longlong)(int)local_res8[0] >> 6] + 0x38 +
                         (ulonglong)(local_res8[0] & 0x3f) * 0x48);
        *pbVar1 = *pbVar1 & 0xfe;
      }
      __acrt_lowio_unlock_fh(local_res8[0]);
    }
    if (iVar2 == 0) {
      return local_res8[0];
    }
    piVar4 = (int *)FUN_1e5dd0c5c70();
    *piVar4 = iVar2;
  }
  return 0xffffffff;
}

