/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cb170
 * RVA: 0x4CB170
 * Ghidra symbol: isblank
 * Signature: undefined isblank(void)
 */

/* Library Function - Single Match
    isblank
   
   Library: Visual Studio 2019 Release */

uint isblank(int param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *local_res10 [3];
  
  if (param_1 == 9) {
    return 0x40;
  }
  if (DAT_1e5dd3e5c90 == 0) {
    if (param_1 + 1U < 0x101) {
      return *(ushort *)(PTR_DAT_1e5dd2f92a0 + (longlong)param_1 * 2) & 0x40;
    }
  }
  else {
    lVar2 = FUN_1e5dd0de8b8();
    local_res10[0] = *(longlong **)(lVar2 + 0x90);
    __acrt_update_locale_info(lVar2,local_res10);
    if (param_1 + 1U < 0x101) {
      return *(ushort *)(*local_res10[0] + (longlong)param_1 * 2) & 0x40;
    }
    if (1 < (int)local_res10[0][1]) {
      uVar1 = _isctype_l(param_1,0x40,(_locale_t)0x0);
      return uVar1;
    }
  }
  return 0;
}

