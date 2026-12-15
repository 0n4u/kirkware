// RVA 0x3f6d70  size 274 B  kind function
// class -
// symbol sub_1E5DCFF6D70  category unclassified
// body is Hex-Rays output, unmodified: 003f6d70.c
// RVA 0x3F6D70  EA 0x1E5DCFF6D70  size 274
// name sub_1E5DCFF6D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF6D70(__int64 a1, __int64 a2)
{
  const char *v4; // rax
  __int64 v5; // r8
  unsigned __int8 v6; // cl
  bool v7; // cf
  const char *v8; // r8

  v4 = sub_1E5DCF4E2F0();
  v5 = 0;
  *(_QWORD *)(a2 + 16472) = sub_1E5DCFF7920;
  *(_QWORD *)(a2 + 16480) = sub_1E5DCFF7930;
  while ( 1 )
  {
    v6 = v4[v5++];
    v7 = v6 < (unsigned __int8)a1204[v5 - 1];
    if ( v6 != a1204[v5 - 1] )
      break;
    if ( v5 == 8 )
    {
      v7 = v6 < (unsigned __int8)a1204[7];
      break;
    }
  }
  if ( v7 )
  {
    sub_1E5DCFE90A0(a1, "too old zlib version: %s", v4);
    return 2;
  }
  else if ( (unsigned int)sub_1E5DCF49D00((_QWORD *)(a2 + 16424), 47, "1.3.1", 88) )
  {
    v8 = *(const char **)(a2 + 16456);
    if ( v8 )
      sub_1E5DCFE90A0(a1, "Error while processing content unencoding: %s", v8);
    else
      sub_1E5DCFE90A0(a1, "Error while processing content unencoding: Unknown failure within decompression software.");
    return 61;
  }
  else
  {
    *(_DWORD *)(a2 + 32) = 4;
    return 0;
  }
}

