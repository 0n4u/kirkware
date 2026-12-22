// RVA 0x1fba30  size 190 B  kind function
// class -
// symbol sub_1E5DCDFBA30  category unknown
// body is Hex-Rays output, unmodified: 001fba30.c
// RVA 0x1FBA30  EA 0x1E5DCDFBA30  size 190
// name sub_1E5DCDFBA30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDFBA30(__int64 a1, __int64 a2, float a3, __int64 a4, int a5)
{
  int v5; // edi
  int v7; // eax

  if ( (a4 & 0xFF000000) != 0 )
  {
    v5 = a4;
    if ( a3 >= 0.5 )
    {
      v7 = a5;
      if ( a5 > 0 )
      {
        if ( a5 >= 3 )
        {
          if ( a5 > 512 )
            v7 = 512;
        }
        else
        {
          v7 = 3;
        }
        sub_1E5DCDF93D0(a1, a2, a3, a4, COERCE_INT((float)((float)((float)v7 - 1.0) * 6.2831855) / (float)v7), v7 - 1);
      }
      else
      {
        sub_1E5DCDF8FB0(a1, a2, a3, 0, 48);
        --*(_DWORD *)(a1 + 120);
      }
      sub_1E5DCDF8A20(a1, *(__int64 **)(a1 + 128), *(_DWORD *)(a1 + 120), v5);
      *(_DWORD *)(a1 + 120) = 0;
    }
  }
}

