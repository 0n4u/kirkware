// RVA 0x39f650  size 134 B  kind function
// class -
// symbol sub_1E5DCF9F650  category unclassified
// body is Hex-Rays output, unmodified: 0039f650.c
// RVA 0x39F650  EA 0x1E5DCF9F650  size 134
// name sub_1E5DCF9F650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9F650(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rdi
  int v4; // eax

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 40) < (unsigned __int64)(v1 + 40) )
    return 161;
  v4 = sub_1E5DCFA1B80(a1, v1);
  if ( (unsigned int)(v4 - 2) > 0xE )
    return 3;
  *(_WORD *)(v3 + 176) = v4;
  *(_WORD *)(v3 + 178) = ((__int64)(unsigned int)(*(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 32)) >> 3) - 4;
  *(_WORD *)(a1 + 64) = v4;
  *(_WORD *)(a1 + 66) = *(_WORD *)(v3 + 178);
  return 0;
}

