/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e4834
 * RVA: 0x4E4834
 * Ghidra symbol: _commit
 * Signature: int __cdecl _commit(int _FileHandle)
 */

/* Library Function - Single Match
    _commit
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl _commit(int _FileHandle)

{
  int iVar1;
  undefined4 *puVar2;
  int local_res8 [2];
  undefined1 local_res10 [8];
  int local_res18 [2];
  int local_res20 [2];
  int *local_18 [3];
  
  local_res8[0] = _FileHandle;
  if (_FileHandle == -2) {
    puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar2 = 9;
  }
  else {
    if (((-1 < _FileHandle) && ((uint)_FileHandle < DAT_1e5dd3e60d0)) &&
       ((*(byte *)((&DAT_1e5dd3e5cd0)[(longlong)_FileHandle >> 6] + 0x38 +
                  (ulonglong)(_FileHandle & 0x3f) * 0x48) & 1) != 0)) {
      local_18[0] = local_res8;
      local_res18[0] = _FileHandle;
      local_res20[0] = _FileHandle;
      iVar1 = FUN_1e5dd0e47a8(local_res10,local_res20,local_18,local_res18);
      return iVar1;
    }
    puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar2 = 9;
    FUN_1e5dd0c1fd4();
  }
  return -1;
}

