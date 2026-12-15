// RVA 0x3f16a0  size 107 B  kind function
// class -
// symbol sub_1E5DCFF16A0  category unclassified
// body is Hex-Rays output, unmodified: 003f16a0.c
// RVA 0x3F16A0  EA 0x1E5DCFF16A0  size 107
// name sub_1E5DCFF16A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF16A0(_DWORD *a1, __int64 a2, int a3)
{
  size_t v3; // rax

  *a1 = *(_DWORD *)(a2 + 4);
  if ( a3 == 3 )
  {
    a1[1] = 1;
    a1[2] = 6;
  }
  else if ( a3 == 6 )
  {
    *(_QWORD *)(a1 + 1) = 1;
  }
  else
  {
    a1[1] = 2;
    a1[2] = 17;
  }
  v3 = *(unsigned int *)(a2 + 16);
  a1[3] = v3;
  if ( (unsigned int)v3 > 0x80 )
    return 100;
  memmove(a1 + 4, *(const void **)(a2 + 32), v3);
  return 0;
}

