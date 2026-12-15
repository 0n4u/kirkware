// RVA 0x1df580  size 70 B  kind function
// class -
// symbol sub_1E5DCDDF580  category unknown
// body is Hex-Rays output, unmodified: 001df580.c
// RVA 0x1DF580  EA 0x1E5DCDDF580  size 70
// name sub_1E5DCDDF580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDDF580(int *a1, int a2)
{
  int v3; // ebx
  int v4; // ecx
  int v5; // eax

  v3 = a2;
  v4 = a1[1];
  if ( a2 > v4 )
  {
    if ( v4 )
      v5 = v4 + v4 / 2;
    else
      v5 = 8;
    if ( v5 > a2 )
      a2 = v5;
    sub_1E5DCDDF4F0(a1, a2);
  }
  *a1 = v3;
}

