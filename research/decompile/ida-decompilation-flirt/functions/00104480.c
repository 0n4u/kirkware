// RVA 0x104480  EA 0x1E5DCD04480  size 307
// name sub_1E5DCD04480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD04480(__int64 *a1, void *a2)
{
  __int64 v3; // rbx
  int v4; // eax
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  _Mtx_t v6; // [rsp+30h] [rbp-38h] BYREF
  char v7; // [rsp+38h] [rbp-30h]
  _OWORD v8[2]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a1;
  if ( !*a1 || *((_BYTE *)a1 + 8) && *(_BYTE *)(v3 + 184) )
    sub_1E5DCCD9190(4);
  v8[0] = 0;
  __ExceptionPtrCopy(v8, a2);
  v6 = (_Mtx_t)(v3 + 32);
  v7 = 0;
  __ExceptionPtrDestroy((void *)(v3 + 32));
  if ( v4 )
    std::_Throw_Cpp_error(5);
  if ( *(_DWORD *)(v3 + 108) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v3 + 108) = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v7 = 1;
  v5 = 0;
  __ExceptionPtrCopy(&v5, v8);
  if ( *(_BYTE *)(v3 + 193) )
    sub_1E5DCCD9190(3);
  std::shared_ptr<_EXCEPTION_RECORD const>::operator=(v3 + 16, &v5);
  (*(void (__fastcall **)(__int64, _Mtx_t *, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, &v6, 0);
  __ExceptionPtrDestroy(&v5);
  if ( v7 )
    Mtx_unlock(v6);
  __ExceptionPtrDestroy(v8);
  __ExceptionPtrDestroy(a2);
}

