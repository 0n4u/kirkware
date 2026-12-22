// RVA 0x438650  size 121 B  kind function
// class -
// symbol sub_1E5DD038650  category unclassified
// body is Hex-Rays output, unmodified: 00438650.c
// RVA 0x438650  EA 0x1E5DD038650  size 121
// name sub_1E5DD038650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD038650(__int64 a1)
{
  __int64 v2; // rdi
  _BYTE *v3; // rcx
  bool result; // al

  v2 = *(_QWORD *)(a1 + 24);
  result = true;
  if ( *(_BYTE *)(a1 + 4953) )
  {
    if ( !*(_BYTE *)(a1 + 2644) )
    {
      v3 = *(_BYTE **)(a1 + 3216);
      if ( !v3
        || !sub_1E5DCFE83B0(v3, *(_BYTE **)(v2 + 104))
        || *(_DWORD *)(a1 + 3224) != *(_DWORD *)(v2 + 1996)
        || *(_DWORD *)(a1 + 3228) != *(_DWORD *)(*(_QWORD *)(v2 + 992) + 148LL) )
      {
        return false;
      }
    }
  }
  return result;
}

