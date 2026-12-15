/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c7a80
 * RVA: 0x4C7A80
 * Ghidra symbol: parse_floating_point<>
 * Signature: undefined parse_floating_point<>(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Multiple Matches With Same Base Name
    enum SLD_STATUS __cdecl __crt_strtox::parse_floating_point<class
   __crt_strtox::c_string_character_source<char>,float>(struct __crt_locale_pointers * __ptr64
   const,class __crt_strtox::c_string_character_source<char>,float * __ptr64 const)
    enum SLD_STATUS __cdecl __crt_strtox::parse_floating_point<class
   __crt_strtox::c_string_character_source<char>,double>(struct __crt_locale_pointers * __ptr64
   const,class __crt_strtox::c_string_character_source<char>,double * __ptr64 const)
    enum SLD_STATUS __cdecl __crt_strtox::parse_floating_point<class
   __crt_strtox::c_string_character_source<char>,struct _LDBL12>(struct __crt_locale_pointers *
   __ptr64 const,class __crt_strtox::c_string_character_source<char>,struct _LDBL12 * __ptr64 const)
    enum SLD_STATUS __cdecl __crt_strtox::parse_floating_point<class
   __crt_strtox::c_string_character_source<wchar_t>,float>(struct __crt_locale_pointers * __ptr64
   const,class __crt_strtox::c_string_character_source<wchar_t>,float * __ptr64 const)
     5 names - too many to list
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8 parse_floating_point<>(longlong param_1,undefined8 *param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_348 [32];
  undefined1 local_328 [784];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_348;
  if ((param_3 == 0) || (param_1 == 0)) {
    puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar2 = 0x16;
    FUN_1e5dd0c1fd4();
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] = *param_2;
    }
    uVar3 = 1;
  }
  else {
    uVar1 = FUN_1e5dd0c7bc0(param_1,param_2,local_328);
    uVar3 = FUN_1e5dd0c8444(uVar1,local_328,param_3);
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] = *param_2;
    }
  }
  return uVar3;
}

