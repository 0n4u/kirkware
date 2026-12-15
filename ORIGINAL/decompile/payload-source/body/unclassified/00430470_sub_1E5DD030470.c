// RVA 0x430470  size 78 B  kind function
// class -
// symbol sub_1E5DD030470  category unclassified
// body is Hex-Rays output, unmodified: 00430470.c
// RVA 0x430470  EA 0x1E5DD030470  size 78
// name sub_1E5DD030470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD030470(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v5; // rax
  unsigned int v6; // ecx

  if ( !a3 )
    return 14;
  if ( *a2 == 91 )
    return sub_1E5DD0306F0();
  v5 = sub_1E5DD0C72A0(a2, " \r\n\t/:#?!@{}[]\\$'\"^`*<>=;,+&()%");
  v6 = 0;
  if ( a3 != v5 )
    return 21;
  return v6;
}

