/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d78d8
 * RVA: 0x4D78D8
 * Ghidra symbol: FUN_1e5dd0d78d8
 * Signature: undefined FUN_1e5dd0d78d8(void)
 */

longlong FUN_1e5dd0d78d8(uint param_1,LARGE_INTEGER param_2,DWORD param_3,longlong param_4)

{
  byte *pbVar1;
  BOOL BVar2;
  DWORD DVar3;
  undefined1 *hFile;
  LARGE_INTEGER local_18 [2];
  
  hFile = (undefined1 *)FUN_1e5dd0d40d8(param_1);
  if (hFile == &DAT_ffffffffffffffff) {
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 9;
  }
  else {
    local_18[0].QuadPart = 0;
    BVar2 = SetFilePointerEx(hFile,param_2,local_18,param_3);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      FUN_1e5dd0c5c28(DVar3,param_4);
    }
    else if (local_18[0].QuadPart != -1) {
      pbVar1 = (byte *)((&DAT_1e5dd3e5cd0)[(longlong)(int)param_1 >> 6] + 0x38 +
                       (ulonglong)(param_1 & 0x3f) * 0x48);
      *pbVar1 = *pbVar1 & 0xfd;
      return (longlong)local_18[0].s;
    }
  }
  return -1;
}

