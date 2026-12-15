// RVA 0x207ea0  size 119 B  kind function
// class -
// symbol sub_1E5DCE07EA0  category unclassified
// body is Hex-Rays output, unmodified: 00207ea0.c
// RVA 0x207EA0  EA 0x1E5DCE07EA0  size 119
// name sub_1E5DCE07EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE07EA0(int *a1, int a2)
{
  __int64 v2; // rbp
  unsigned int v3; // esi
  signed int v5; // ecx
  int v6; // edi
  int v7; // eax
  int v8; // edx

  v2 = *a1;
  v3 = (a2 + 7) & 0xFFFFFFFC;
  v5 = a1[1];
  v6 = v3 + v2;
  if ( (int)(v3 + v2) > v5 )
  {
    if ( v5 )
      v7 = v5 + v5 / 2;
    else
      v7 = 8;
    v8 = v3 + v2;
    if ( v7 > v6 )
      v8 = v7;
    sub_1E5DCDDF410(a1, v8);
  }
  *a1 = v6;
  *(_DWORD *)(v2 + *((_QWORD *)a1 + 1)) = v3;
  return v2 + 4 + *((_QWORD *)a1 + 1);
}

