// RVA 0x3f6ab0  size 109 B  kind function
// class -
// symbol sub_1E5DCFF6AB0  category unclassified
// body is Hex-Rays output, unmodified: 003f6ab0.c
// RVA 0x3F6AB0  EA 0x1E5DCFF6AB0  size 109
// name sub_1E5DCFF6AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFF6AB0(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdx
  __int64 v5; // rcx

  v3 = *a2;
  if ( v3 )
  {
    sub_1E5DCFF9A50(a2[1], v3);
    return 1;
  }
  else if ( !*((_BYTE *)a2 + 30) || *((_BYTE *)a2 + 31) )
  {
    if ( *((_BYTE *)a2 + 29) )
    {
      v5 = a2[1];
      if ( *(_BYTE *)(v5 + 2664) )
      {
        sub_1E5DCFE9190(v5, "Found pending candidate for reuse and CURLOPT_PIPEWAIT is set");
        *((_BYTE *)a2 + 27) = 1;
      }
    }
    *((_BYTE *)a2 + 28) = 0;
    return 0;
  }
  else
  {
    *((_BYTE *)a2 + 27) = 0;
    *((_BYTE *)a2 + 28) = 0;
    return 0;
  }
}

