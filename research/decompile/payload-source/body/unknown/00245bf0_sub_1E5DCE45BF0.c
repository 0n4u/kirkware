// RVA 0x245bf0  size 386 B  kind function
// class -
// symbol sub_1E5DCE45BF0  category unknown
// body is Hex-Rays output, unmodified: 00245bf0.c
// RVA 0x245BF0  EA 0x1E5DCE45BF0  size 386
// name sub_1E5DCE45BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE45BF0(_QWORD *a1)
{
  unsigned __int64 v1; // r10
  _QWORD *v2; // rax
  __int64 v3; // r9
  int v4; // edx
  _QWORD *v5; // rax
  int v6; // edx
  _WORD *v7; // rax
  unsigned __int16 *v8; // r8
  int v9; // edx
  _QWORD *v10; // rax
  int v11; // edx
  _QWORD *v12; // rax
  int v13; // edx
  _QWORD *v14; // rax
  _WORD *v15; // rax
  _QWORD *v16; // rax
  int v17; // edx

  v1 = a1[3];
  v2 = a1;
  v3 = a1[2];
  if ( v1 > 0xF )
    v2 = (_QWORD *)*a1;
  if ( v3 == 5 )
  {
    v4 = *(_DWORD *)v2 - 1633906540;
    if ( *(_DWORD *)v2 == 1633906540 )
      v4 = *((unsigned __int8 *)v2 + 4) - 108;
    if ( !v4 )
      return 1;
  }
  v5 = a1;
  if ( v1 > 0xF )
    v5 = (_QWORD *)*a1;
  if ( v3 == 6 )
  {
    v6 = *(_DWORD *)v5 - 1970562418;
    if ( *(_DWORD *)v5 == 1970562418 )
      v6 = *((unsigned __int16 *)v5 + 2) - 28274;
    if ( !v6 )
      return 1;
  }
  v7 = a1;
  if ( v1 > 0xF )
    v7 = (_WORD *)*a1;
  if ( v3 == 2 && *v7 == 26217 )
    return 1;
  v8 = (unsigned __int16 *)a1;
  if ( v1 > 0xF )
    v8 = (unsigned __int16 *)*a1;
  if ( v3 == 3 )
  {
    v9 = *v8 - 28518;
    if ( *v8 == 28518 )
      v9 = *((unsigned __int8 *)v8 + 2) - 114;
    if ( !v9 )
      return 1;
  }
  v10 = a1;
  if ( v1 > 0xF )
    v10 = (_QWORD *)*a1;
  if ( v3 == 5 )
  {
    v11 = *(_DWORD *)v10 - 1818847351;
    if ( *(_DWORD *)v10 == 1818847351 )
      v11 = *((unsigned __int8 *)v10 + 4) - 101;
    if ( !v11 )
      return 1;
  }
  v12 = a1;
  if ( v1 > 0xF )
    v12 = (_QWORD *)*a1;
  if ( v3 == 6 )
  {
    v13 = *(_DWORD *)v12 - 1701864818;
    if ( *(_DWORD *)v12 == 1701864818 )
      v13 = *((unsigned __int16 *)v12 + 2) - 29793;
    if ( !v13 )
      return 1;
  }
  v14 = a1;
  if ( v1 > 0xF )
    v14 = (_QWORD *)*a1;
  if ( v3 == 8 && *v14 == 0x6E6F6974636E7566LL )
    return 1;
  v15 = a1;
  if ( v1 > 0xF )
    v15 = (_WORD *)*a1;
  if ( v3 == 2 && *v15 == 28516 )
    return 1;
  v16 = a1;
  if ( v1 > 0xF )
    v16 = (_QWORD *)*a1;
  if ( v3 == 5 )
  {
    v17 = *(_DWORD *)v16 - 1634038370;
    if ( *(_DWORD *)v16 == 1634038370 )
      v17 = *((unsigned __int8 *)v16 + 4) - 107;
    if ( !v17 )
      return 1;
  }
  if ( v1 > 0xF )
    a1 = (_QWORD *)*a1;
  return v3 == 4 && *(_DWORD *)a1 == 1869901671;
}

