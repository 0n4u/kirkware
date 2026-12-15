// RVA 0x4db648  size 119 B  kind function
// class -
// symbol sub_1E5DD0DB648  category crt-stl
// body is Hex-Rays output, unmodified: 004db648.c
// RVA 0x4DB648  EA 0x1E5DD0DB648  size 119
// name sub_1E5DD0DB648
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DB648(__int64 a1, int *a2, int **a3, int *a4)
{
  int *v6; // rdx
  unsigned int v7; // ebx

  sub_1E5DD0D3DCC(*a2);
  v6 = a3[1];
  if ( (*(_BYTE *)(qword_1E5DD3E5CD0[(__int64)**a3 >> 6] + 72LL * (**a3 & 0x3F) + 56) & 1) != 0 )
  {
    v7 = sub_1E5DD0DB8B4(**a3, v6);
  }
  else
  {
    *((_BYTE *)v6 + 48) = 1;
    v6[11] = 9;
    v7 = -1;
  }
  sub_1E5DD0D3EB4(*a4);
  return v7;
}

