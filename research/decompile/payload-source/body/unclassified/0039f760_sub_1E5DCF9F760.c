// RVA 0x39f760  size 81 B  kind function
// class -
// symbol sub_1E5DCF9F760  category unclassified
// body is Hex-Rays output, unmodified: 0039f760.c
// RVA 0x39F760  EA 0x1E5DCF9F760  size 81
// name sub_1E5DCF9F760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9F760(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 56);
  if ( !v1 )
    return 3;
  v2 = *(_QWORD *)(v1 + 368);
  if ( !v2 )
    return 3;
  if ( *(_BYTE *)(v2 + 569) )
    return 160;
  *(_DWORD *)(v1 + 360) = sub_1E5DCFA1B80(a1, *(_QWORD *)(a1 + 32));
  return 0;
}

