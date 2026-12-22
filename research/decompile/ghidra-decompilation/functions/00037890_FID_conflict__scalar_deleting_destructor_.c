/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc37890
 * RVA: 0x37890
 * Ghidra symbol: FID_conflict:`scalar_deleting_destructor'
 * Signature: undefined FID_conflict:`scalar_deleting_destructor'(void)
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __ptr64 __cdecl std::basic_ostream<char,struct std::char_traits<char>
   >::`scalar deleting destructor'(unsigned int) __ptr64
    public: virtual void * __ptr64 __cdecl std::basic_ostream<unsigned short,struct
   std::char_traits<unsigned short> >::`scalar deleting destructor'(unsigned int) __ptr64
    public: virtual void * __ptr64 __cdecl std::basic_ostream<wchar_t,struct
   std::char_traits<wchar_t> >::`scalar deleting destructor'(unsigned int) __ptr64
   
   Library: Visual Studio 2019 Release */

ios_base * FID_conflict__scalar_deleting_destructor_(ios_base *param_1,uint param_2)

{
  ios_base *piVar1;
  
  piVar1 = param_1 + -0x10;
  *(undefined ***)(param_1 + (longlong)*(int *)(*(longlong *)piVar1 + 4) + -0x10) =
       &PTR_LAB_1e5dd1911f8;
  *(int *)(param_1 + (longlong)*(int *)(*(longlong *)piVar1 + 4) + -0x14) =
       *(int *)(*(longlong *)piVar1 + 4) + -0x10;
  *(undefined ***)param_1 = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(piVar1,0x70);
  }
  return piVar1;
}

