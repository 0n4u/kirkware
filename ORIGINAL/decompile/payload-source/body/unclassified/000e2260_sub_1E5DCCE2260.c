// RVA 0xe2260  size 548 B  kind function
// class -
// symbol sub_1E5DCCE2260  category unclassified
// body is Hex-Rays output, unmodified: 000e2260.c
// RVA 0xE2260  EA 0x1E5DCCE2260  size 548
// name sub_1E5DCCE2260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const void ***__fastcall sub_1E5DCCE2260(_QWORD *a1, const void ***a2)
{
  __int64 v2; // rax
  const void **v3; // rbx
  __int64 v5; // rdx
  const void **v6; // rdi
  unsigned __int64 v7; // rcx
  __int64 v8; // r13
  char *v9; // rcx
  char *v10; // rsi
  __int64 v11; // rdi
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rbp
  char *v16; // rax
  __int64 v17; // rdi
  char *v18; // r14
  char *v19; // rcx
  char *v20; // r8
  _BYTE *v21; // rdx
  size_t v22; // r8
  __int128 v24; // [rsp+20h] [rbp-48h] BYREF
  const void **v25; // [rsp+70h] [rbp+8h]

  v2 = a1[14];
  v3 = (const void **)(a1 + 14);
  if ( v2 != a1[15] )
    a1[15] = v2;
  v5 = *a1;
  v6 = nullptr;
  v7 = a1[13];
  v25 = nullptr;
  if ( v7 < 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - v5) >> 3) && !*(_DWORD *)(56 * v7 + v5) )
  {
    do
    {
      if ( (unsigned __int64)((__int64)(a1[15] - (_QWORD)*v3) >> 4) >= 0x40 )
        break;
      v8 = v5 + 56 * v7;
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)(v8 + 8) + 24LL))(v8 + 8, &v24);
      v9 = (char *)v3[2];
      v10 = (char *)v3[1];
      if ( v10 == v9 )
      {
        v11 = (v10 - (_BYTE *)*v3) >> 4;
        if ( v11 == 0xFFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v12 = v11 + 1;
        v13 = (v9 - (_BYTE *)*v3) >> 4;
        v14 = v13 >> 1;
        if ( v13 <= 0xFFFFFFFFFFFFFFFLL - (v13 >> 1) )
        {
          v15 = v11 + 1;
          if ( v14 + v13 >= v12 )
            v15 = v14 + v13;
          if ( v15 > 0xFFFFFFFFFFFFFFFLL )
            sub_1E5DCC05B10(v13, v14);
        }
        else
        {
          v15 = 0xFFFFFFFFFFFFFFFLL;
        }
        v16 = (char *)operator_new(16 * v15);
        v17 = 16 * v11;
        v18 = v16;
        v19 = v16;
        *(_OWORD *)&v16[v17] = v24;
        v20 = (char *)v3[1];
        v21 = *v3;
        if ( v10 == v20 )
        {
          v22 = v20 - v21;
        }
        else
        {
          memmove(v16, v21, v10 - v21);
          v22 = (_BYTE *)v3[1] - v10;
          v21 = v10;
          v19 = &v18[v17 + 16];
        }
        memmove(v19, v21, v22);
        sub_1E5DCD0DBF0(v3, v18, v12, v15);
        v6 = v25;
      }
      else
      {
        *(_OWORD *)v10 = v24;
        v3[1] = (char *)v3[1] + 16;
      }
      v6 = (const void **)((char *)v6 + (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v8 + 8) + 16LL))(v8 + 8));
      v7 = a1[13] + 1LL;
      a1[13] = v7;
      v5 = *a1;
      v25 = v6;
      if ( v7 >= 0x6DB6DB6DB6DB6DB7LL * ((__int64)(a1[1] - *a1) >> 3) )
        break;
    }
    while ( !*(_DWORD *)(56 * v7 + v5) );
  }
  *a2 = v3;
  a2[1] = v6;
  return a2;
}

