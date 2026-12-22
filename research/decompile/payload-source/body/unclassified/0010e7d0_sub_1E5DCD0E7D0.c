// RVA 0x10e7d0  size 127 B  kind function
// class -
// symbol sub_1E5DCD0E7D0  category unclassified
// body is Hex-Rays output, unmodified: 0010e7d0.c
// RVA 0x10E7D0  EA 0x1E5DCD0E7D0  size 127
// name sub_1E5DCD0E7D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0E7D0(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rdi
  _QWORD *v5; // rbx
  __int64 v6; // rsi

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = a1 + 40;
    v6 = a3 - (_QWORD)a1;
    do
    {
      sub_1E5DCD17B00(v3, v5 - 40);
      v3 += 328;
      *(_DWORD *)((char *)v5 + v6 - 8) = *((_DWORD *)v5 - 2);
      *(_QWORD *)((char *)v5 + v6) = *v5;
      v5 += 41;
    }
    while ( v5 - 40 != a2 );
  }
  return v3;
}

