// RVA 0x50af10  size 253 B  kind function
// class -
// symbol sub_1E5DD10AF10  category unclassified
// body is Hex-Rays output, unmodified: 0050af10.c
// RVA 0x50AF10  EA 0x1E5DD10AF10  size 253
// name sub_1E5DD10AF10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10AF10(__int64 a1, unsigned __int64 a2, unsigned __int8 a3)
{
  __int64 v3; // r15
  unsigned __int64 v4; // rsi
  char v5; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  void *v10; // rax
  void *v11; // rbp

  v3 = a3;
  v4 = a2 >> 6;
  v5 = a2 & 0x3F;
  if ( a3 >= 2u )
    return 4294967292LL;
  v8 = *(unsigned __int16 *)(a1 + 10);
  if ( (unsigned __int64)(unsigned int)v8 << 6 > a2 )
  {
LABEL_12:
    *(_QWORD *)(*(_QWORD *)a1 + 8 * v4) &= ~(1LL << v5);
    *(_QWORD *)(*(_QWORD *)a1 + 8 * v4) |= v3 << v5;
    return 0;
  }
  if ( a3 )
  {
    v9 = v4 + 1;
    if ( v4 + 1 > 0x2710 )
      return 4294967280LL;
    if ( v8 < v9 )
    {
      v10 = (void *)sub_1E5DD0C5850(v4 + 1);
      v11 = v10;
      if ( !v10 )
        return 4294967280LL;
      if ( *(_QWORD *)a1 )
      {
        memmove(v10, *(const void **)a1, 8LL * *(unsigned __int16 *)(a1 + 10));
        sub_1E5DD1016D0(*(LPVOID *)a1, 8LL * *(unsigned __int16 *)(a1 + 10));
      }
      *(_WORD *)(a1 + 10) = v9;
      *(_QWORD *)a1 = v11;
    }
    goto LABEL_12;
  }
  return 0;
}

