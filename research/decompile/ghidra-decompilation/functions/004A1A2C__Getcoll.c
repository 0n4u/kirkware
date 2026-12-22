/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a1a2c
 * RVA: 0x4A1A2C
 * Ghidra symbol: _Getcoll
 * Signature: _Collvec __cdecl _Getcoll(_Collvec * __return_storage_ptr__)
 */

/* Library Function - Single Match
    _Getcoll
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

_Collvec * __cdecl _Getcoll(_Collvec *__return_storage_ptr__)

{
  UINT UVar1;
  wchar_t **ppwVar2;
  wchar_t *pwVar3;
  
  UVar1 = ___lc_collate_cp_func();
  __return_storage_ptr__->_Page = UVar1;
  ppwVar2 = ___lc_locale_name_func();
  pwVar3 = ppwVar2[1];
  __return_storage_ptr__->_LocaleName = pwVar3;
  if (pwVar3 != (wchar_t *)0x0) {
    pwVar3 = (wchar_t *)FUN_1e5dd0d4350();
    __return_storage_ptr__->_LocaleName = pwVar3;
  }
  return __return_storage_ptr__;
}

