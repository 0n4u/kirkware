// RVA 0xd9350  size 359 B  kind function
// class -
// symbol sub_1E5DCCD9350  category unclassified
// body is Hex-Rays output, unmodified: 000d9350.c
// RVA 0xD9350  EA 0x1E5DCCD9350  size 359
// name sub_1E5DCCD9350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD9350(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, __int64); // r8
  __int128 v5; // [rsp+20h] [rbp-19h] BYREF
  void *v6; // [rsp+30h] [rbp-9h] BYREF
  char v7; // [rsp+38h] [rbp-1h]
  __int64 (__fastcall **v8)(LPVOID); // [rsp+40h] [rbp+7h]
  __int128 v9; // [rsp+48h] [rbp+Fh] BYREF
  __int128 v10; // [rsp+58h] [rbp+1Fh]
  __int64 (__fastcall **v11)(LPVOID); // [rsp+68h] [rbp+2Fh] BYREF
  _OWORD v12[2]; // [rsp+70h] [rbp+37h] BYREF

  result = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 && (!*(_BYTE *)(a1 + 8) || !*(_BYTE *)(result + 184)) && !*(_DWORD *)(result + 188) )
  {
    LODWORD(v5) = 1;
    DWORD1(v5) = HIDWORD(v6);
    *((_QWORD *)&v5 + 1) = &off_1E5DD2FAAF0;
    v8 = &std::exception::vtable;
    v9 = 0;
    v6 = &unk_1E5DD243C45;
    v7 = 1;
    sub_1E5DD0BD930(&v6);
    v8 = &std::future_error::vtable;
    v10 = v5;
    v11 = &std::exception::vtable;
    v12[0] = 0;
    sub_1E5DD0BD930(&v9);
    v11 = &std::future_error::vtable;
    v12[1] = v10;
    v5 = 0;
    sub_1E5DD0A24A0(&v5);
    sub_1E5DD0A2474(&v5, &v11, &_TI3_AVfuture_error_std__);
    v11 = &std::exception::vtable;
    sub_1E5DD0BD9B0(v12);
    sub_1E5DCD04480(a1, &v5);
    v8 = &std::exception::vtable;
    result = sub_1E5DD0BD9B0(&v9);
  }
  v3 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 8), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))(v3 + 200);
      if ( v4 )
        return (**v4)(*(_QWORD *)(v3 + 200), v3);
      else
        return (**(__int64 (__fastcall ***)(__int64, __int64))v3)(v3, 1);
    }
  }
  return result;
}

