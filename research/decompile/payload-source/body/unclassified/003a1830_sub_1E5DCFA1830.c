// RVA 0x3a1830  size 494 B  kind function
// class -
// symbol sub_1E5DCFA1830  category unclassified
// body is Hex-Rays output, unmodified: 003a1830.c
// RVA 0x3A1830  EA 0x1E5DCFA1830  size 494
// name sub_1E5DCFA1830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA1830(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  _DWORD *v7; // rdx
  int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  _DWORD *v12; // rdx
  int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  _DWORD *v17; // rdx
  int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  _DWORD *v22; // rdx
  int v23; // eax
  unsigned int v24; // eax
  _WORD *v25; // rcx
  __int64 v26; // r8
  __int16 *v27; // rdx
  __int16 v28; // ax
  unsigned int v29; // eax
  _WORD *v30; // rcx
  __int64 v31; // r8
  __int16 *v32; // rdx
  __int16 v33; // ax
  __int64 result; // rax

  memset((void *)a2, 0, 0xC4u);
  v4 = *(unsigned __int8 *)(a1 + 192);
  *(_BYTE *)(a2 + 8) = v4;
  if ( (_BYTE)v4 )
  {
    v5 = a2 + 12;
    v6 = v4;
    v7 = (_DWORD *)(a1 + 196);
    do
    {
      v5 += 2;
      v8 = *v7++ + 0x8000;
      *(_WORD *)(v5 - 2) = HIWORD(v8);
      --v6;
    }
    while ( v6 );
  }
  v9 = *(unsigned __int8 *)(a1 + 193);
  *(_BYTE *)(a2 + 9) = v9;
  if ( (_BYTE)v9 )
  {
    v10 = a2 + 40;
    v11 = v9;
    v12 = (_DWORD *)(a1 + 252);
    do
    {
      v10 += 2;
      v13 = *v12++ + 0x8000;
      *(_WORD *)(v10 - 2) = HIWORD(v13);
      --v11;
    }
    while ( v11 );
  }
  v14 = *(unsigned __int8 *)(a1 + 194);
  *(_BYTE *)(a2 + 10) = v14;
  if ( (_BYTE)v14 )
  {
    v15 = a2 + 60;
    v16 = v14;
    v17 = (_DWORD *)(a1 + 292);
    do
    {
      v15 += 2;
      v18 = *v17++ + 0x8000;
      *(_WORD *)(v15 - 2) = HIWORD(v18);
      --v16;
    }
    while ( v16 );
  }
  v19 = *(unsigned __int8 *)(a1 + 195);
  *(_BYTE *)(a2 + 11) = v19;
  if ( (_BYTE)v19 )
  {
    v20 = a2 + 88;
    v21 = v19;
    v22 = (_DWORD *)(a1 + 348);
    do
    {
      v20 += 2;
      v23 = *v22++ + 0x8000;
      *(_WORD *)(v20 - 2) = HIWORD(v23);
      --v21;
    }
    while ( v21 );
  }
  *(_DWORD *)(a2 + 108) = *(_DWORD *)(a1 + 388);
  *(_DWORD *)(a2 + 112) = *(_DWORD *)(a1 + 392);
  *(_DWORD *)(a2 + 116) = *(_DWORD *)(a1 + 396);
  *(_WORD *)(a2 + 120) = *(_WORD *)(a1 + 400);
  *(_WORD *)(a2 + 122) = *(_WORD *)(a1 + 404);
  v24 = *(unsigned __int8 *)(a1 + 408);
  *(_BYTE *)(a2 + 124) = v24;
  if ( (_BYTE)v24 )
  {
    v25 = (_WORD *)(a2 + 128);
    v26 = v24;
    v27 = (__int16 *)(a1 + 412);
    do
    {
      v28 = *v27;
      v27 += 2;
      *v25++ = v28;
      --v26;
    }
    while ( v26 );
  }
  v29 = *(unsigned __int8 *)(a1 + 409);
  *(_BYTE *)(a2 + 125) = v29;
  if ( (_BYTE)v29 )
  {
    v30 = (_WORD *)(a2 + 154);
    v31 = v29;
    v32 = (__int16 *)(a1 + 464);
    do
    {
      v33 = *v32;
      v32 += 2;
      *v30++ = v33;
      --v31;
    }
    while ( v31 );
  }
  *(_BYTE *)(a2 + 126) = *(_BYTE *)(a1 + 516);
  *(_DWORD *)(a2 + 184) = *(_DWORD *)(a1 + 528);
  result = *(unsigned int *)(a1 + 524);
  *(_DWORD *)(a2 + 4) = result;
  return result;
}

