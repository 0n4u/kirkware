// RVA 0x538220  size 80 B  kind function
// class -
// symbol sub_1E5DD138220  category unclassified
// body is Hex-Rays output, unmodified: 00538220.c
// RVA 0x538220  EA 0x1E5DD138220  size 80
// name sub_1E5DD138220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD138220(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rax
  __int64 v3; // rdx
  unsigned __int16 v4; // r8

  if ( !*(_BYTE *)(*(_QWORD *)a1 + 8LL) && (unsigned int)(*(_DWORD *)(a1 + 8) - 1) <= 1 )
    return 0;
  v2 = *(_QWORD *)(a1 + 112);
  if ( !v2 )
    return *(unsigned __int16 *)(a1 + 424);
  v3 = *(unsigned __int16 *)(v2 + 1978);
  if ( !(_WORD)v3 )
    return *(unsigned __int16 *)(a1 + 424);
  v4 = *(_WORD *)(a1 + 424);
  if ( !v4 )
    return *(unsigned __int16 *)(v2 + 1978);
  result = *(unsigned __int16 *)(a1 + 424);
  if ( v4 >= (unsigned __int16)v3 )
    return v3;
  return result;
}

