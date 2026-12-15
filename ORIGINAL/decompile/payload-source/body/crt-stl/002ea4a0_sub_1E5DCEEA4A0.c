// RVA 0x2ea4a0  size 675 B  kind function
// class -
// symbol sub_1E5DCEEA4A0  category crt-stl
// body is Hex-Rays output, unmodified: 002ea4a0.c
// RVA 0x2EA4A0  EA 0x1E5DCEEA4A0  size 675
// name sub_1E5DCEEA4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEEA4A0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  signed __int64 v4; // rdx
  __int64 v5; // r14
  signed __int64 v6; // r12
  __int64 v7; // rbp
  __int128 *v8; // r13
  __int128 v9; // xmm0
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int128 v12; // xmm1
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rbx
  size_t v16; // r12
  __int64 v17; // rsi
  __int128 *v18; // rdx
  size_t *v19; // rdi
  size_t v20; // rbp
  const void *v21; // rcx
  size_t v22; // r8
  int v23; // eax
  __int64 v24; // rbx
  __int64 v25; // rbx
  unsigned __int64 v26; // rdx
  void *v27; // rcx
  __int128 v28; // [rsp+30h] [rbp-68h] BYREF
  __int128 v29; // [rsp+40h] [rbp-58h]
  __int64 v30; // [rsp+50h] [rbp-48h]
  __int64 v31; // [rsp+A0h] [rbp+8h]
  signed __int64 v32; // [rsp+A8h] [rbp+10h]
  signed __int64 v33; // [rsp+B8h] [rbp+20h]

  result = 0xCCCCCCCCCCCCCCCDuLL;
  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((a2 - a1) >> 3);
  v32 = v4;
  v5 = v4 >> 1;
  if ( v4 >> 1 > 0 )
  {
    v6 = v4 - 1;
    v7 = (v4 - 1) >> 1;
    v33 = v4 - 1;
    v31 = v7;
    v8 = (__int128 *)(a1 + 8 * (v5 + 4 * v5 + 2));
    while ( 1 )
    {
      v9 = *(__int128 *)((char *)v8 - 56);
      v8 = (__int128 *)((char *)v8 - 40);
      v10 = --v5;
      v11 = v5;
      v12 = *v8;
      v28 = v9;
      v29 = v12;
      *((_BYTE *)v8 - 16) = 0;
      *(_QWORD *)v8 = 0;
      *((_QWORD *)v8 + 1) = 15;
      v30 = *((_QWORD *)v8 + 2);
      if ( v5 < v7 )
      {
        do
        {
          v11 = ((__int64)sub_1E5DCC2E140((_QWORD *)(a1 + 40 * (2 * v11 + 2)), (_QWORD *)(a1 + 40 * (2 * v11 + 2) - 40)) >> 63)
              + 2 * v11
              + 2;
          v13 = a1 + 40 * v10;
          sub_1E5DCC1EB30(v13, a1 + 40 * v11);
          *(_QWORD *)(v13 + 32) = *(_QWORD *)(a1 + 40 * v11 + 32);
          v10 = v11;
        }
        while ( v11 < v7 );
        v4 = v32;
      }
      if ( v10 == v7 && (v4 & 1) == 0 )
      {
        v14 = a1 + 40 * v4;
        v15 = a1 + 40 * v10;
        sub_1E5DCC1EB30(v15, v14 - 40);
        *(_QWORD *)(v15 + 32) = *(_QWORD *)(v14 - 8);
        v10 = v6;
      }
      if ( v5 < v10 )
      {
        v16 = v29;
        do
        {
          v17 = (v10 - 1) >> 1;
          v18 = &v28;
          if ( *((_QWORD *)&v29 + 1) > 0xFu )
            v18 = (__int128 *)v28;
          v19 = (size_t *)(a1 + 40 * v17);
          v20 = v19[2];
          v21 = v19;
          if ( v19[3] > 0xF )
            v21 = (const void *)*v19;
          v22 = v19[2];
          if ( v16 < v20 )
            v22 = v16;
          v23 = memcmp(v21, v18, v22);
          if ( v23 )
          {
            if ( v23 >= 0 )
              break;
          }
          else if ( v20 >= v16 )
          {
            break;
          }
          v24 = a1 + 40 * v10;
          sub_1E5DCC1EB30(v24, a1 + 40 * v17);
          *(_QWORD *)(v24 + 32) = v19[4];
          v10 = v17;
        }
        while ( v5 < v17 );
        v7 = v31;
        v6 = v33;
      }
      v25 = a1 + 40 * v10;
      sub_1E5DCC1EB30(v25, (__int64)&v28);
      v26 = *((_QWORD *)&v29 + 1);
      result = v30;
      *(_QWORD *)(v25 + 32) = v30;
      if ( v26 > 0xF )
      {
        v27 = (void *)v28;
        if ( v26 + 1 >= 0x1000 )
        {
          v27 = *(void **)(v28 - 8);
          if ( (unsigned __int64)(v28 - (_QWORD)v27 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        result = operator_delete(v27);
      }
      if ( v5 <= 0 )
        break;
      v4 = v32;
    }
  }
  return result;
}

