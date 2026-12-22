// RVA 0xD75D0  EA 0x1E5DCCD75D0  size 315
// name sub_1E5DCCD75D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD75D0(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *Value; // rax
  __int64 v3; // rbx
  int v4; // ecx
  __int128 v5; // [rsp+20h] [rbp-58h] BYREF
  __int128 v6; // [rsp+30h] [rbp-48h] BYREF
  void **v7; // [rsp+40h] [rbp-38h] BYREF
  __int128 v8; // [rsp+48h] [rbp-30h] BYREF
  _OWORD v9[2]; // [rsp+58h] [rbp-20h] BYREF

  v1 = a1 + 40;
  if ( !a1 )
    v1 = 0;
  Value = TlsGetValue(dwTlsIndex);
  if ( Value )
  {
    while ( *Value != v1 )
    {
      Value = (_QWORD *)Value[2];
      if ( !Value )
        return;
    }
    v3 = Value[1];
    if ( v3 )
    {
      v4 = *(_DWORD *)(v3 + 96);
      if ( v4 )
      {
        if ( v4 != 1 )
          return;
        *(_DWORD *)(v3 + 96) = 2;
        v6 = 0;
        __ExceptionPtrCopy(&v6, (const void *)(v3 + 104));
        v7 = &asio::multiple_exceptions::`vftable';
        v8 = 0;
        v9[0] = 0;
        __ExceptionPtrCopy(v9, &v6);
        __ExceptionPtrDestroy(&v6);
        v5 = 0;
        unknown_libname_105(&v5);
        __ExceptionPtrCopyException(&v5, &v7, &_TI2_AVmultiple_exceptions_asio__);
        __ExceptionPtrDestroy(v9);
        v7 = &std::exception::`vftable';
        _std_exception_destroy(&v8);
      }
      else
      {
        *(_DWORD *)(v3 + 96) = 1;
        v5 = 0;
        unknown_libname_105(&v5);
        __ExceptionPtrCurrentException(&v5);
      }
      std::shared_ptr<_EXCEPTION_RECORD const>::operator=(v3 + 104, &v5);
      __ExceptionPtrDestroy(&v5);
    }
  }
}

