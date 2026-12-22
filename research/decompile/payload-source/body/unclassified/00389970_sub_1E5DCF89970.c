// RVA 0x389970  size 151 B  kind function
// class -
// symbol sub_1E5DCF89970  category unclassified
// body is Hex-Rays output, unmodified: 00389970.c
// RVA 0x389970  EA 0x1E5DCF89970  size 151
// name sub_1E5DCF89970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF89970(__int64 a1, __int64 a2, int *a3, char a4)
{
  int v7; // eax

  if ( (unsigned int)sub_1E5DD16BEE0(a2, "interpreter-version") )
    return 12;
  if ( a4 )
    v7 = sub_1E5DD0C6A98(a3, 0, 10);
  else
    v7 = *a3;
  if ( v7 == 35 )
  {
    *(_DWORD *)(a1 + 120) = 35;
    return 0;
  }
  else if ( ((v7 - 38) & 0xFFFFFFFD) != 0 )
  {
    return 7;
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 40;
    return 0;
  }
}

