// RVA 0x3e7110  size 153 B  kind function
// class -
// symbol sub_1E5DCFE7110  category unclassified
// body is Hex-Rays output, unmodified: 003e7110.c
// RVA 0x3E7110  EA 0x1E5DCFE7110  size 153
// name sub_1E5DCFE7110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7110(__int64 a1)
{
  const char ***v2; // rbx
  int v3; // eax
  unsigned int v4; // esi

  if ( !*(_BYTE *)(a1 + 480) )
    return 0;
  v2 = *(const char ****)(a1 + 352);
  sub_1E5DCFE93B0(a1, "client start, rewind readers");
  if ( !v2 )
  {
LABEL_5:
    *(_BYTE *)(a1 + 480) = 0;
    sub_1E5DCFE7A50(a1);
    return 0;
  }
  while ( 1 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, const char ***))(*v2)[7])(a1, v2);
    v4 = v3;
    if ( v3 )
      break;
    v2 = (const char ***)v2[1];
    if ( !v2 )
      goto LABEL_5;
  }
  sub_1E5DCFE90A0(a1, "rewind of client reader '%s' failed: %d", **v2, v3);
  return v4;
}

