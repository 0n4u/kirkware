// RVA 0x227590  size 149 B  kind function
// class -
// symbol sub_1E5DCE27590  category unclassified
// body is Hex-Rays output, unmodified: 00227590.c
// RVA 0x227590  EA 0x1E5DCE27590  size 149
// name sub_1E5DCE27590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE27590(char *a1, __int64 a2)
{
  char v4; // cl
  __int64 result; // rax
  float v6; // xmm0_4
  float v7; // xmm1_4

  v4 = *a1;
  if ( v4 )
  {
    result = sub_1E5DCE27B60(a1);
    v4 = *a1;
  }
  if ( *((float *)a1 + 16) != *(float *)a2 || *((float *)a1 + 17) != *(float *)(a2 + 4) )
  {
    *((_QWORD *)a1 + 8) = *(_QWORD *)a2;
    v6 = *((float *)a1 + 1) + *((float *)a1 + 16);
    *((float *)a1 + 25) = *((float *)a1 + 2) + *((float *)a1 + 17);
    *((float *)a1 + 24) = v6;
  }
  v7 = *(float *)(a2 + 8);
  if ( *((float *)a1 + 18) != v7 )
  {
    *((float *)a1 + 18) = v7;
    result = *(unsigned int *)(a2 + 12);
    *((_DWORD *)a1 + 19) = result;
  }
  if ( v4 )
    return sub_1E5DCE27770(a1);
  return result;
}

