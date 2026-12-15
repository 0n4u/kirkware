// RVA 0x3833d0  size 462 B  kind function
// class -
// symbol sub_1E5DCF833D0  category unclassified
// body is Hex-Rays output, unmodified: 003833d0.c
// RVA 0x3833D0  EA 0x1E5DCF833D0  size 462
// name sub_1E5DCF833D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF833D0(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  unsigned int v9; // esi
  int v10; // ebx
  int v11; // edi
  int v12; // ebp
  int v13; // r11d
  int v14; // r10d
  unsigned int v15; // eax
  int v16; // r8d
  int v17; // edx
  unsigned int v18; // ecx
  int v19; // eax
  unsigned int v20; // r9d
  int v21; // r8d
  int v22; // r9d
  int v23; // ecx
  int v24; // eax
  int v25; // r10d
  __int64 result; // rax
  int v27; // ecx
  int v28; // r9d

  v9 = 64;
  if ( (*(_BYTE *)(a1 + 4460) & 4) == 0 )
  {
    if ( (*(_BYTE *)(a2 + 12) & 1) != 0 && (*(_BYTE *)(a3 + 12) & 1) != 0 )
    {
      v9 = 55;
      if ( a5 != 1 )
        v9 = 49;
    }
    else
    {
      v9 = 59;
      if ( a5 == 1 )
        v9 = 61;
    }
  }
  v10 = *(_DWORD *)(a3 + 4);
  v11 = *(_DWORD *)(a2 + 4);
  v12 = sub_1E5DCF80470(a1, a5, v10 - v11);
  v13 = 0;
  v14 = a4 + (v10 + v11) / 2 - v12 / 2;
  v15 = ((_BYTE)a4 + (unsigned __int8)((v10 + v11) / 2) - (unsigned __int8)(v12 / 2)) & 0x3F;
  v16 = 64 - v15;
  v17 = ((_BYTE)v14 + (_BYTE)v12) & 0x3F;
  if ( (((_BYTE)a4 + (unsigned __int8)((v10 + v11) / 2) - (unsigned __int8)(v12 / 2)) & 0x3F) != 0
    && (((_BYTE)v14 + (_BYTE)v12) & 0x3F) != 0 )
  {
    if ( v12 > (int)v9 )
    {
      if ( v9 >= 0x40 || v15 < v9 && v16 < (int)v9 && v17 < v9 && 64 - v17 < (int)v9 )
      {
        v18 = v12 & 0x3F;
        if ( v18 >= 0x20 )
        {
          v18 = 64 - v9;
        }
        else if ( v16 <= (int)v18 || v17 <= v18 )
        {
          goto LABEL_36;
        }
        v19 = v9 - v16;
        v13 = v9 - v17;
        v20 = v9 - v16;
        v21 = v16 - v18;
        v22 = -v20;
        if ( v19 > v21 )
          v22 = v21;
        if ( (int)(v17 - v18) <= v13 )
          v13 = v18 - v17;
        v23 = -v22;
        if ( v22 > 0 )
          v23 = v22;
        v24 = -v13;
        if ( v13 > 0 )
          v24 = v13;
        if ( v23 <= v24 )
          v13 = v22;
      }
    }
    else if ( v17 < v12 )
    {
      if ( v16 > v17 )
        v13 = -v17;
      else
        v13 = 64 - v15;
    }
  }
LABEL_36:
  if ( (*(_BYTE *)(a1 + 4460) & 4) == 0 )
  {
    if ( v13 <= 14 )
    {
      if ( v13 < -14 )
        v13 = -14;
    }
    else
    {
      v13 = 14;
    }
  }
  v25 = v13 + v14;
  result = (unsigned int)v13;
  v27 = v25;
  v28 = v25 + v12;
  if ( v11 >= v10 )
  {
    v27 = v25 + v12;
    v28 = v25;
  }
  *(_DWORD *)(a2 + 8) = v27;
  *(_DWORD *)(a3 + 8) = v28;
  return result;
}

