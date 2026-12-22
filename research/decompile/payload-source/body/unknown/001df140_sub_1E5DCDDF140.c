// RVA 0x1df140  size 92 B  kind function
// class -
// symbol sub_1E5DCDDF140  category unknown
// body is Hex-Rays output, unmodified: 001df140.c
// RVA 0x1DF140  EA 0x1E5DCDDF140  size 92
// name sub_1E5DCDDF140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDF140(int *a1, unsigned int *a2)
{
  int v2; // r8d
  int v4; // ecx
  int v6; // ecx
  int v7; // eax
  __int64 result; // rax

  v2 = a1[1];
  v4 = *a1;
  if ( v4 == v2 )
  {
    v6 = v4 + 1;
    if ( v2 )
      v7 = v2 + v2 / 2;
    else
      v7 = 8;
    if ( v7 > v6 )
      v6 = v7;
    sub_1E5DCDDFD30(a1, (unsigned int)v6);
  }
  result = *a2;
  *(_DWORD *)(*((_QWORD *)a1 + 1) + 4LL * (*a1)++) = result;
  return result;
}

