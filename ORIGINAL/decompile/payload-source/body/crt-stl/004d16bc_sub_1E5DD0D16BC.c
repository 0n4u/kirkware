// RVA 0x4d16bc  size 83 B  kind function
// class -
// symbol sub_1E5DD0D16BC  category crt-stl
// body is Hex-Rays output, unmodified: 004d16bc.c
// RVA 0x4D16BC  EA 0x1E5DD0D16BC  size 83
// name sub_1E5DD0D16BC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D16BC(__int64 a1, __int64 *a2)
{
  unsigned __int8 *v4; // rax
  unsigned int v5; // ebx

  while ( 1 )
  {
    v4 = *(unsigned __int8 **)(a1 + 16);
    if ( v4 == *(unsigned __int8 **)(a1 + 8) )
      break;
    v5 = *v4;
    *(_QWORD *)(a1 + 16) = v4 + 1;
    if ( !(unsigned int)sub_1E5DD0C6A20(v5, 8, a2) )
      return v5;
  }
  return (unsigned int)-1;
}

