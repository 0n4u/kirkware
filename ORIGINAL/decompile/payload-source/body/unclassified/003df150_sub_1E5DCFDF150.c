// RVA 0x3df150  size 296 B  kind function
// class -
// symbol sub_1E5DCFDF150  category unclassified
// body is Hex-Rays output, unmodified: 003df150.c
// RVA 0x3DF150  EA 0x1E5DCFDF150  size 296
// name sub_1E5DCFDF150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDF150(__int64 a1, unsigned int a2, char *a3, unsigned int a4)
{
  __int64 v4; // rbx
  unsigned int v5; // esi
  unsigned int *v9; // r13
  unsigned int v10; // eax
  __int64 v11; // rdi

  v4 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  v9 = (unsigned int *)(v4 + 8296);
  if ( a2 < *(_DWORD *)(v4 + 8296) || *(_BYTE *)(v4 + 8320) )
  {
    if ( (unsigned int)sub_1E5DCF7AAD0(*(_QWORD *)v4, 0) )
      return v5;
    sub_1E5DCF515F0(v4 + 24);
    *(_DWORD *)(v4 + 32) = 0;
    *(_QWORD *)(v4 + 24) = v4 + 104;
    *(_DWORD *)(v4 + 56) = 0;
    *(_QWORD *)(v4 + 48) = v4 + 4200;
    *(_QWORD *)(v4 + 8312) = v9;
    *(_QWORD *)(v4 + 8304) = v9;
    *v9 = 0;
    *(_BYTE *)(v4 + 8320) = 0;
    sub_1E5DCF51680((_QWORD *)(v4 + 24), 0, 0);
  }
  if ( (a2 <= *v9 || !(unsigned int)sub_1E5DCFDEF50((_QWORD *)v4, a2 - *v9)) && a4 )
  {
    do
    {
      v10 = a4;
      if ( *(_DWORD *)(v4 + 8312) - *(_DWORD *)(v4 + 8304) < a4 )
        v10 = *(_DWORD *)(v4 + 8312) - *(_DWORD *)(v4 + 8304);
      v11 = v10;
      memmove(a3, *(const void **)(v4 + 8304), v10);
      *(_QWORD *)(v4 + 8304) += v11;
      a3 += v11;
      *(_DWORD *)(v4 + 8296) += v11;
      v5 += v11;
      a4 -= v11;
    }
    while ( a4 && !(unsigned int)sub_1E5DCFDEE20((_QWORD *)v4) );
  }
  return v5;
}

