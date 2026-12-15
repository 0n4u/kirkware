// RVA 0x39f7c0  size 246 B  kind function
// class -
// symbol sub_1E5DCF9F7C0  category unclassified
// body is Hex-Rays output, unmodified: 0039f7c0.c
// RVA 0x39F7C0  EA 0x1E5DCF9F7C0  size 246
// name sub_1E5DCF9F7C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9F7C0(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rbx
  unsigned int v4; // r14d
  __int64 result; // rax
  unsigned int v6; // eax

  v1 = *(_QWORD *)(a1 + 56);
  if ( !v1 )
    return 3;
  v3 = *(_QWORD *)(v1 + 368);
  if ( !v3 )
    return 3;
  v4 = *(_DWORD *)(v3 + 616);
  if ( *(_BYTE *)(v3 + 568)
    && *(_DWORD *)(v3 + 584) == *(_DWORD *)(v1 + 360)
    && *(_DWORD *)(v3 + 588) == v4
    && (!v4 || !memcmp(*(const void **)(v3 + 624), *(const void **)(v3 + 592), 4LL * v4))
    || (result = sub_1E5DCF9D030(v3 + 568, *(_DWORD *)(v1 + 360), v4, *(_DWORD **)(v3 + 624)), !(_DWORD)result) )
  {
    v6 = sub_1E5DCFA1B80(a1, *(_QWORD *)(a1 + 40) - 8LL);
    if ( v6 <= *(_DWORD *)(a1 + 48) )
    {
      result = sub_1E5DCF9F910(v3, a1, v6);
      *(_BYTE *)(v3 + 569) = 1;
    }
    else
    {
      return 3;
    }
  }
  return result;
}

