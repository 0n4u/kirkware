/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc67f0
 * RVA: 0x1C67F0
 * Ghidra symbol: FUN_1e5dcdc67f0
 * Signature: undefined FUN_1e5dcdc67f0(void)
 */

void FUN_1e5dcdc67f0(LPCSTR param_1)

{
  LPWSTR lpWideCharStr;
  longlong lVar1;
  int cchWideChar;
  int cchWideChar_00;
  
  cchWideChar = MultiByteToWideChar(0xfde9,0,param_1,-1,(LPWSTR)0x0,0);
  cchWideChar_00 = MultiByteToWideChar(0xfde9,0,"rb",-1,(LPWSTR)0x0,0);
  lVar1 = DAT_1e5dd3ea8c8;
  FUN_1e5dcddf410(DAT_1e5dd3ea8c8 + 0x61b0,(cchWideChar_00 + cchWideChar) * 2);
  lpWideCharStr = *(LPWSTR *)(lVar1 + 0x61b8);
  MultiByteToWideChar(0xfde9,0,param_1,-1,lpWideCharStr,cchWideChar);
  MultiByteToWideChar(0xfde9,0,"rb",-1,lpWideCharStr + cchWideChar,cchWideChar_00);
  FUN_1e5dd0cfad4(lpWideCharStr,lpWideCharStr + cchWideChar);
  return;
}

