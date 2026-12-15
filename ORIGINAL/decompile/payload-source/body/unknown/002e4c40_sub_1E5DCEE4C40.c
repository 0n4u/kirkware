// RVA 0x2e4c40  size 607 B  kind function
// class -
// symbol sub_1E5DCEE4C40  category unknown
// body is Hex-Rays output, unmodified: 002e4c40.c
// RVA 0x2E4C40  EA 0x1E5DCEE4C40  size 607
// name sub_1E5DCEE4C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE4C40(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v11; // rdi
  __int128 *v12; // r14
  __int128 v13; // xmm0
  int v14; // eax
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  void *v17; // rcx
  void *v18; // rcx
  int v19; // [rsp+20h] [rbp-88h]
  __int64 v20; // [rsp+30h] [rbp-78h] BYREF
  __int64 v21; // [rsp+38h] [rbp-70h]
  int v22; // [rsp+40h] [rbp-68h] BYREF
  __int128 v23; // [rsp+48h] [rbp-60h]
  __int128 v24; // [rsp+58h] [rbp-50h]
  __int128 v25; // [rsp+68h] [rbp-40h]
  __int128 v26; // [rsp+78h] [rbp-30h]
  char v27; // [rsp+88h] [rbp-20h]

  v6 = a2;
  v7 = a1;
  if ( a2 - a1 < 2640 )
    return sub_1E5DCEE7B00(v7, v6);
  while ( a3 > 0 )
  {
    sub_1E5DCEE80A0(&v20, v7, v6, a4);
    v8 = v20;
    v9 = v21;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(0xCCCCCCCCCCCCCCCDuLL * ((v20 - v7) >> 4)) >= (__int64)(0xCCCCCCCCCCCCCCCDuLL * ((v6 - v21) >> 4)) )
    {
      sub_1E5DCEE4C40(v21, v6, a3, a4);
      v6 = v8;
    }
    else
    {
      sub_1E5DCEE4C40(v7, v20, a3, a4);
      v7 = v9;
    }
    if ( v6 - v7 < 2640 )
      return sub_1E5DCEE7B00(v7, v6);
  }
  v11 = (__int64)(0xCCCCCCCCCCCCCCCDuLL * ((v6 - v7) >> 4)) >> 1;
  if ( v11 > 0 )
  {
    v12 = (__int128 *)(v7 + 80 * v11 + 24);
    do
    {
      v13 = *(v12 - 6);
      v14 = *((_DWORD *)v12 - 26);
      v12 -= 5;
      v15 = *v12;
      v22 = v14;
      --v11;
      v23 = v13;
      v24 = v15;
      *((_QWORD *)v12 + 1) = 15;
      *((_BYTE *)v12 - 16) = 0;
      *(_QWORD *)v12 = 0;
      LOBYTE(v19) = a4;
      v16 = v12[2];
      v25 = v12[1];
      v26 = v16;
      *((_BYTE *)v12 + 16) = 0;
      *((_QWORD *)v12 + 4) = 0;
      *((_QWORD *)v12 + 5) = 15;
      v27 = *((_BYTE *)v12 + 48);
      sub_1E5DCEEF830(v7, v11, 0xCCCCCCCCCCCCCCCDuLL * ((v6 - v7) >> 4), &v22, v19);
      if ( *((_QWORD *)&v26 + 1) > 0xFu )
      {
        v17 = (void *)v25;
        if ( (unsigned __int64)(*((_QWORD *)&v26 + 1) + 1LL) >= 0x1000 )
        {
          v17 = *(void **)(v25 - 8);
          if ( (unsigned __int64)(v25 - (_QWORD)v17 - 8) > 0x1F )
LABEL_20:
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v17);
      }
      if ( *((_QWORD *)&v24 + 1) > 0xFu )
      {
        v18 = (void *)v23;
        if ( (unsigned __int64)(*((_QWORD *)&v24 + 1) + 1LL) >= 0x1000 )
        {
          v18 = *(void **)(v23 - 8);
          if ( (unsigned __int64)(v23 - (_QWORD)v18 - 8) > 0x1F )
            goto LABEL_20;
        }
        operator_delete(v18);
      }
    }
    while ( v11 > 0 );
  }
  return sub_1E5DCEE7DC0(v7, v6, a4);
}

