// RVA 0x1658d0  size 150 B  kind function
// class -
// symbol sub_1E5DCD658D0  category unclassified
// body is Hex-Rays output, unmodified: 001658d0.c
// RVA 0x1658D0  EA 0x1E5DCD658D0  size 150
// name sub_1E5DCD658D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD658D0(unsigned int *a1, __int64 a2, int a3)
{
  unsigned int v4; // edi
  unsigned int v6; // r8d
  _WORD *v7; // r9
  unsigned int v8; // eax
  unsigned int v9; // edx
  __int64 result; // rax

  v4 = a3 | 0x100;
  do
  {
    v6 = *a1;
    v7 = (_WORD *)(a2 + 2 * ((unsigned __int64)v4 >> 8));
    v8 = (unsigned __int16)*v7;
    v9 = v8 * (*a1 >> 11);
    if ( (v4 & 0x80u) != 0 )
    {
      *((_QWORD *)a1 + 1) += v9;
      v8 -= v8 >> 5;
      v9 = v6 - v9;
    }
    else
    {
      LOWORD(v8) = ((2048 - v8) >> 5) + v8;
    }
    *a1 = v9;
    *v7 = v8;
    result = *a1;
    if ( (unsigned int)result < 0x1000000 )
    {
      *a1 = (_DWORD)result << 8;
      result = sub_1E5DCD65450((__int64)a1);
    }
    v4 *= 2;
  }
  while ( v4 < 0x10000 );
  return result;
}

