// RVA 0x37af90  size 159 B  kind function
// class -
// symbol sub_1E5DCF7AF90  category unclassified
// body is Hex-Rays output, unmodified: 0037af90.c
// RVA 0x37AF90  EA 0x1E5DCF7AF90  size 159
// name sub_1E5DCF7AF90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF7AF90(int *a1, int *a2, int a3)
{
  int v4; // r14d
  int v6; // edi
  int v7; // edi
  int v8; // ebx
  int v9; // eax

  if ( a1 )
  {
    v4 = a3 << 16;
    if ( a2 )
    {
      v6 = sub_1E5DCF77650(a1[1], a2[3], v4);
      v7 = sub_1E5DCF77650(*a1, a2[2], v4) + v6;
      v8 = sub_1E5DCF77650(a1[1], a2[1], v4);
      v9 = sub_1E5DCF77650(*a1, *a2, v4);
      a1[1] = v7;
      *a1 = v9 + v8;
    }
  }
}

