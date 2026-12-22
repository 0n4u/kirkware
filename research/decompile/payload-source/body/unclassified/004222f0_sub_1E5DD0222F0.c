// RVA 0x4222f0  size 106 B  kind function
// class -
// symbol sub_1E5DD0222F0  category unclassified
// body is Hex-Rays output, unmodified: 004222f0.c
// RVA 0x4222F0  EA 0x1E5DD0222F0  size 106
// name sub_1E5DD0222F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0222F0(__int64 a1)
{
  const char *v2; // r9
  __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 2628) && !*(_BYTE *)(a1 + 2614) )
    return sub_1E5DD0234E0();
  v2 = *(const char **)(*(_QWORD *)(a1 + 24) + 1872LL);
  if ( !v2 )
    return sub_1E5DD0234E0();
  result = sub_1E5DD03E590(a1, *(_QWORD *)(a1 + 24) + 1688LL, "MDTM %s", v2);
  if ( !(_DWORD)result )
  {
    sub_1E5DD0211D0(a1, 0x12u);
    return 0;
  }
  return result;
}

