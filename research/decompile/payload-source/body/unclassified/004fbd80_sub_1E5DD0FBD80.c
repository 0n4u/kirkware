// RVA 0x4fbd80  size 266 B  kind function
// class -
// symbol sub_1E5DD0FBD80  category unclassified
// body is Hex-Rays output, unmodified: 004fbd80.c
// RVA 0x4FBD80  EA 0x1E5DD0FBD80  size 266
// name sub_1E5DD0FBD80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FBD80(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v8; // rdx

  if ( (a1 & 0x7F000000) == 0x9000000 && (a1 & 0xF600FFFF | 0x8000000) == 0x8000000 )
  {
    v8 = *(_QWORD *)(a2 + 48);
    if ( *(_DWORD *)(a2 + 4) < 0x100u )
    {
      if ( a1 == 151060480 )
        return sub_1E5DD116940(a2, a3, a4, *(_QWORD *)(a2 + 40), v8, a5, a6, a7);
      if ( a1 == 151126016 )
        return sub_1E5DD116130(a2, *(_QWORD *)(a2 + 40), v8, 151126016, a3, a4, a5, a6, a7);
    }
  }
  return 4294967162LL;
}

