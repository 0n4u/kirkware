// RVA 0x1fb950  size 218 B  kind function
// class -
// symbol sub_1E5DCDFB950  category unknown
// body is Hex-Rays output, unmodified: 001fb950.c
// RVA 0x1FB950  EA 0x1E5DCDFB950  size 218
// name sub_1E5DCDFB950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDFB950(__int64 a1, __int64 a2, float a3, __int64 a4, int a5, float a6)
{
  int v6; // edi
  int v8; // eax

  if ( (a4 & 0xFF000000) != 0 )
  {
    v6 = a4;
    if ( a3 >= 0.5 )
    {
      v8 = a5;
      if ( a5 > 0 )
      {
        if ( a5 >= 3 )
        {
          if ( a5 > 512 )
            v8 = 512;
        }
        else
        {
          v8 = 3;
        }
        sub_1E5DCDF93D0(
          a1,
          a2,
          a3 - 0.5,
          a4,
          COERCE_INT((float)((float)((float)v8 - 1.0) * 6.2831855) / (float)v8),
          v8 - 1);
      }
      else
      {
        sub_1E5DCDF8FB0(a1, a2, a3 - 0.5, 0, 48);
        --*(_DWORD *)(a1 + 120);
      }
      sub_1E5DCDF7B00(a1, *(float **)(a1 + 128), *(_DWORD *)(a1 + 120), v6, 1, a6);
      *(_DWORD *)(a1 + 120) = 0;
    }
  }
}

