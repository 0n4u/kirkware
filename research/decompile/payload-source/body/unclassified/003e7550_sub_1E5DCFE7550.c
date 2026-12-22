// RVA 0x3e7550  size 44 B  kind function
// class -
// symbol sub_1E5DCFE7550  category unclassified
// body is Hex-Rays output, unmodified: 003e7550.c
// RVA 0x3E7550  EA 0x1E5DCFE7550  size 44
// name sub_1E5DCFE7550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7550(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  v3 = *(_QWORD *)(a1 + 352);
  if ( !v3 )
    return 26;
  while ( *(_DWORD *)(v3 + 24) != 4 )
  {
    v3 = *(_QWORD *)(v3 + 8);
    if ( !v3 )
      return 26;
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 48LL))(a1, v3, a2);
}

