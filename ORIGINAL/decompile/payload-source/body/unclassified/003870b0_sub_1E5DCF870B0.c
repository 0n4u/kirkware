// RVA 0x3870b0  size 328 B  kind function
// class -
// symbol sub_1E5DCF870B0  category unclassified
// body is Hex-Rays output, unmodified: 003870b0.c
// RVA 0x3870B0  EA 0x1E5DCF870B0  size 328
// name sub_1E5DCF870B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 *__fastcall sub_1E5DCF870B0(_BYTE *a1, __int64 a2, _DWORD *a3, int *a4)
{
  __int64 *v4; // rax
  int v5; // edi
  _BYTE *v8; // rbx
  int v9; // edx
  __int64 v10; // r10
  unsigned __int8 i; // al
  int v12; // r9d
  unsigned __int8 *v13; // rbx
  int v14; // eax
  int v15; // r8d
  int v16; // r9d
  int v17; // eax
  int v18; // r9d
  unsigned __int8 v19; // al
  int v20; // eax
  int v21; // r8d
  int v22; // eax
  int v23; // edx
  int v24; // eax

  v4 = *(__int64 **)(a2 + 48);
  v5 = 0;
  v8 = a1;
  v9 = 0;
  v10 = *v4;
  for ( i = *a1; i == 32; ++v8 )
    i = v8[1];
  v12 = i;
  v13 = v8 + 1;
  if ( i >= 0x80u )
  {
    if ( i >= 0xE0u )
    {
      if ( i >= 0xF0u )
      {
        v14 = 7;
        v15 = 3;
      }
      else
      {
        v14 = 15;
        v15 = 2;
      }
    }
    else
    {
      v14 = 31;
      v15 = 1;
    }
    v16 = v14 & v12;
    do
    {
      v17 = v16 << 6;
      v18 = *v13++ & 0x3F;
      v16 = v17 | v18;
      --v15;
    }
    while ( v15 );
  }
  v19 = *v13;
  if ( *v13 == 32 )
    goto LABEL_24;
  do
  {
    if ( !v19 )
      break;
    ++v13;
    v9 = v19;
    if ( v19 >= 0x80u )
    {
      if ( v19 >= 0xE0u )
      {
        if ( v19 >= 0xF0u )
        {
          v20 = 7;
          v21 = 3;
        }
        else
        {
          v20 = 15;
          v21 = 2;
        }
      }
      else
      {
        v20 = 31;
        v21 = 1;
      }
      v9 &= v20;
      do
      {
        v22 = v9 << 6;
        v23 = *v13++ & 0x3F;
        v9 = v22 | v23;
        --v21;
      }
      while ( v21 );
    }
    v19 = *v13;
  }
  while ( *v13 != 32 );
  if ( !v9 )
  {
LABEL_24:
    v5 = 1;
    v24 = sub_1E5DCF75A40(v10);
  }
  else
  {
    v24 = 0;
  }
  *a3 = v24;
  *a4 = v5;
  return v13;
}

