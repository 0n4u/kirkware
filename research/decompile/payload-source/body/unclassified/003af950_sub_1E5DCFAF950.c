// RVA 0x3af950  size 913 B  kind function
// class -
// symbol sub_1E5DCFAF950  category unclassified
// body is Hex-Rays output, unmodified: 003af950.c
// RVA 0x3AF950  EA 0x1E5DCFAF950  size 913
// name sub_1E5DCFAF950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAF950(__int64 a1)
{
  __int64 v1; // r14
  unsigned __int64 v2; // rdi
  _DWORD *v4; // rbx
  _QWORD *v5; // rax
  _DWORD *v6; // r15
  __int64 v7; // r13
  __int64 v8; // rdx
  char *v9; // rax
  char v10; // al
  char v11; // cl
  const char *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rdx
  char *v15; // rax
  char v16; // al
  const char *v17; // r12
  _QWORD *v18; // rax
  __int64 v19; // rsi
  _BYTE *v20; // rsi
  _QWORD *v21; // rax
  __int64 v22; // rcx
  _BYTE *v23; // rcx
  _BYTE *v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // r14
  _BYTE *v28; // rbx
  __int64 result; // rax
  const void *v30; // rdx
  size_t v31; // rsi
  _BYTE *v32; // rax
  size_t v33; // rcx
  unsigned int v34; // [rsp+28h] [rbp-39h] BYREF
  _DWORD *v35; // [rsp+30h] [rbp-31h]
  __int64 v36; // [rsp+38h] [rbp-29h]
  __int128 v37; // [rsp+40h] [rbp-21h]
  __int128 v38; // [rsp+50h] [rbp-11h]
  __int64 v39; // [rsp+60h] [rbp-1h]
  __int64 v40; // [rsp+68h] [rbp+7h]
  __int64 v41; // [rsp+70h] [rbp+Fh]
  __int64 v42; // [rsp+78h] [rbp+17h]
  __int64 v43; // [rsp+80h] [rbp+1Fh]
  __int64 v44; // [rsp+88h] [rbp+27h]

  v1 = *(_QWORD *)(a1 + 232);
  v2 = 0;
  v43 = *(_QWORD *)(a1 + 152);
  v44 = a1;
  v34 = 0;
  *(_DWORD *)(a1 + 12) = 0;
  v37 = 0;
  v38 = 0;
  if ( v1 && (v4 = (_DWORD *)(v1 + 88), *(_DWORD *)(v1 + 88)) && aSlant_0[0] )
  {
    v5 = (_QWORD *)sub_1E5DCF7C740((__int64)"SLANT");
    v6 = (_DWORD *)(v1 + 88);
    v7 = v1 + 120;
    if ( !v5 )
    {
LABEL_16:
      v36 = v1 + 120;
      v35 = (_DWORD *)(v1 + 88);
      goto LABEL_19;
    }
    v8 = *(_QWORD *)(v1 + 96) + 24LL * *v5;
    if ( v8 )
    {
      if ( *(_DWORD *)(v8 + 8) == 1 )
      {
        v9 = *(char **)(v8 + 16);
        if ( v9 )
        {
          v10 = *v9;
          if ( v10 == 79 || v10 == 111 || v10 == 73 || v10 == 105 )
          {
            *(_DWORD *)(a1 + 12) |= 1u;
            v11 = **(_BYTE **)(v8 + 16);
            if ( v11 == 79 || (v12 = "Italic", v11 == 111) )
              v12 = "Oblique";
            *(_QWORD *)&v38 = v12;
            v6 = (_DWORD *)(v1 + 88);
            goto LABEL_16;
          }
        }
      }
    }
  }
  else
  {
    v6 = (_DWORD *)(v1 + 88);
    v7 = v1 + 120;
  }
  v36 = v7;
  v35 = v6;
  v4 = v6;
  if ( !v1 )
  {
    v17 = *((const char **)&v37 + 1);
    goto LABEL_39;
  }
LABEL_19:
  if ( *v4
    && aWeightName[0]
    && (v13 = (_QWORD *)sub_1E5DCF7C740((__int64)"WEIGHT_NAME")) != nullptr
    && (v14 = *(_QWORD *)(v1 + 96) + 24LL * *v13) != 0
    && *(_DWORD *)(v14 + 8) == 1
    && (v15 = *(char **)(v14 + 16)) != nullptr
    && ((v16 = *v15, v16 == 66) || v16 == 98) )
  {
    *(_DWORD *)(a1 + 12) |= 2u;
    v17 = "Bold";
    *((_QWORD *)&v37 + 1) = "Bold";
  }
  else
  {
    v17 = *((const char **)&v37 + 1);
  }
  if ( !*v35 || !aSetwidthName[0] )
  {
LABEL_39:
    if ( !v1 )
    {
      v20 = *((_BYTE **)&v38 + 1);
      goto LABEL_52;
    }
    goto LABEL_40;
  }
  v18 = (_QWORD *)sub_1E5DCF7C740((__int64)"SETWIDTH_NAME");
  if ( !v18
    || (v19 = *(_QWORD *)(v1 + 96) + 24LL * *v18) == 0
    || *(_DWORD *)(v19 + 8) != 1
    || (v20 = *(_BYTE **)(v19 + 16)) == nullptr
    || !*v20
    || ((*v20 - 78) & 0xDF) == 0 )
  {
LABEL_40:
    v20 = *((_BYTE **)&v38 + 1);
    goto LABEL_41;
  }
  *((_QWORD *)&v38 + 1) = v20;
LABEL_41:
  if ( *v6 )
  {
    if ( aAddStyleName[0] )
    {
      v21 = (_QWORD *)sub_1E5DCF7C740((__int64)"ADD_STYLE_NAME");
      if ( v21 )
      {
        v22 = *(_QWORD *)(v1 + 96) + 24LL * *v21;
        if ( v22 )
        {
          if ( *(_DWORD *)(v22 + 8) == 1 )
          {
            v23 = *(_BYTE **)(v22 + 16);
            if ( v23 )
            {
              if ( *v23 )
              {
                v24 = (_BYTE *)v37;
                if ( ((*v23 - 78) & 0xDF) != 0 )
                  v24 = v23;
                *(_QWORD *)&v37 = v24;
              }
            }
          }
        }
      }
    }
  }
LABEL_52:
  v25 = 0;
  v39 = 0;
  if ( (_QWORD)v37 )
  {
    v39 = sub_1E5DD16BF60(v37);
    v25 = v39 + 1;
  }
  v40 = 0;
  if ( v17 )
  {
    v40 = sub_1E5DD16BF60(v17);
    v25 += v40 + 1;
  }
  v41 = 0;
  if ( (_QWORD)v38 )
  {
    v41 = sub_1E5DD16BF60(v38);
    v25 += v41 + 1;
  }
  v42 = 0;
  if ( v20 )
  {
    v42 = sub_1E5DD16BF60(v20);
    v25 += v42 + 1;
  }
  if ( !v25 )
  {
    v39 = 7;
    *(_QWORD *)&v37 = "Regular";
    LODWORD(v25) = 8;
  }
  v26 = sub_1E5DCF7CD20(v43, v25, (int *)&v34);
  v27 = v44;
  v28 = (_BYTE *)v26;
  *(_QWORD *)(v44 + 32) = v26;
  result = v34;
  if ( !v34 )
  {
    do
    {
      v30 = *((const void **)&v37 + v2);
      v31 = *(&v39 + v2);
      if ( v30 )
      {
        if ( v28 != *(_BYTE **)(v27 + 32) )
          *v28++ = 32;
        memmove(v28, v30, v31);
        if ( (!v2 || v2 == 3) && v31 )
        {
          v32 = v28;
          v33 = v31;
          do
          {
            if ( *v32 == 32 )
              *v32 = 45;
            ++v32;
            --v33;
          }
          while ( v33 );
        }
        v28 += v31;
      }
      ++v2;
    }
    while ( v2 < 4 );
    *v28 = 0;
    return v34;
  }
  return result;
}

