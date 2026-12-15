// RVA 0x347b00  size 631 B  kind function
// class -
// symbol sub_1E5DCF47B00  category crt-stl
// body is Hex-Rays output, unmodified: 00347b00.c
// RVA 0x347B00  EA 0x1E5DCF47B00  size 631
// name sub_1E5DCF47B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_UNKNOWN **__fastcall sub_1E5DCF47B00(__int64 a1, __int64 a2)
{
  _UNKNOWN **result; // rax
  __int64 v4; // rdx
  __int64 v5; // r12
  __int128 *v6; // r13
  __int64 v7; // rbp
  __int128 v8; // xmm0
  __int64 v9; // rsi
  __int64 v10; // r14
  __int128 v11; // xmm1
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rbp
  __int128 *v15; // rdx
  const void **v16; // rbx
  const void *v17; // rcx
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // r14
  size_t v20; // r8
  int v21; // eax
  __int128 v22; // [rsp+20h] [rbp-78h] BYREF
  __int128 v23; // [rsp+30h] [rbp-68h]
  _OWORD v24[2]; // [rsp+40h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+8h]
  __int64 v27; // [rsp+A8h] [rbp+10h]
  __int64 v28; // [rsp+B8h] [rbp+20h]

  result = &retaddr;
  v4 = (a2 - a1) >> 6;
  v27 = v4;
  v5 = v4 >> 1;
  if ( v4 >> 1 > 0 )
  {
    v6 = (__int128 *)(a1 + (v5 << 6) + 48);
    v26 = v4 - 1;
    v7 = (v4 - 1) >> 1;
    v28 = v7;
    do
    {
      v8 = *(v6 - 7);
      v6 -= 4;
      v9 = --v5;
      v10 = v5;
      v22 = v8;
      v23 = *(v6 - 2);
      *((_QWORD *)v6 - 3) = 15;
      *((_BYTE *)v6 - 48) = 0;
      *((_QWORD *)v6 - 4) = 0;
      v11 = *v6;
      v24[0] = *(v6 - 1);
      v24[1] = v11;
      *((_BYTE *)v6 - 16) = 0;
      *(_QWORD *)v6 = 0;
      *((_QWORD *)v6 + 1) = 15;
      if ( v5 < v7 )
      {
        do
        {
          v10 = ((__int64)sub_1E5DCC2E140(
                            (_QWORD *)(a1 + ((2 * v10 + 2) << 6)),
                            (_QWORD *)(a1 + ((2 * v10 + 2) << 6) - 64)) >> 63)
              + 2 * v10
              + 2;
          v12 = a1 + (v10 << 6);
          sub_1E5DCC1EB30((v9 << 6) + a1, v12);
          sub_1E5DCC1EB30((v9 << 6) + a1 + 32, v12 + 32);
          v9 = v10;
        }
        while ( v10 < v7 );
        v4 = v27;
      }
      if ( v9 == v7 && (v4 & 1) == 0 )
      {
        v13 = v4 << 6;
        sub_1E5DCC1EB30((v9 << 6) + a1, (v4 << 6) + a1 - 64);
        sub_1E5DCC1EB30((v9 << 6) + a1 + 32, v13 + a1 - 32);
        v9 = v26;
      }
      if ( v5 < v9 )
      {
        do
        {
          v14 = (v9 - 1) >> 1;
          v15 = &v22;
          v16 = (const void **)(a1 + (v14 << 6));
          v17 = v16;
          if ( *((_QWORD *)&v23 + 1) > 0xFu )
            v15 = (__int128 *)v22;
          v18 = (unsigned __int64)v16[2];
          if ( (unsigned __int64)v16[3] > 0xF )
            v17 = *v16;
          v19 = v23;
          v20 = (size_t)v16[2];
          if ( (unsigned __int64)v23 < v18 )
            v20 = v23;
          v21 = memcmp(v17, v15, v20);
          if ( v21 )
          {
            if ( v21 >= 0 )
              break;
          }
          else if ( v18 >= v19 )
          {
            break;
          }
          sub_1E5DCC1EB30((v9 << 6) + a1, (__int64)v16);
          sub_1E5DCC1EB30((v9 << 6) + a1 + 32, (__int64)(v16 + 4));
          v9 = (v9 - 1) >> 1;
        }
        while ( v5 < v14 );
        v7 = v28;
      }
      sub_1E5DCC1EB30((v9 << 6) + a1, (__int64)&v22);
      sub_1E5DCC1EB30((v9 << 6) + a1 + 32, (__int64)v24);
      sub_1E5DCCEA930((__int64)&v22);
      v4 = v27;
      result = nullptr;
    }
    while ( v5 > 0 );
  }
  return result;
}

