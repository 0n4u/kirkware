// RVA 0x4f1db0  size 116 B  kind function
// class -
// symbol sub_1E5DD0F1DB0  category unclassified
// body is Hex-Rays output, unmodified: 004f1db0.c
// RVA 0x4F1DB0  EA 0x1E5DD0F1DB0  size 116
// name sub_1E5DD0F1DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F1DB0(__int64 a1)
{
  unsigned int v1; // r10d
  int v3; // r8d
  __int64 result; // rax
  int v5; // edx
  int v6; // ecx
  int v7; // ecx

  v1 = *(_DWORD *)(a1 + 772);
  v3 = 1024;
  result = *(unsigned int *)(a1 + 100);
  v5 = 1 << ((v1 >> 6) & 0x3F);
  if ( (_DWORD)result )
    v3 = *(_DWORD *)(a1 + 100);
  if ( (_DWORD)result != v5 && (v1 & 4) == 0 )
  {
    if ( *(_QWORD *)(a1 + 136) )
      v6 = *(_DWORD *)(a1 + 88);
    else
      v6 = 0;
    v7 = *(_DWORD *)(a1 + 132) + v6;
    if ( v3 < v7 )
      v3 = v7;
    if ( (v1 & 0x10) != 0 )
    {
      for ( result = (unsigned int)(v5 >> 1); (int)result >= v3; result = (unsigned int)((int)result >> 1) )
        v5 = result;
    }
    *(_DWORD *)(a1 + 768) = v5;
  }
  return result;
}

