// RVA 0x3eea70  size 232 B  kind function
// class -
// symbol sub_1E5DCFEEA70  category unclassified
// body is Hex-Rays output, unmodified: 003eea70.c
// RVA 0x3EEA70  EA 0x1E5DCFEEA70  size 232
// name sub_1E5DCFEEA70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEEA70(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r11
  unsigned __int64 v3; // rcx
  __int64 v4; // r10
  __int64 v5; // rdx
  unsigned int v6; // r8d
  unsigned __int64 v7; // rax
  __int64 v8; // r9
  unsigned __int64 v9; // rdx
  bool v10; // cf
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  __int64 v14; // r9
  unsigned __int64 v15; // rdx
  __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx

  v2 = *a1;
  v3 = 0;
  v4 = *a2;
  v5 = *(_QWORD *)(v2 + 80);
  v6 = -1;
  if ( v5 )
  {
    v7 = -1;
    do
      ++v7;
    while ( *(_BYTE *)(v5 + v7) );
  }
  else
  {
    v7 = 0;
  }
  v8 = *(_QWORD *)(v4 + 80);
  if ( v8 )
  {
    v9 = -1;
    do
      ++v9;
    while ( *(_BYTE *)(v8 + v9) );
  }
  else
  {
    v9 = 0;
  }
  v10 = v7 < v9;
  if ( v7 != v9 )
    goto LABEL_12;
  v12 = *(_QWORD *)(v2 + 96);
  if ( v12 )
  {
    v13 = -1;
    do
      ++v13;
    while ( *(_BYTE *)(v12 + v13) );
  }
  else
  {
    v13 = 0;
  }
  v14 = *(_QWORD *)(v4 + 96);
  if ( v14 )
  {
    v15 = -1;
    do
      ++v15;
    while ( *(_BYTE *)(v14 + v15) );
  }
  else
  {
    v15 = 0;
  }
  v10 = v13 < v15;
  if ( v13 != v15 )
    goto LABEL_12;
  v16 = *(_QWORD *)(v2 + 64);
  if ( v16 )
  {
    v17 = -1;
    do
      ++v17;
    while ( *(_BYTE *)(v16 + v17) );
  }
  else
  {
    v17 = 0;
  }
  v18 = *(_QWORD *)(v4 + 64);
  if ( v18 )
  {
    v3 = -1;
    do
      ++v3;
    while ( *(_BYTE *)(v18 + v3) );
  }
  v10 = v17 < v3;
  if ( v17 == v3 )
  {
    if ( *(_DWORD *)(v4 + 112) > *(_DWORD *)(v2 + 112) )
      return 1;
    return v6;
  }
  else
  {
LABEL_12:
    if ( v10 )
      return 1;
    return v6;
  }
}

