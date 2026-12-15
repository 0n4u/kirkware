// RVA 0x11b040  size 393 B  kind function
// class -
// symbol sub_1E5DCD1B040  category unclassified
// body is Hex-Rays output, unmodified: 0011b040.c
// RVA 0x11B040  EA 0x1E5DCD1B040  size 393
// name sub_1E5DCD1B040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1B040(__int64 a1, __int128 *a2)
{
  __int64 v3; // rcx
  __int64 (__fastcall *v4)(__int64, _QWORD *); // rax
  __int64 result; // rax
  __int64 (__fastcall *v6)(__int64, _QWORD); // rbp
  _QWORD *Value; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rbx
  volatile signed __int32 *v11; // rbx
  _QWORD v12[4]; // [rsp+20h] [rbp-88h] BYREF
  __int128 v13; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v14[11]; // [rsp+50h] [rbp-58h] BYREF
  __int64 (__fastcall **v15)(_QWORD, _QWORD); // [rsp+B0h] [rbp+8h] BYREF
  __int128 *v16; // [rsp+C0h] [rbp+18h]

  if ( !*(_QWORD *)(a1 + 32) )
  {
    sub_1E5DCCD6690((__int64)v12);
    sub_1E5DCCFE190((__int64)v12);
  }
  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD *))(v3 + 24);
  if ( v4 )
  {
    v12[0] = sub_1E5DCD1E000;
    v12[1] = a2;
    return v4(a1, v12);
  }
  else
  {
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD))(v3 + 16);
    v13 = *a2;
    *(_QWORD *)a2 = 0;
    *((_QWORD *)a2 + 1) = 0;
    sub_1E5DCD04700(v14, (_QWORD *)a2 + 2);
    v16 = &v13;
    Value = TlsGetValue(dwTlsIndex);
    if ( Value )
      v9 = Value[1];
    else
      v9 = 0;
    v10 = (_QWORD *)sub_1E5DCD1E200(v8, v9, 88);
    v10[1] = 0;
    v10[2] = 0;
    *(_OWORD *)(v10 + 1) = v13;
    v13 = 0;
    sub_1E5DCD04700(v10 + 3, v14);
    *v10 = sub_1E5DCD1E860;
    v15 = (__int64 (__fastcall **)(_QWORD, _QWORD))v10;
    if ( v14[4] )
      (*(void (__fastcall **)(_QWORD *))v14[3])(v14);
    v11 = *((volatile signed __int32 **)&v13 + 1);
    if ( *((_QWORD *)&v13 + 1) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 8LL), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
        if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
      }
    }
    result = v6(a1, &v15);
    if ( v15 )
      return (*v15)(v15, 0);
  }
  return result;
}

