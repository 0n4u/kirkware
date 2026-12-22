// RVA 0x424440  size 357 B  kind function
// class -
// symbol sub_1E5DD024440  category unclassified
// body is Hex-Rays output, unmodified: 00424440.c
// RVA 0x424440  EA 0x1E5DD024440  size 357
// name sub_1E5DD024440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD024440(_QWORD *a1, int a2)
{
  __int64 v2; // rax
  __int64 v4; // rsi
  _BYTE *v5; // rax
  _BYTE *v6; // r9
  unsigned int v7; // edi
  const char *v9; // r9
  const char *v10; // r9

  v2 = a1[3];
  v4 = v2 + 1688;
  if ( a2 == 331 )
  {
    if ( *(_BYTE *)(v2 + 1958) == 3 )
    {
      v5 = *(_BYTE **)(v2 + 488);
      v6 = byte_1E5DD243C45;
      if ( v5 )
        v6 = v5;
      v7 = sub_1E5DD03E590(a1, v4, "PASS %s", v6);
      if ( !v7 )
      {
        sub_1E5DD0211D0((__int64)a1, 4u);
        return 0;
      }
      return v7;
    }
  }
  else
  {
    if ( (unsigned int)(a2 - 200) < 0x64 )
      return sub_1E5DD022250((__int64)a1);
    if ( a2 == 332 )
    {
      v9 = (const char *)a1[258];
      if ( v9 )
      {
        v7 = sub_1E5DD03E590(a1, v4, "ACCT %s", v9);
        if ( !v7 )
        {
          sub_1E5DD0211D0((__int64)a1, 5u);
          return 0;
        }
        return v7;
      }
      sub_1E5DCFE90A0((__int64)a1, "ACCT requested but none available");
      return 67;
    }
  }
  v10 = (const char *)a1[259];
  if ( !v10 || *(_BYTE *)(v2 + 1962) )
  {
    sub_1E5DCFE90A0((__int64)a1, "Access denied: %03d", a2);
    return 67;
  }
  v7 = sub_1E5DD03E590(a1, v4, "%s", v10);
  if ( !v7 )
  {
    *(_BYTE *)(v4 + 274) = 1;
    sub_1E5DD0211D0((__int64)a1, 3u);
    return 0;
  }
  return v7;
}

