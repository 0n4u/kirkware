// RVA 0x116280  EA 0x1E5DCD16280  size 293
// name sub_1E5DCD16280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD16280(__int64 a1, __int64 a2, __int64 **a3)
{
  __int64 v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 result; // rax
  volatile signed __int32 *v8; // rbx
  __int64 v9; // [rsp+30h] [rbp-E8h] BYREF
  volatile signed __int32 *v10; // [rsp+38h] [rbp-E0h]
  __int128 v11; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+50h] [rbp-C8h]
  int v13; // [rsp+58h] [rbp-C0h]
  char v14[184]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+128h] [rbp+10h] BYREF

  v15 = a2;
  v3 = **a3;
  v4 = a3[2];
  v11 = *(_OWORD *)v4;
  v12 = v4[2];
  v13 = *((_DWORD *)v4 + 6);
  v5 = sub_1E5DCD0E210((__int64)v14, a3[1]);
  v15 = v5;
  v6 = *(_QWORD *)(*(_QWORD *)(v3 + 24) + 56LL);
  if ( !v6 )
    __scrt_throw_std_bad_alloc();
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 16LL))(v6, &v15);
  v15 = *(_QWORD *)v3;
  *(_QWORD *)v3 = v15 + 1;
  sub_1E5DCD16110(&v9, &v15, v5, (__int128 *)(v3 + 8), &v11);
  sub_1E5DCD10700(v5);
  v15 = v9;
  result = sub_1E5DCD176B0(&v15);
  v8 = v10;
  if ( v10 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  return result;
}

