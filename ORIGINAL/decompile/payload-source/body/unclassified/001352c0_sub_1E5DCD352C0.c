// RVA 0x1352c0  size 96 B  kind function
// class -
// symbol sub_1E5DCD352C0  category unclassified
// body is Hex-Rays output, unmodified: 001352c0.c
// RVA 0x1352C0  EA 0x1E5DCD352C0  size 96
// name sub_1E5DCD352C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD352C0(__int64 a1)
{
  __int64 result; // rax
  int v2; // r8d
  unsigned int v3; // r9d
  unsigned __int8 *v4; // rcx
  unsigned __int8 v5; // dl

  result = a1;
  while ( 1 )
  {
    v2 = *(_DWORD *)(result + 16);
    v3 = *(_DWORD *)(result + 24);
    if ( v3 >= 1 << v2 )
      break;
    v4 = *(unsigned __int8 **)result;
    if ( *(_QWORD *)result < *(_QWORD *)(result + 8) )
    {
      v5 = *v4;
      *(_QWORD *)result = v4 + 1;
    }
    else
    {
      v5 = 0;
    }
    *(_DWORD *)(result + 16) = v2 + 8;
    *(_DWORD *)(result + 24) = v3 | (v5 << v2);
    if ( v2 + 8 > 24 )
      return result;
  }
  *(_QWORD *)result = *(_QWORD *)(result + 8);
  return result;
}

