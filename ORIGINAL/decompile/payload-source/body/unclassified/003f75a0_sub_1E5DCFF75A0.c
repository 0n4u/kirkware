// RVA 0x3f75a0  size 129 B  kind function
// class -
// symbol sub_1E5DCFF75A0  category unclassified
// body is Hex-Rays output, unmodified: 003f75a0.c
// RVA 0x3F75A0  EA 0x1E5DCFF75A0  size 129
// name sub_1E5DCFF75A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF75A0(__int64 a1, _QWORD *a2, _DWORD *a3, unsigned int a4)
{
  const char *v8; // r8

  if ( *a3 )
  {
    if ( (unsigned int)sub_1E5DCF4B870(a2) && !a4 )
    {
      v8 = (const char *)a2[4];
      if ( v8 )
        sub_1E5DCFE90A0(a1, "Error while processing content unencoding: %s", v8);
      else
        sub_1E5DCFE90A0(a1, "Error while processing content unencoding: Unknown failure within decompression software.");
      a4 = 61;
    }
    *a3 = 0;
  }
  return a4;
}

