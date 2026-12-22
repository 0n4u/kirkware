// RVA 0x3c4ec0  size 221 B  kind function
// class -
// symbol sub_1E5DCFC4EC0  category unclassified
// body is Hex-Rays output, unmodified: 003c4ec0.c
// RVA 0x3C4EC0  EA 0x1E5DCFC4EC0  size 221
// name sub_1E5DCFC4EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC4EC0(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned __int8 *v5; // rax
  unsigned int v6; // r8d
  unsigned int v7; // ebx

  v3 = *(_QWORD *)(a1 + 24);
  v5 = (unsigned __int8 *)sub_1E5DCFD0EA0(v3 + 6, a3);
  if ( !v5 )
    return 0xFFFFFFFFLL;
  v6 = v5[3] | ((v5[2] | ((v5[1] | (*v5 << 8)) << 8)) << 8);
  v7 = v5[7] | ((v5[6] | ((v5[5] | (v5[4] << 8)) << 8)) << 8);
  if ( v6 && (unsigned int)sub_1E5DCFD0CA0(v3 + v6, a2) )
    return 1;
  if ( v7 )
    return (unsigned int)((unsigned int)sub_1E5DCFD0D40(v3 + v7, a2) != 0) - 1;
  else
    return 0xFFFFFFFFLL;
}

