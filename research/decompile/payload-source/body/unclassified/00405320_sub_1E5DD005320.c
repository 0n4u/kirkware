// RVA 0x405320  size 253 B  kind function
// class -
// symbol sub_1E5DD005320  category unclassified
// body is Hex-Rays output, unmodified: 00405320.c
// RVA 0x405320  EA 0x1E5DD005320  size 253
// name sub_1E5DD005320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD005320(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  __int64 v12; // r8
  const char *v14; // rax
  __int64 v15; // rax

  *a1 = 0;
  v12 = off_1E5DD2F6DB8(1);
  if ( !v12 )
    return 27;
  if ( a4 == 2 )
  {
    v14 = "ipv4";
  }
  else
  {
    v14 = (const char *)&unk_1E5DD26FE8C;
    if ( a4 == 23 )
      v14 = "ipv6";
  }
  *(_QWORD *)v12 = v14;
  *(_QWORD *)(v12 + 48) = a5;
  *(_QWORD *)(v12 + 56) = a6;
  *(_QWORD *)(v12 + 32) = a2;
  *(_QWORD *)(v12 + 16) = a3;
  *(_QWORD *)(v12 + 8) = a3;
  *(_DWORD *)(v12 + 24) = a4;
  if ( a3 )
  {
    while ( 1 )
    {
      a3 = *(_QWORD *)(a3 + 40);
      if ( !a3 )
        break;
      if ( *(_DWORD *)(a3 + 4) == a4 )
      {
        v15 = a7 / 2;
        if ( a7 <= 600 )
          v15 = a7;
        goto LABEL_14;
      }
    }
  }
  v15 = a7;
LABEL_14:
  *(_QWORD *)(v12 + 80) = v15;
  *(_DWORD *)(v12 + 88) = a8;
  *(_DWORD *)(v12 + 92) = 7;
  *a1 = v12;
  return 0;
}

