// RVA 0x107B70  EA 0x1E5DCD07B70  size 675
// name sub_1E5DCD07B70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD07B70(__int64 a1)
{
  char *v2; // rdi
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 (__fastcall ***v5)(_QWORD, char *); // rcx
  __int64 v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, __int64); // r8
  __int128 v8; // [rsp+20h] [rbp-49h] BYREF
  const char *v9; // [rsp+30h] [rbp-39h] BYREF
  char v10; // [rsp+38h] [rbp-31h]
  char *v11; // [rsp+40h] [rbp-29h] BYREF
  char v12; // [rsp+48h] [rbp-21h]
  char v13; // [rsp+50h] [rbp-19h]
  void **v14; // [rsp+58h] [rbp-11h]
  __int128 v15; // [rsp+60h] [rbp-9h] BYREF
  __int128 v16; // [rsp+70h] [rbp+7h]
  void **v17; // [rsp+80h] [rbp+17h] BYREF
  _OWORD v18[2]; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 *v19; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 *v20; // [rsp+E0h] [rbp+77h] BYREF

  v2 = (char *)operator new(0xD0u);
  v19 = (__int64 *)v2;
  *(_QWORD *)v2 = &std::_Associated_state<int>::`vftable';
  *((_QWORD *)v2 + 1) = 1;
  *((_QWORD *)v2 + 2) = 0;
  *((_QWORD *)v2 + 3) = 0;
  unknown_libname_105(v2 + 16);
  *(_OWORD *)(v2 + 56) = 0;
  *(_OWORD *)(v2 + 72) = 0;
  *(_OWORD *)(v2 + 88) = 0;
  *(_OWORD *)(v2 + 40) = 0;
  *((_DWORD *)v2 + 26) = -1;
  *((_DWORD *)v2 + 8) = 2;
  *((_DWORD *)v2 + 27) = 0;
  *((_QWORD *)v2 + 14) = 0;
  *((_QWORD *)v2 + 15) = 0;
  *((_OWORD *)v2 + 8) = 0;
  *((_OWORD *)v2 + 9) = 0;
  *((_OWORD *)v2 + 10) = 0;
  *((_QWORD *)v2 + 22) = 0;
  v2[184] = 0;
  *((_DWORD *)v2 + 47) = 0;
  *((_WORD *)v2 + 96) = 0;
  v2[194] = 0;
  *((_QWORD *)v2 + 25) = 0;
  v11 = v2;
  v12 = 0;
  v13 = 1;
  BYTE8(v8) = 1;
  _InterlockedIncrement((volatile signed __int32 *)v2 + 2);
  v19 = (__int64 *)&v11;
  v20 = (__int64 *)&v11;
  sub_1E5DCD0B670(a1 + 128, &v20, &v19);
  *(_QWORD *)&v8 = 0;
  v9 = v2;
  v10 = 1;
  if ( v2[184] )
    sub_1E5DCCD9190(4);
  LOBYTE(v3) = 1;
  (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v2 + 16LL))(v2, v3);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v2 + 2, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v5 = *((__int64 (__fastcall ****)(_QWORD, char *))v2 + 25);
    if ( v5 )
      result = (**v5)(v5, v2);
    else
      result = (**(__int64 (__fastcall ***)(void *, __int64))v2)(v2, 1);
  }
  v6 = (__int64)v11;
  if ( v11 )
  {
    if ( (!v12 || !v11[184]) && !*((_DWORD *)v11 + 47) )
    {
      LODWORD(v8) = 1;
      DWORD1(v8) = HIDWORD(v9);
      *((_QWORD *)&v8 + 1) = &off_1E5DD2FAAF0;
      v14 = &std::exception::`vftable';
      v15 = 0;
      v9 = Source;
      v10 = 1;
      _std_exception_copy(&v9);
      v14 = &std::future_error::`vftable';
      v16 = v8;
      v17 = &std::exception::`vftable';
      v18[0] = 0;
      _std_exception_copy(&v15);
      v17 = &std::future_error::`vftable';
      v18[1] = v16;
      v8 = 0;
      unknown_libname_105(&v8);
      __ExceptionPtrCopyException(&v8, &v17, &_TI3_AVfuture_error_std__);
      v17 = &std::exception::`vftable';
      _std_exception_destroy(v18);
      sub_1E5DCD04480((__int64 *)&v11, &v8);
      v14 = &std::exception::`vftable';
      result = _std_exception_destroy(&v15);
      v6 = (__int64)v11;
    }
    if ( v6 && _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 8), 0xFFFFFFFF) == 1 )
    {
      v7 = *(__int64 (__fastcall ****)(_QWORD, __int64))(v6 + 200);
      if ( v7 )
        return (**v7)(*(_QWORD *)(v6 + 200), v6);
      else
        return (**(__int64 (__fastcall ***)(__int64, __int64))v6)(v6, 1);
    }
  }
  return result;
}

