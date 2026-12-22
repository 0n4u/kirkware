// RVA 0x1043D0  EA 0x1E5DCD043D0  size 175
// name sub_1E5DCD043D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD043D0(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  _Mtx_t v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]

  v2 = a1 + 32;
  v4 = (_Mtx_t)(a1 + 32);
  v5 = 0;
  __ExceptionPtrDestroy((void *)(a1 + 32));
  if ( v3 )
    std::_Throw_Cpp_error(5);
  if ( *(_DWORD *)(v2 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v2 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v5 = 1;
  if ( !*(_BYTE *)(a1 + 194) )
  {
    *(_BYTE *)(a1 + 194) = 1;
    (*(void (__fastcall **)(__int64, _Mtx_t *))(*(_QWORD *)a1 + 32LL))(a1, &v4);
  }
  while ( !*(_DWORD *)(a1 + 188) )
    Cnd_wait((_Cnd_t)(a1 + 112), v4);
  if ( v5 )
    Mtx_unlock(v4);
}

