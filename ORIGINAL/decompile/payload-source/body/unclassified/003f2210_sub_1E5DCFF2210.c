// RVA 0x3f2210  size 129 B  kind function
// class -
// symbol sub_1E5DCFF2210  category unclassified
// body is Hex-Rays output, unmodified: 003f2210.c
// RVA 0x3F2210  EA 0x1E5DCFF2210  size 129
// name sub_1E5DCFF2210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF2210(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 36) )
  {
    if ( !*(_DWORD *)(a1 + 32) )
    {
      v2 = *(_QWORD *)(a1 + 16);
      *(_OWORD *)(a2 + 5068) = *(_OWORD *)(v2 + 160);
      *(_OWORD *)(a2 + 5084) = *(_OWORD *)(v2 + 176);
      *(_OWORD *)(a2 + 5100) = *(_OWORD *)(v2 + 192);
      *(_OWORD *)(a2 + 5116) = *(_OWORD *)(v2 + 208);
      *(_OWORD *)(a2 + 5132) = *(_OWORD *)(v2 + 224);
      *(_OWORD *)(a2 + 5148) = *(_OWORD *)(v2 + 240);
      *(_DWORD *)(a2 + 5164) = *(_DWORD *)(v2 + 256);
      result = *(_QWORD *)(a1 + 24);
      *(_DWORD *)(a2 + 5168) = *(_DWORD *)(result + 1996);
    }
  }
  return result;
}

