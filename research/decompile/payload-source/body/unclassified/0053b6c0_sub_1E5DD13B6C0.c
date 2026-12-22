// RVA 0x53b6c0  size 24 B  kind function
// class -
// symbol sub_1E5DD13B6C0  category unclassified
// body is Hex-Rays output, unmodified: 0053b6c0.c
// RVA 0x53B6C0  EA 0x1E5DD13B6C0  size 24
// name sub_1E5DD13B6C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD13B6C0(int a1)
{
  int v1; // ecx
  int v2; // ecx

  v1 = a1 - 1;
  if ( !v1 )
    return 1;
  v2 = v1 - 1;
  if ( !v2 || v2 == 2 )
    return 3;
  else
    return 0;
}

