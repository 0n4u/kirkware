// RVA 0x3b6bf0  size 95 B  kind function
// class -
// symbol sub_1E5DCFB6BF0  category unclassified
// body is Hex-Rays output, unmodified: 003b6bf0.c
// RVA 0x3B6BF0  EA 0x1E5DCFB6BF0  size 95
// name sub_1E5DCFB6BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB6BF0(__int64 a1, unsigned int *a2)
{
  __int64 v2; // rsi
  __int64 result; // rax
  _DWORD *v6; // rcx

  v2 = *(_QWORD *)(a1 + 56);
  if ( !*(_BYTE *)(v2 + 88) && (result = sub_1E5DCFBE560(*(_QWORD *)(a1 + 56), *a2, a2[1]), (_DWORD)result)
    || (result = sub_1E5DCFB3E40(v2, a2[2], a2[3]), (_DWORD)result) )
  {
    v6 = *(_DWORD **)(a1 + 48);
    if ( !*v6 )
      *v6 = result;
  }
  return result;
}

