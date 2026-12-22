// RVA 0x10EB20  EA 0x1E5DCD0EB20  size 243
// name sub_1E5DCD0EB20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCD0EB20(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 *v3; // rcx
  __int64 v4; // rbx
  int v5; // eax
  int result; // eax
  _Mtx_t v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  v2 = *a1;
  if ( !*(_DWORD *)(*a1 + 120LL) )
  {
    sub_1E5DCD14B10(*(_QWORD *)(v2 + 88));
    *(_DWORD *)(v2 + 120) = 1;
  }
  v3 = (__int64 *)a1[1];
  v4 = *v3;
  if ( !*v3 || *((_BYTE *)v3 + 8) && *(_BYTE *)(v4 + 184) )
    sub_1E5DCCD9190(4);
  v7 = (_Mtx_t)(v4 + 32);
  v8 = 0;
  __ExceptionPtrDestroy((void *)(v4 + 32));
  if ( v5 )
    std::_Throw_Cpp_error(5);
  if ( *(_DWORD *)(v4 + 108) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v4 + 108) = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v8 = 1;
  if ( *(_BYTE *)(v4 + 193) )
    sub_1E5DCCD9190(3);
  *(_DWORD *)(v4 + 12) = 1;
  result = (*(__int64 (__fastcall **)(__int64, _Mtx_t *, _QWORD))(*(_QWORD *)v4 + 40LL))(v4, &v7, 0);
  if ( v8 )
    return Mtx_unlock(v7);
  return result;
}

