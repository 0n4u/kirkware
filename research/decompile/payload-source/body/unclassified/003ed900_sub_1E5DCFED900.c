// RVA 0x3ed900  size 532 B  kind function
// class -
// symbol sub_1E5DCFED900  category unclassified
// body is Hex-Rays output, unmodified: 003ed900.c
// RVA 0x3ED900  EA 0x1E5DCFED900  size 532
// name sub_1E5DCFED900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFED900(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int8 a8)
{
  bool v8; // cf
  __int64 v13; // rax
  __int64 v14; // rbx
  bool v15; // zf
  unsigned __int8 v16; // si
  int v17; // eax
  _BYTE *v18; // rax
  char v19; // al
  __int64 v20; // rax
  char v21; // si
  const char *v22; // r8
  __int64 v23; // rax
  char v25; // [rsp+60h] [rbp+8h] BYREF

  v8 = *(_BYTE *)(a1 + 472) < 0x32u;
  v25 = 0;
  if ( !v8 )
    return 0;
  v13 = off_1E5DD2F6DB8(1);
  v14 = v13;
  if ( !v13 )
    return 0;
  v15 = a3 == 0;
  v16 = a8;
  if ( v15 )
    v17 = sub_1E5DCFEF5D0(v13, a2, a5, a8);
  else
    v17 = sub_1E5DCFEEE20(a1, v13, a2, a5, a6, a7, a8);
  if ( v17 || *(_BYTE *)(v14 + 120) && !*(_BYTE *)(v14 + 117) )
    goto LABEL_31;
  if ( *(_BYTE *)(v14 + 121) )
  {
    if ( !*(_BYTE *)(v14 + 117) )
      goto LABEL_31;
    v18 = *(_BYTE **)(v14 + 80);
    if ( !v18 || *v18 != 47 || v18[1] || *(_BYTE *)(v14 + 116) )
      goto LABEL_31;
  }
  v19 = *(_BYTE *)(a2 + 2032);
  if ( !v19 && *(_BYTE *)(a2 + 2033) && !*(_QWORD *)(v14 + 104) )
    goto LABEL_31;
  *(_BYTE *)(v14 + 118) = v19;
  *(_DWORD *)(v14 + 112) = ++*(_DWORD *)(a2 + 2028);
  if ( !a4 )
    sub_1E5DCFEF8E0(a2);
  if ( (unsigned int)sub_1E5DCFEFA10(a1, v14, a2, v16, (__int64)&v25) )
  {
LABEL_31:
    sub_1E5DCFEECF0((LPVOID)v14);
    return 0;
  }
  v20 = sub_1E5DCFEEC00(*(_QWORD *)(v14 + 96));
  sub_1E5DCFFDB20(a2 + 32 * v20, v14, v14);
  v21 = v25;
  if ( *(_BYTE *)(a2 + 2032) )
  {
    v22 = "Added";
    if ( v25 )
      v22 = "Replaced";
    sub_1E5DCFE9190(
      a1,
      "%s cookie %s=\"%s\" for domain %s, path %s, expire %lld",
      v22,
      *(_QWORD *)(v14 + 64),
      *(_QWORD *)(v14 + 72),
      *(_QWORD *)(v14 + 96),
      *(_QWORD *)(v14 + 80),
      *(_QWORD *)(v14 + 104));
  }
  if ( !v21 )
    ++*(_DWORD *)(a2 + 2024);
  v23 = *(_QWORD *)(v14 + 104);
  if ( v23 )
  {
    if ( v23 < *(_QWORD *)(a2 + 2016) )
      *(_QWORD *)(a2 + 2016) = v23;
  }
  return v14;
}

