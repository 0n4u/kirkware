// RVA 0x564c20  size 627 B  kind function
// class -
// symbol sub_1E5DD164C20  category unclassified
// body is Hex-Rays output, unmodified: 00564c20.c
// RVA 0x564C20  EA 0x1E5DD164C20  size 627
// name sub_1E5DD164C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD164C20(_BYTE *a1, __int64 a2, int a3, _QWORD *a4, int a5)
{
  __int64 v5; // rdi
  __int64 v6; // rbp
  __int64 v7; // r11
  __int64 v9; // rsi
  unsigned int v12; // r14d
  __int64 v13; // r10
  __int64 v14; // r12
  __int64 v15; // r8
  char *v16; // r9
  int v17; // ecx
  unsigned __int8 *v18; // rdi
  _BYTE *v19; // rdx
  char v20; // al
  _BYTE *v21; // rcx
  char v22; // al
  unsigned __int8 *v23; // rcx
  unsigned __int8 v24; // dl
  unsigned __int8 *i; // rcx
  unsigned __int8 v26; // dl
  unsigned int v27; // edx
  unsigned __int16 v28; // bp
  _BYTE *j; // rsi
  int v30; // eax
  int v31; // edx
  char *v32; // rdi
  _BYTE *v33; // r8
  char v34; // cl

  v5 = a4[4];
  v6 = 0;
  v7 = a4[2];
  v9 = a4[1];
  v12 = 0;
  v13 = 3 * a5;
  v14 = *(unsigned __int8 *)(v13 + v5 + 1);
  v15 = *(unsigned __int16 *)(v7 + 2LL * *(unsigned __int8 *)(v13 + v5));
  v16 = (char *)(v15 + v9 + 1);
  v17 = *(unsigned __int8 *)(v15 + v9);
  v18 = (unsigned __int8 *)(v9 + *(unsigned __int16 *)(v7 + 2LL * *(unsigned __int8 *)(v13 + v5 + 2)));
  if ( *(_BYTE *)(v15 + v9) )
  {
    v19 = a1;
    v12 = *(unsigned __int8 *)(v15 + v9);
    do
    {
      v20 = *v16++;
      *v19++ = v20;
      --v17;
    }
    while ( v17 );
  }
  if ( (unsigned int)v14 > 9 )
  {
    if ( (unsigned int)(v14 - 12) <= 8 )
    {
      a2 = v14 + a2 - 11;
      a3 += 11 - v14;
    }
  }
  else
  {
    a3 -= v14;
  }
  if ( a3 > 0 )
  {
    v21 = &a1[v12];
    v12 += a3;
    do
    {
      v22 = *(_BYTE *)(a2 + v6++);
      *v21++ = v22;
    }
    while ( v6 < a3 );
  }
  switch ( (_BYTE)v14 )
  {
    case 0xA:
      v23 = &a1[v12 - a3];
      v24 = *v23;
      if ( *v23 >= 0xC0u )
      {
        if ( v24 >= 0xE0u )
          v23[2] ^= 5u;
        else
          v23[1] ^= 0x20u;
      }
      else if ( (unsigned __int8)(v24 - 97) <= 0x19u )
      {
        *v23 = v24 ^ 0x20;
      }
      break;
    case 0xB:
      for ( i = &a1[v12 - a3]; a3 > 0; i += v27 )
      {
        v26 = *i;
        if ( *i >= 0xC0u )
        {
          if ( v26 >= 0xE0u )
          {
            i[2] ^= 5u;
            v27 = 3;
          }
          else
          {
            i[1] ^= 0x20u;
            v27 = 2;
          }
        }
        else
        {
          if ( (unsigned __int8)(v26 - 97) <= 0x19u )
            *i = v26 ^ 0x20;
          v27 = 1;
        }
        a3 -= v27;
      }
      break;
    case 0x15:
      sub_1E5DD164EA0(
        &a1[v12 - a3],
        (unsigned int)a3,
        (unsigned __int16)(*(unsigned __int8 *)(a4[5] + 2 * a5) + (*(unsigned __int8 *)(a4[5] + 2 * a5 + 1LL) << 8)),
        2 * a5);
      break;
    case 0x16:
      v28 = *(unsigned __int8 *)(a4[5] + 2 * a5) + (*(unsigned __int8 *)(a4[5] + 2 * a5 + 1LL) << 8);
      for ( j = &a1[v12 - a3]; a3 > 0; a3 -= v30 )
      {
        v30 = sub_1E5DD164EA0(j, (unsigned int)a3, v28, v16);
        j += v30;
      }
      break;
  }
  v31 = *v18;
  v32 = (char *)(v18 + 1);
  if ( v31 )
  {
    v33 = &a1[v12];
    v12 += v31;
    do
    {
      v34 = *v32++;
      *v33++ = v34;
      --v31;
    }
    while ( v31 );
  }
  return v12;
}

