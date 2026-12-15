/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e4654
 * RVA: 0x4E4654
 * Ghidra symbol: FUN_1e5dd0e4654
 * Signature: undefined FUN_1e5dd0e4654(void)
 */

bool FUN_1e5dd0e4654(longlong *param_1)

{
  bool bVar1;
  BOOL BVar2;
  undefined1 *hFile;
  LARGE_INTEGER local_res8;
  LARGE_INTEGER local_res10 [3];
  
  if ((*(uint *)((longlong)param_1 + 0x14) >> 3 & 1) == 0) {
    if ((((*(uint *)((longlong)param_1 + 0x14) & 0xc0) == 0) || (*param_1 != param_1[1])) &&
       (hFile = (undefined1 *)FUN_1e5dd0d40d8((int)param_1[3]), hFile != &DAT_ffffffffffffffff)) {
      local_res10[0].QuadPart = 0;
      BVar2 = SetFilePointerEx(hFile,(LARGE_INTEGER)0x0,local_res10,1);
      if (BVar2 != 0) {
        local_res8.QuadPart = 0;
        BVar2 = GetFileSizeEx(hFile,&local_res8);
        if (BVar2 != 0) {
          return local_res10[0].QuadPart == local_res8.QuadPart;
        }
      }
    }
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

