// RVA 0x26e1f0  size 681 B  kind function
// class -
// symbol sub_1E5DCE6E1F0  category unclassified
// body is Hex-Rays output, unmodified: 0026e1f0.c
// RVA 0x26E1F0  EA 0x1E5DCE6E1F0  size 681
// name sub_1E5DCE6E1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6E1F0(_QWORD *a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rax
  __int64 v4; // r9
  int v5; // edx
  __int64 v6; // rcx
  _DWORD *v7; // rax
  __int64 v8; // rbp
  __int64 v9; // rax
  unsigned __int64 v10; // rbx
  volatile signed __int32 *v11; // rbx
  void *v12; // rcx
  __int64 v13; // rax
  __int128 v15; // [rsp+30h] [rbp-98h] BYREF
  __int128 v16; // [rsp+40h] [rbp-88h]
  __int128 v17; // [rsp+50h] [rbp-78h]
  __int128 v18; // [rsp+60h] [rbp-68h]
  __int64 v19; // [rsp+70h] [rbp-58h]
  __int128 v20; // [rsp+78h] [rbp-50h]
  __int64 v21; // [rsp+88h] [rbp-40h]
  __int128 v22; // [rsp+90h] [rbp-38h]
  _QWORD *v23; // [rsp+A0h] [rbp-28h]
  unsigned __int64 v24; // [rsp+A8h] [rbp-20h]
  __int64 v25; // [rsp+B0h] [rbp-18h]

  v2 = a1 + 23;
  v3 = a1[24];
  v4 = a1[23];
  if ( v3 == v4 )
    goto LABEL_5;
  v5 = *(_DWORD *)(*(_QWORD *)(a1[11] + 16LL) + 16LL);
  while ( 1 )
  {
    v6 = v3 - 112;
    if ( *(_DWORD *)(v3 - 112) == v5 )
      break;
    v3 -= 112;
    if ( v6 == v4 )
      goto LABEL_5;
  }
  if ( *(_QWORD *)(v3 - 8) != a1[5] )
  {
LABEL_5:
    v7 = (_DWORD *)(a1[27] - 8LL);
    if ( (unsigned __int64)v7 < a1[26] )
    {
      sub_1E5DCE6E5A0(a1);
      v7 = (_DWORD *)(a1[27] - 8LL);
    }
    *v7 = 15;
    a1[27] = v7;
    if ( v2[2] == *v2 )
    {
      v8 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v2[1] - *v2) >> 4);
      v9 = sub_1E5DD09BEE4(5639);
      if ( !v9 )
        goto LABEL_21;
      v10 = (v9 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
      *(_QWORD *)(v10 - 8) = v9;
      v23 = v2;
      v24 = v10;
      v25 = 50;
      sub_1E5DCE78BE0(*v2, v2[1], v10, v2);
      sub_1E5DCE7A9D0(v2, v10, v8, 50);
    }
    v15 = 0;
    v19 = 0;
    v22 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v20 = 0;
    v21 = 0x100000000LL;
    sub_1E5DCE6F710(v2, &v15);
    v11 = *((volatile signed __int32 **)&v20 + 1);
    if ( *((_QWORD *)&v20 + 1) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v20 + 1) + 8LL), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
        if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
      }
    }
    v12 = (void *)v16;
    if ( !(_QWORD)v16 )
      goto LABEL_18;
    if ( (unsigned __int64)(8 * ((__int64)(v17 - v16) >> 3)) < 0x1000
      || (v12 = *(void **)(v16 - 8), (unsigned __int64)(v16 - (_QWORD)v12 - 8) <= 0x1F) )
    {
      operator_delete(v12);
LABEL_18:
      *(_QWORD *)(a1[24] - 104LL) = *(_QWORD *)(a1[11] + 8LL);
      sub_1E5DCE6F8F0(a1[24] - 96LL, a1[2]);
      v13 = *(_QWORD *)(a1[11] + 16LL);
      a1[11] = v13;
      *(_DWORD *)(a1[24] - 112LL) = *(_DWORD *)(v13 + 16);
      *(_QWORD *)(a1[24] - 8LL) = a1[5];
      sub_1E5DCE6FD20(a1, (unsigned int)(-2 - *(_DWORD *)(a1[11] + 16LL)), a1 + 16);
      return 1;
    }
LABEL_21:
    invalid_parameter_noinfo_noreturn();
  }
  return 0;
}

