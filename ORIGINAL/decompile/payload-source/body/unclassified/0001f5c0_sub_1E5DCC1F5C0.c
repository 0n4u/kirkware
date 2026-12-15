// RVA 0x1f5c0  size 84 B  kind function
// class -
// symbol sub_1E5DCC1F5C0  category unclassified
// body is Hex-Rays output, unmodified: 0001f5c0.c
// RVA 0x1F5C0  EA 0x1E5DCC1F5C0  size 84
// name sub_1E5DCC1F5C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1F5C0(__int64 a1, _BYTE *a2, _BYTE *a3, double a4, signed int a5)
{
  if ( a5 >= 0 )
  {
    if ( a5 >= 1000000000 )
    {
      *(_QWORD *)a1 = a3;
      *(_DWORD *)(a1 + 8) = 132;
      return a1;
    }
    else
    {
      sub_1E5DCC17890(a1, a2, a3, a4, a5);
      return a1;
    }
  }
  else
  {
    sub_1E5DCC17890(a1, a2, a3, a4, 6u);
    return a1;
  }
}

