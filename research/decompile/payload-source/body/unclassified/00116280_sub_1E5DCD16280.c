// RVA 0x116280  size 293 B  kind function
// class -
// symbol sub_1E5DCD16280  category unclassified
// body is Hex-Rays output, unmodified: 00116280.c
// RVA 0x116280  EA 0x1E5DCD16280  size 293
// name sub_1E5DCD16280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD16280(__int64 a1, __int64 a2, __int64 **a3)
{
  __int64 v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 result; // rax
  volatile signed __int32 *v9; // rbx
  __int64 v10; // [rsp+30h] [rbp-E8h] BYREF
  volatile signed __int32 *v11; // [rsp+38h] [rbp-E0h]
  __int128 v12; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-C8h]
  int v14; // [rsp+58h] [rbp-C0h]
  _BYTE v15[184]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+128h] [rbp+10h] BYREF

  v16 = a2;
  v3 = **a3;
  v4 = a3[2];
  v12 = *(_OWORD *)v4;
  v13 = v4[2];
  v14 = *((_DWORD *)v4 + 6);
  v6 = sub_1E5DCD0E210((__int64)v15, a3[1]);
  v16 = v6;
  v7 = *(_QWORD *)(*(_QWORD *)(v3 + 24) + 56LL);
  if ( !v7 )
  {
    sub_1E5DD09D5FC(0, v5);
    JUMPOUT(0x1E5DCD163A3LL);
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 16LL))(v7, &v16);
  v16 = *(_QWORD *)v3;
  *(_QWORD *)v3 = v16 + 1;
  sub_1E5DCD16110(&v10, &v16, v6, (__int128 *)(v3 + 8), &v12);
  sub_1E5DCD10700(v6);
  v16 = v10;
  result = sub_1E5DCD176B0(&v16);
  v9 = v11;
  if ( v11 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  return result;
}

