/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0de800
 * RVA: 0x4DE800
 * Ghidra symbol: replace_current_thread_locale_nolock
 * Signature: void __cdecl replace_current_thread_locale_nolock(__acrt_ptd * param_1, __crt_locale_data * param_2)
 */

/* Library Function - Single Match
    void __cdecl replace_current_thread_locale_nolock(struct __acrt_ptd * __ptr64 const,struct
   __crt_locale_data * __ptr64 const)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl replace_current_thread_locale_nolock(__acrt_ptd *param_1,__crt_locale_data *param_2)

{
  undefined **ppuVar1;
  
  if (*(longlong *)(param_1 + 0x90) != 0) {
    __acrt_release_locale_ref();
    ppuVar1 = *(undefined ***)(param_1 + 0x90);
    if (((ppuVar1 != DAT_1e5dd3e5c98) && (ppuVar1 != &PTR_DAT_1e5dd2f92a0)) &&
       (*(int *)(ppuVar1 + 2) == 0)) {
      __acrt_free_locale();
    }
  }
  *(__crt_locale_data **)(param_1 + 0x90) = param_2;
  if (param_2 != (__crt_locale_data *)0x0) {
    __acrt_add_locale_ref(param_2);
  }
  return;
}

