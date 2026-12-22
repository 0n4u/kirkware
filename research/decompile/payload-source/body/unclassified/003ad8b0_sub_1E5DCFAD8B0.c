// RVA 0x3ad8b0  size 636 B  kind function
// class -
// symbol sub_1E5DCFAD8B0  category unclassified
// body is Hex-Rays output, unmodified: 003ad8b0.c
// RVA 0x3AD8B0  EA 0x1E5DCFAD8B0  size 636
// name sub_1E5DCFAD8B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAD8B0(__int64 a1)
{
  unsigned __int64 v1; // rdi
  __int64 v3; // rax
  int v4; // ebx
  char v5; // dl
  char v6; // cl
  const char *v7; // r14
  __int64 v8; // rax
  char v9; // cl
  const char *v10; // r15
  __int64 v11; // rax
  _BYTE *v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rax
  _BYTE *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  _BYTE *v18; // rbx
  __int64 result; // rax
  const void *v20; // rdx
  size_t v21; // rsi
  _BYTE *v22; // rax
  size_t v23; // rcx
  unsigned int v24; // [rsp+20h] [rbp-50h] BYREF
  __int128 v25; // [rsp+28h] [rbp-48h]
  __int128 v26; // [rsp+38h] [rbp-38h]
  __int64 v27; // [rsp+48h] [rbp-28h]
  __int64 v28; // [rsp+50h] [rbp-20h]
  __int64 v29; // [rsp+58h] [rbp-18h]
  __int64 v30; // [rsp+60h] [rbp-10h]

  v1 = 0;
  v24 = 0;
  *(_DWORD *)(a1 + 12) = 0;
  v25 = 0;
  v26 = 0;
  v3 = sub_1E5DCFACB10(a1, (__int64)"SLANT");
  v4 = 0;
  if ( v3 && *(_BYTE *)(v3 + 8) && ((v5 = **(_BYTE **)(v3 + 16), v5 == 79) || v5 == 111 || v5 == 73 || v5 == 105) )
  {
    v4 = 1;
    *(_DWORD *)(a1 + 12) = 1;
    v6 = **(_BYTE **)(v3 + 16);
    if ( v6 == 79 || (v7 = "Italic", v6 == 111) )
      v7 = "Oblique";
    *(_QWORD *)&v26 = v7;
  }
  else
  {
    v7 = (const char *)v26;
  }
  v8 = sub_1E5DCFACB10(a1, (__int64)"WEIGHT_NAME");
  if ( v8 && *(_BYTE *)(v8 + 8) && ((v9 = **(_BYTE **)(v8 + 16), v9 == 66) || v9 == 98) )
  {
    v10 = "Bold";
    *(_DWORD *)(a1 + 12) = v4 | 2;
    *((_QWORD *)&v25 + 1) = "Bold";
  }
  else
  {
    v10 = *((const char **)&v25 + 1);
  }
  v11 = sub_1E5DCFACB10(a1, (__int64)"SETWIDTH_NAME");
  if ( v11 && *(_BYTE *)(v11 + 8) && (v12 = *(_BYTE **)(v11 + 16), *v12) )
  {
    v13 = *((_QWORD *)&v26 + 1);
    if ( ((*v12 - 78) & 0xDF) != 0 )
      v13 = *(_QWORD *)(v11 + 16);
    *((_QWORD *)&v26 + 1) = v13;
  }
  else
  {
    v13 = *((_QWORD *)&v26 + 1);
  }
  v14 = sub_1E5DCFACB10(a1, (__int64)"ADD_STYLE_NAME");
  if ( v14 && *(_BYTE *)(v14 + 8) && (v15 = *(_BYTE **)(v14 + 16), *v15) )
  {
    v16 = v25;
    if ( ((*v15 - 78) & 0xDF) != 0 )
      v16 = *(_QWORD *)(v14 + 16);
    *(_QWORD *)&v25 = v16;
  }
  else
  {
    v16 = v25;
  }
  v27 = 0;
  v17 = 0;
  if ( v16 )
  {
    v27 = sub_1E5DD16BF60(v16);
    v17 = v27 + 1;
  }
  v28 = 0;
  if ( v10 )
  {
    v28 = sub_1E5DD16BF60(v10);
    v17 += v28 + 1;
  }
  v29 = 0;
  if ( v7 )
  {
    v29 = sub_1E5DD16BF60(v7);
    v17 += v29 + 1;
  }
  v30 = 0;
  if ( v13 )
  {
    v30 = sub_1E5DD16BF60(v13);
    v17 += v30 + 1;
  }
  if ( !v17 )
  {
    v27 = 7;
    *(_QWORD *)&v25 = "Regular";
    LODWORD(v17) = 8;
  }
  v18 = (_BYTE *)sub_1E5DCF7CD20(*(_QWORD *)(a1 + 152), v17, (int *)&v24);
  *(_QWORD *)(a1 + 32) = v18;
  result = v24;
  if ( !v24 )
  {
    do
    {
      v20 = *((const void **)&v25 + v1);
      v21 = *(&v27 + v1);
      if ( v20 )
      {
        if ( v18 != *(_BYTE **)(a1 + 32) )
          *v18++ = 32;
        memmove(v18, v20, v21);
        if ( (!v1 || v1 == 3) && v21 )
        {
          v22 = v18;
          v23 = v21;
          do
          {
            if ( *v22 == 32 )
              *v22 = 45;
            ++v22;
            --v23;
          }
          while ( v23 );
        }
        v18 += v21;
      }
      ++v1;
    }
    while ( v1 < 4 );
    *v18 = 0;
    return v24;
  }
  return result;
}

