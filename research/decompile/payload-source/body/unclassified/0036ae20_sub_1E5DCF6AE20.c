// RVA 0x36ae20  size 278 B  kind function
// class -
// symbol sub_1E5DCF6AE20  category unclassified
// body is Hex-Rays output, unmodified: 0036ae20.c
// RVA 0x36AE20  EA 0x1E5DCF6AE20  size 278
// name sub_1E5DCF6AE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF6AE20(__int64 *a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // edi
  unsigned int v5; // edx
  __int64 v6; // r12
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // rcx
  _WORD *i; // rcx
  __int16 v13; // ax
  __int64 v15[7]; // [rsp+20h] [rbp-38h] BYREF

  v4 = a3;
  _BitScanReverse(&v5, a3 | 1);
  v6 = *(_QWORD *)(a2 + 8);
  v8 = ((unsigned __int64)a3 + qword_1E5DD1917E0[v5]) >> 32;
  v9 = (int)v8 + v6;
  if ( (*(_QWORD *)(a2 + 16) >= v9
     || ((*(void (__fastcall **)(__int64, __int64))(a2 + 24))(a2, (int)v8 + v6), *(_QWORD *)(a2 + 16) >= v9))
    && (v10 = *(_QWORD *)a2, *(_QWORD *)(a2 + 8) = v9, (v11 = v6 + v10) != 0) )
  {
    for ( i = (_WORD *)((int)v8 + v11); v4 >= 0x64; *i = v13 )
    {
      --i;
      v13 = *(_WORD *)&a00010203040506_1[2 * (v4 % 0x64)];
      v4 /= 0x64u;
    }
    *a1 = a2;
    if ( v4 >= 0xA )
      *(i - 1) = *(_WORD *)&a00010203040506_1[2 * v4];
    else
      *((_BYTE *)i - 1) = v4 + 48;
  }
  else
  {
    *a1 = sub_1E5DCF66330(v15, a2, v4, v8)[1];
  }
  return a1;
}

