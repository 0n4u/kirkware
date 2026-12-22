// RVA 0x165a40  size 181 B  kind function
// class -
// symbol sub_1E5DCD65A40  category unclassified
// body is Hex-Rays output, unmodified: 00165a40.c
// RVA 0x165A40  EA 0x1E5DCD65A40  size 181
// name sub_1E5DCD65A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD65A40(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  int v5; // ebp
  unsigned int v8; // edi
  int v9; // r8d
  _WORD *v10; // r9
  unsigned int v11; // eax
  unsigned int v12; // edx

  if ( a3 )
  {
    v5 = a3;
    v8 = 1;
    do
    {
      v9 = *(_DWORD *)a1;
      --v5;
      v10 = (_WORD *)(a2 + 2LL * v8);
      v11 = (unsigned __int16)*v10;
      v12 = v11 * (*(_DWORD *)a1 >> 11);
      if ( ((a4 >> v5) & 1) != 0 )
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
      v8 = (a4 >> v5) & 1 | (2 * v8);
    }
    while ( v5 );
  }
}

