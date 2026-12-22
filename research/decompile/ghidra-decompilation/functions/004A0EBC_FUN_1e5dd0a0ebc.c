/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a0ebc
 * RVA: 0x4A0EBC
 * Ghidra symbol: FUN_1e5dd0a0ebc
 * Signature: undefined FUN_1e5dd0a0ebc(void)
 */

undefined8 FUN_1e5dd0a0ebc(UINT param_1,LPCWSTR param_2,int param_3,LPSTR param_4,int param_5)

{
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_18 = WideCharToMultiByte(param_1,0x400,param_2,param_3,param_4,param_5,(LPCSTR)0x0,
                                 (LPBOOL)0x0);
  if (local_18 == 0) {
    uStack_14 = GetLastError();
  }
  else {
    uStack_14 = 0;
  }
  if (uStack_14 == 0x3ec) {
    local_18 = WideCharToMultiByte(param_1,0,param_2,param_3,param_4,param_5,(LPCSTR)0x0,(LPBOOL)0x0
                                  );
    if (local_18 == 0) {
      uStack_14 = GetLastError();
    }
    else {
      uStack_14 = 0;
    }
  }
  return CONCAT44(uStack_14,local_18);
}

