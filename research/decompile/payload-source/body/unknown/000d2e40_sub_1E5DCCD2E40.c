// RVA 0xd2e40  size 660 B  kind function
// class -
// symbol sub_1E5DCCD2E40  category unknown
// body is Hex-Rays output, unmodified: 000d2e40.c
// RVA 0xD2E40  EA 0x1E5DCCD2E40  size 660
// name sub_1E5DCCD2E40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

signed __int64 __fastcall sub_1E5DCCD2E40(__int128 *a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  signed __int64 result; // rax
  __int64 v7; // rbp
  __int128 *v8; // rdi
  __int128 v9; // kr00_16
  __int64 v10; // r14
  __int128 *v11; // rsi
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  void *v14; // rcx
  __int128 *v15; // rsi
  __int128 *v16; // rbp
  __int128 v17; // xmm1
  void *v18; // rcx
  int v19; // [rsp+20h] [rbp-48h]
  __int128 v20; // [rsp+30h] [rbp-38h] BYREF
  __int128 v21; // [rsp+40h] [rbp-28h]

  result = (a2 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFE0uLL;
  v7 = a2;
  v8 = a1;
  if ( result <= 1024 )
    return sub_1E5DCCD46B0(v8, v7);
  while ( a3 > 0 )
  {
    sub_1E5DCCD4A50(&v20, v8, v7, a4);
    v9 = v20;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( ((v20 - (unsigned __int64)v8) & 0xFFFFFFFFFFFFFFE0uLL) >= (__int64)((v7 - *((_QWORD *)&v20 + 1))
                                                                           & 0xFFFFFFFFFFFFFFE0uLL) )
    {
      sub_1E5DCCD2E40(*((_QWORD *)&v20 + 1), v7, a3, a4);
      v7 = v9;
    }
    else
    {
      sub_1E5DCCD2E40(v8, v20, a3, a4);
      v8 = *((__int128 **)&v9 + 1);
    }
    result = (v7 - (_QWORD)v8) & 0xFFFFFFFFFFFFFFE0uLL;
    if ( result <= 1024 )
      return sub_1E5DCCD46B0(v8, v7);
  }
  v10 = (v7 - (__int64)v8) >> 6;
  if ( v10 > 0 )
  {
    v11 = &v8[2 * v10];
    do
    {
      v12 = *(v11 - 2);
      v11 -= 2;
      --v10;
      v13 = v11[1];
      v20 = v12;
      v21 = v13;
      *(_BYTE *)v11 = 0;
      *((_QWORD *)v11 + 2) = 0;
      *((_QWORD *)v11 + 3) = 15;
      LOBYTE(v19) = a4;
      result = sub_1E5DCCD5520(v8, v10, (v7 - (__int64)v8) >> 5, &v20, v19);
      if ( *((_QWORD *)&v21 + 1) > 0xFu )
      {
        v14 = (void *)v20;
        if ( (unsigned __int64)(*((_QWORD *)&v21 + 1) + 1LL) >= 0x1000 )
        {
          v14 = *(void **)(v20 - 8);
          if ( (unsigned __int64)(v20 - (_QWORD)v14 - 8) > 0x1F )
LABEL_25:
            invalid_parameter_noinfo_noreturn();
        }
        result = operator_delete(v14);
      }
    }
    while ( v10 > 0 );
  }
  if ( (v7 - (__int64)v8) >> 5 >= 2 )
  {
    v15 = (__int128 *)(v7 - 32);
    do
    {
      v16 = v15;
      v17 = v15[1];
      v20 = *v15;
      v21 = v17;
      *(_BYTE *)v15 = 0;
      *((_QWORD *)v15 + 2) = 0;
      *((_QWORD *)v15 + 3) = 15;
      if ( v15 != v8 )
      {
        *v15 = *v8;
        v15[1] = v8[1];
        *((_QWORD *)v8 + 2) = 0;
        *((_QWORD *)v8 + 3) = 15;
        *(_BYTE *)v8 = 0;
      }
      LOBYTE(v19) = a4;
      result = sub_1E5DCCD5520(v8, 0, ((char *)v15 - (char *)v8) >> 5, &v20, v19);
      if ( *((_QWORD *)&v21 + 1) > 0xFu )
      {
        v18 = (void *)v20;
        if ( (unsigned __int64)(*((_QWORD *)&v21 + 1) + 1LL) >= 0x1000 )
        {
          v18 = *(void **)(v20 - 8);
          if ( (unsigned __int64)(v20 - (_QWORD)v18 - 8) > 0x1F )
            goto LABEL_25;
        }
        result = operator_delete(v18);
      }
      v15 -= 2;
    }
    while ( (__int64)(((char *)v16 - (char *)v8) & 0xFFFFFFFFFFFFFFE0uLL) >= 64 );
  }
  return result;
}

