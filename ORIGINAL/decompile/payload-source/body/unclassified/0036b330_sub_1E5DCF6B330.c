// RVA 0x36b330  size 327 B  kind function
// class -
// symbol sub_1E5DCF6B330  category unclassified
// body is Hex-Rays output, unmodified: 0036b330.c
// RVA 0x36B330  EA 0x1E5DCF6B330  size 327
// name sub_1E5DCF6B330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF6B330(__int64 *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v6; // rax
  __int64 v7; // r12
  BOOL v8; // r8d
  int v9; // r15d
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbp
  __int64 v12; // rcx
  __int64 v13; // rcx
  _WORD *i; // r8
  __int16 v15; // ax
  __int64 v17[7]; // [rsp+20h] [rbp-38h] BYREF

  v3 = a3;
  _BitScanReverse64(&v6, a3 | 1);
  v7 = *(_QWORD *)(a2 + 8);
  v8 = a3 < qword_1E5DD191730[byte_1E5DD1916F0[(int)v6]];
  v9 = byte_1E5DD1916F0[(int)v6] - v8;
  v10 = byte_1E5DD1916F0[(int)v6] - (unsigned __int64)v8;
  v11 = v10 + v7;
  if ( (*(_QWORD *)(a2 + 16) >= v10 + v7
     || ((*(void (__fastcall **)(__int64, unsigned __int64))(a2 + 24))(a2, v10 + v7), *(_QWORD *)(a2 + 16) >= v11))
    && (v12 = *(_QWORD *)a2, *(_QWORD *)(a2 + 8) = v11, (v13 = v7 + v12) != 0) )
  {
    for ( i = (_WORD *)(v10 + v13); v3 >= 0x64; *i = v15 )
    {
      --i;
      v15 = *(_WORD *)&a00010203040506_1[2 * (v3 % 0x64)];
      v3 /= 0x64u;
    }
    if ( v3 >= 0xA )
    {
      *(i - 1) = *(_WORD *)&a00010203040506_1[2 * v3];
      *a1 = a2;
    }
    else
    {
      *a1 = a2;
      *((_BYTE *)i - 1) = v3 + 48;
    }
  }
  else
  {
    *a1 = sub_1E5DCF66400(v17, a2, v3, v9)[1];
  }
  return a1;
}

