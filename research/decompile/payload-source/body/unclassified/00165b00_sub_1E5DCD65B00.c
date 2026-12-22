// RVA 0x165b00  size 176 B  kind function
// class -
// symbol sub_1E5DCD65B00  category unclassified
// body is Hex-Rays output, unmodified: 00165b00.c
// RVA 0x165B00  EA 0x1E5DCD65B00  size 176
// name sub_1E5DCD65B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD65B00(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v6; // r14
  unsigned int v8; // edi
  int v9; // r8d
  _WORD *v10; // r9
  unsigned int v11; // eax
  unsigned int v12; // edx
  int v13; // ebp

  if ( a3 > 0 )
  {
    v6 = (unsigned int)a3;
    v8 = 1;
    do
    {
      v9 = *(_DWORD *)a1;
      v10 = (_WORD *)(a2 + 2LL * v8);
      v11 = (unsigned __int16)*v10;
      v12 = v11 * (*(_DWORD *)a1 >> 11);
      v13 = a4 & 1;
      if ( (a4 & 1) != 0 )
      {
        *(_QWORD *)(a1 + 8) += v12;
        v11 -= v11 >> 5;
        v12 = v9 - v12;
      }
      else
      {
        LOWORD(v11) = ((2048 - v11) >> 5) + v11;
      }
      *(_DWORD *)a1 = v12;
      *v10 = v11;
      if ( *(_DWORD *)a1 < 0x1000000u )
      {
        *(_DWORD *)a1 <<= 8;
        sub_1E5DCD65450(a1);
      }
      a4 >>= 1;
      v8 = v13 | (2 * v8);
      --v6;
    }
    while ( v6 );
  }
}

