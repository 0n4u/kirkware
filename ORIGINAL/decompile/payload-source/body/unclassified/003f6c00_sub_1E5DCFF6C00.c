// RVA 0x3f6c00  size 184 B  kind function
// class -
// symbol sub_1E5DCFF6C00  category unclassified
// body is Hex-Rays output, unmodified: 003f6c00.c
// RVA 0x3F6C00  EA 0x1E5DCFF6C00  size 184
// name sub_1E5DCFF6C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF6C00(__int64 a1, __int64 a2)
{
  const char *v4; // r8

  *(_QWORD *)(a2 + 16472) = sub_1E5DCFF7920;
  *(_QWORD *)(a2 + 16480) = sub_1E5DCFF7930;
  if ( (unsigned int)sub_1E5DCF49EC0((_QWORD *)(a2 + 16424), "1.3.1", 88) )
  {
    v4 = *(const char **)(a2 + 16456);
    if ( v4 )
      sub_1E5DCFE90A0(a1, "Error while processing content unencoding: %s", v4);
    else
      sub_1E5DCFE90A0(a1, "Error while processing content unencoding: Unknown failure within decompression software.");
    return 61;
  }
  else
  {
    *(_DWORD *)(a2 + 32) = 1;
    return 0;
  }
}

