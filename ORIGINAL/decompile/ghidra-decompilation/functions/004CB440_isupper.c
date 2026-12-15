/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cb440
 * RVA: 0x4CB440
 * Ghidra symbol: isupper
 * Signature: int __cdecl isupper(int _C)
 */

/* Library Function - Single Match
    isupper
   
   Library: Visual Studio 2019 Release */

int __cdecl isupper(int _C)

{
  int iVar1;
  longlong lVar2;
  longlong *local_res10 [3];
  
  if (DAT_1e5dd3e5c90 == 0) {
    if (_C + 1U < 0x101) {
      return *(ushort *)(PTR_DAT_1e5dd2f92a0 + (longlong)_C * 2) & 1;
    }
  }
  else {
    lVar2 = FUN_1e5dd0de8b8();
    local_res10[0] = *(longlong **)(lVar2 + 0x90);
    __acrt_update_locale_info(lVar2,local_res10);
    if (_C + 1U < 0x101) {
      return *(ushort *)(*local_res10[0] + (longlong)_C * 2) & 1;
    }
    if (1 < (int)local_res10[0][1]) {
      iVar1 = _isctype_l(_C,1,(_locale_t)0x0);
      return iVar1;
    }
  }
  return 0;
}

