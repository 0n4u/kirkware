// RVA 0x436320  size 135 B  kind function
// class -
// symbol sub_1E5DD036320  category unclassified
// body is Hex-Rays output, unmodified: 00436320.c
// RVA 0x436320  EA 0x1E5DD036320  size 135
// name sub_1E5DD036320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD036320(__int64 a1)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 result; // rax

  if ( *(_QWORD *)a1 )
  {
    v2 = 0;
    if ( *(_QWORD *)(a1 + 32) )
    {
      v3 = 0;
      do
      {
        sub_1E5DCFFDBA0(v3 + *(_QWORD *)a1, a1);
        ++v2;
        v3 += 32;
      }
      while ( v2 < *(_QWORD *)(a1 + 32) );
    }
    result = off_1E5DD2F6DA0(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 40) = 0;
    *(_QWORD *)(a1 + 32) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = 0;
    *(_QWORD *)(a1 + 32) = 0;
  }
  return result;
}

