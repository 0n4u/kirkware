// RVA 0x10d240  size 417 B  kind function
// class -
// symbol sub_1E5DCD0D240  category unclassified
// body is Hex-Rays output, unmodified: 0010d240.c
// RVA 0x10D240  EA 0x1E5DCD0D240  size 417
// name sub_1E5DCD0D240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0D240(unsigned __int64 a1, unsigned __int64 a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // r15
  __int64 v5; // r8
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  __int64 v8; // rbp
  volatile signed __int32 *v9; // r14
  __int64 v10; // rcx
  __int64 result; // rax
  volatile signed __int32 *v12; // rbx
  char v13[8]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v14[24]; // [rsp+28h] [rbp-80h] BYREF
  __int128 v15; // [rsp+40h] [rbp-68h]
  __int64 v16; // [rsp+50h] [rbp-58h]
  __int64 v17; // [rsp+58h] [rbp-50h]
  unsigned __int64 v18; // [rsp+60h] [rbp-48h]
  __int64 v19; // [rsp+68h] [rbp-40h]
  volatile signed __int32 *v20; // [rsp+70h] [rbp-38h]
  __int64 v21; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v22; // [rsp+C0h] [rbp+18h] BYREF
  _QWORD *v23; // [rsp+C8h] [rbp+20h] BYREF

  v3 = (_QWORD *)a1;
  v4 = (_QWORD *)(a1 + 112);
  v5 = *(_QWORD *)(a1 + 16);
  if ( !v5 || (v6 = *(_DWORD *)(v5 + 8)) == 0 )
LABEL_18:
    sub_1E5DCCD60F0(a1, a2);
  while ( 1 )
  {
    a1 = (unsigned int)(v6 + 1);
    v7 = v6;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 8), a1, v6);
    if ( v7 == v6 )
      break;
    if ( !v6 )
      goto LABEL_18;
  }
  v8 = v3[1];
  v9 = (volatile signed __int32 *)v3[2];
  if ( v3[46] )
  {
    *(_QWORD *)&v15 = v3[45];
    v16 = v3[47];
    (*(void (__fastcall **)(_BYTE *, _QWORD *))(v15 + 8))(v14, v3 + 42);
  }
  else
  {
    v15 = 0;
    v16 = 0;
  }
  v17 = v3[48];
  v18 = a2;
  v19 = v8;
  v20 = v9;
  v10 = v3[4];
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((v3[5] - v10) >> 5) <= a2 )
    sub_1E5DCCD2C60();
  v21 = 0;
  v22 = v10 + 160 * a2;
  v23 = v4;
  result = sub_1E5DCD133F0(&v23, v13, &v22, &v21);
  v12 = v20;
  if ( v20 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v20 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
  }
  if ( *((_QWORD *)&v15 + 1) )
    return (*(__int64 (__fastcall **)(_BYTE *))v15)(v14);
  return result;
}

