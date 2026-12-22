// RVA 0x380470  size 439 B  kind function
// class -
// symbol sub_1E5DCF80470  category unclassified
// body is Hex-Rays output, unmodified: 00380470.c
// RVA 0x380470  EA 0x1E5DCF80470  size 439
// name sub_1E5DCF80470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF80470(__int64 a1, int a2, int a3)
{
  int v3; // edi
  __int64 v6; // r11
  int v8; // r9d
  unsigned int v9; // eax
  int v10; // r10d
  int v11; // ebx
  int *v12; // r11
  __int64 v13; // r14
  int v14; // r8d
  int v15; // ecx
  int v16; // ecx
  int v17; // edx
  unsigned int v18; // eax
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  unsigned int v22; // ecx
  int v23; // eax
  unsigned int v24; // ecx

  v3 = *(_DWORD *)(a1 + 4460);
  v6 = *(_QWORD *)(a1 + 4464) + 452LL * a2;
  if ( (v3 & 4) == 0 )
    return (unsigned int)a3;
  v8 = -a3;
  if ( a3 > 0 )
    v8 = a3;
  if ( a2 == 1 )
  {
    if ( (v3 & 2) != 0 )
      goto LABEL_7;
  }
  else if ( (v3 & 1) != 0 )
  {
LABEL_7:
    v9 = *(_DWORD *)(v6 + 68);
    v10 = v8;
    v11 = 98;
    if ( v9 )
    {
      v12 = (int *)(v6 + 76);
      v13 = v9;
      do
      {
        v14 = v10;
        v10 = *v12;
        v15 = *v12;
        v12 += 3;
        v16 = v15 - v8;
        v17 = v11;
        if ( v8 - v10 >= 0 )
          v16 = v8 - v10;
        if ( v16 < v11 )
          v11 = v16;
        if ( v16 >= v17 )
          v10 = v14;
        --v13;
      }
      while ( v13 );
    }
    v18 = (v10 + 32) & 0xFFFFFFC0;
    if ( v8 < v10 )
    {
      if ( v8 > (int)(v18 - 48) )
        v8 = v10;
      v10 = v8;
    }
    else if ( v8 >= (int)(v18 + 48) )
    {
      v10 = v8;
    }
    if ( a2 == 1 )
    {
      if ( v10 >= 64 )
      {
        v23 = v10 + 16;
LABEL_50:
        v19 = v23 & 0xFFFFFFC0;
        goto LABEL_51;
      }
      goto LABEL_45;
    }
    if ( (v3 & 8) != 0 )
    {
      if ( v10 < 64 )
      {
LABEL_45:
        v19 = 64;
        goto LABEL_51;
      }
    }
    else
    {
      if ( v10 < 48 )
      {
        v19 = (v10 + 64) >> 1;
        goto LABEL_51;
      }
      v23 = v10 + 22;
      if ( v10 < 128 )
        goto LABEL_50;
    }
    v23 = v10 + 32;
    goto LABEL_50;
  }
  if ( *(_DWORD *)(v6 + 68) )
  {
    v19 = *(_DWORD *)(v6 + 76);
    v20 = v19 - v8;
    if ( v8 - v19 >= 0 )
      v20 = v8 - v19;
    if ( v20 < 40 )
    {
      if ( v19 < 48 )
        v19 = 48;
      goto LABEL_51;
    }
  }
  if ( v8 >= 54 )
  {
    v19 = v8;
    if ( v8 < 192 )
    {
      v21 = v8 & 0xC0;
      v22 = v8 & 0x3F;
      if ( v22 >= 0xA )
      {
        if ( v22 < 0x16 )
        {
          v19 = v21 + 10;
          goto LABEL_51;
        }
        if ( v22 >= 0x2A && v22 < 0x36 )
        {
          v19 = v21 + 54;
          goto LABEL_51;
        }
      }
      v19 = v22 + v21;
    }
  }
  else
  {
    v19 = v8 + (54 - v8) / 2;
  }
LABEL_51:
  v24 = -v19;
  if ( a3 >= 0 )
    return (unsigned int)v19;
  return v24;
}

