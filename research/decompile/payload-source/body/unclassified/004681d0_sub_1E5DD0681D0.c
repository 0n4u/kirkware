// RVA 0x4681d0  size 226 B  kind function
// class -
// symbol sub_1E5DD0681D0  category unclassified
// body is Hex-Rays output, unmodified: 004681d0.c
// RVA 0x4681D0  EA 0x1E5DD0681D0  size 226
// name sub_1E5DD0681D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0681D0(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx

  result = *(_QWORD *)(a1 + 56);
  v4 = 0;
  v5 = a3;
  if ( !result )
    goto LABEL_8;
  v8 = 0;
  v9 = 16 - result;
  if ( 16 - result > a3 )
    v9 = a3;
  if ( v9 )
  {
    do
    {
      result = *(unsigned __int8 *)(a2 + v8);
      v10 = v8 + *(_QWORD *)(a1 + 56);
      ++v8;
      *(_BYTE *)(v10 + a1 + 64) = result;
    }
    while ( v8 < v9 );
  }
  *(_QWORD *)(a1 + 56) += v9;
  v5 = a3 - v9;
  a2 += v9;
  if ( *(_QWORD *)(a1 + 56) >= 0x10u )
  {
    result = sub_1E5DD067C80((unsigned int *)a1, a1 + 64, 0x10u);
    *(_QWORD *)(a1 + 56) = 0;
LABEL_8:
    if ( v5 >= 0x10 )
    {
      result = sub_1E5DD067C80((unsigned int *)a1, a2, v5 & 0xFFFFFFFFFFFFFFF0uLL);
      a2 += v5 & 0xFFFFFFFFFFFFFFF0uLL;
      v5 -= v5 & 0xFFFFFFFFFFFFFFF0uLL;
    }
    if ( v5 )
    {
      do
      {
        result = *(unsigned __int8 *)(a2 + v4);
        v11 = v4 + *(_QWORD *)(a1 + 56);
        ++v4;
        *(_BYTE *)(v11 + a1 + 64) = result;
      }
      while ( v4 < v5 );
      *(_QWORD *)(a1 + 56) += v5;
    }
  }
  return result;
}

