// RVA 0x104290  EA 0x1E5DCD04290  size 318
// name sub_1E5DCD04290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD04290(__int64 a1, char a2)
{
  __int64 v4; // rdi
  int v5; // eax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _Mtx_t v9; // [rsp+20h] [rbp-28h] BYREF
  char v10; // [rsp+28h] [rbp-20h]
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = a1 + 32;
  v9 = (_Mtx_t)(a1 + 32);
  v10 = 0;
  __ExceptionPtrDestroy((void *)(a1 + 32));
  if ( v5 )
    std::_Throw_Cpp_error(5);
  if ( *(_DWORD *)(v4 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v4 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v10 = 1;
  if ( a2 && *(_BYTE *)(a1 + 184) )
    sub_1E5DCCD9190(2);
  if ( (unsigned __int8)unknown_libname_804(a1 + 16) )
  {
    v8 = sub_1E5DCCD5FC0(v11, (const void *)(a1 + 16));
    std::rethrow_exception(v8);
  }
  *(_BYTE *)(a1 + 184) = 1;
  if ( !*(_BYTE *)(a1 + 194) )
  {
    *(_BYTE *)(a1 + 194) = 1;
    (*(void (__fastcall **)(__int64, _Mtx_t *))(*(_QWORD *)a1 + 32LL))(a1, &v9);
  }
  while ( !*(_DWORD *)(a1 + 188) )
    Cnd_wait((_Cnd_t)(a1 + 112), v9);
  if ( (unsigned __int8)unknown_libname_804(a1 + 16) )
  {
    v7 = sub_1E5DCCD5FC0(v11, (const void *)(a1 + 16));
    std::rethrow_exception(v7);
  }
  if ( v10 )
    Mtx_unlock(v9);
  return a1 + 12;
}

