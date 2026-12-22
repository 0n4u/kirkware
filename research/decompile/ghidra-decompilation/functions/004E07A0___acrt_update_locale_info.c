/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e07a0
 * RVA: 0x4E07A0
 * Ghidra symbol: __acrt_update_locale_info
 * Signature: undefined __acrt_update_locale_info(void)
 */

/* Library Function - Single Match
    __acrt_update_locale_info
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_update_locale_info(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  
  if ((*param_2 != DAT_1e5dd3e5c98) && ((DAT_1e5dd2f945c & *(uint *)(param_1 + 0x3a8)) == 0)) {
    lVar1 = __acrt_update_thread_locale_data();
    *param_2 = lVar1;
  }
  return;
}

