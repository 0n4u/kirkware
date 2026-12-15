// RVA 0x3b0c30  size 1060 B  kind function
// class -
// symbol sub_1E5DCFB0C30  category unclassified
// body is Hex-Rays output, unmodified: 003b0c30.c
// RVA 0x3B0C30  EA 0x1E5DCFB0C30  size 1060
// name sub_1E5DCFB0C30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB0C30(char *a1, unsigned int a2, unsigned int a3, _QWORD *a4, __int64 a5)
{
  __int64 v6; // r12
  char *v8; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rdi
  unsigned __int64 v11; // rax
  __int64 v12; // rdi
  _QWORD *v13; // rax
  __int64 result; // rax
  __int64 v15; // rdi
  _QWORD *v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  char *v19; // r8
  __int64 v20; // rdx
  char v21; // al
  char *v22; // rdi
  __int64 i; // rbp
  char v24; // r15
  unsigned __int64 *v25; // rax
  unsigned __int64 v26; // rax
  char **v27; // rdx
  char ***v28; // rdi
  unsigned int v29; // eax
  char ***v30; // r11
  unsigned int j; // r9d
  __int64 v32; // rcx
  __int64 v33; // rdx
  unsigned int v34; // eax
  char **v35; // r9
  unsigned int v36; // r10d
  char *v37; // rcx
  char v38; // dl
  __int64 v39; // rax
  __int64 v40; // rax
  char *v41; // rax
  char v42; // cl
  _BYTE v43[128]; // [rsp+20h] [rbp-C8h] BYREF

  v6 = a2;
  v8 = a1;
  v9 = 0;
  v10 = 0x100002601LL;
  if ( (unsigned int)sub_1E5DD16BE50(a1, "ENDPROPERTIES", 13)
    || (v11 = v8[13], (unsigned __int8)v11 > 0x20u)
    || !_bittest64(&v10, v11) )
  {
    if ( !(unsigned int)sub_1E5DD16BE50(v8, "_XFREE86_GLYPH_RANGES", 21) )
    {
      v17 = v8[21];
      if ( (unsigned __int8)v17 <= 0x20u )
      {
        if ( _bittest64(&v10, v17) )
          return v9;
      }
    }
    if ( !(unsigned int)sub_1E5DD16BE50(v8, "COMMENT", 7) )
    {
      v18 = v8[7];
      v19 = v8 + 7;
      if ( (unsigned __int8)v18 <= 0x20u )
      {
        v20 = 0x100002401LL;
        if ( _bittest64(&v20, v18) )
        {
          if ( (_BYTE)v18 )
            goto LABEL_27;
          return sub_1E5DCFAF030(*(_QWORD *)(a5 + 40), v8, v19, a3);
        }
      }
      if ( (_BYTE)v18 == 9 )
      {
LABEL_27:
        *v19 = 0;
        v19 = v8 + 8;
        return sub_1E5DCFAF030(*(_QWORD *)(a5 + 40), v8, v19, a3);
      }
    }
    v21 = *v8;
    v22 = v8;
    for ( i = *(_QWORD *)(a5 + 40); v21; v21 = *++v22 )
    {
      if ( v21 == 32 )
        break;
      if ( v21 == 9 )
        break;
    }
    v24 = *v22;
    *v22 = 0;
    if ( !*v8
      || (v25 = (unsigned __int64 *)sub_1E5DCF7C740((__int64)v8)) == nullptr
      || ((v26 = *v25, v26 < 0x53)
        ? (v27 = &(&off_1E5DD19BC50)[3 * v26])
        : (v27 = (char **)(*(_QWORD *)(i + 144) + 24 * (v26 - 83))),
          !v27 || *((_DWORD *)v27 + 2) == 1) )
    {
      v41 = &v8[v6];
      if ( v22 < &v8[v6] )
      {
        do
        {
          do
            v42 = *++v22;
          while ( v42 == 32 );
        }
        while ( v42 == 9 );
      }
      v19 = v22 + 1;
      if ( *v22 != 34 )
        v19 = v22;
      if ( v19 < v41 )
      {
        do
        {
          do
            *v41-- = 0;
          while ( *v41 == 32 );
        }
        while ( *v41 == 9 );
      }
      if ( *v41 == 34 )
        *v41 = 0;
      return sub_1E5DCFAF030(*(_QWORD *)(a5 + 40), v8, v19, a3);
    }
    *v22 = v24;
    v28 = (char ***)(a5 + 56);
    result = sub_1E5DCFAFD90((_DWORD *)(a5 + 56), " +", v8, v6);
    if ( (_DWORD)result )
      return result;
    v8 = **v28;
    if ( a5 == -56 || (v29 = *(_DWORD *)(a5 + 68)) == 0 )
    {
      v30 = (char ***)(a5 + 56);
      if ( a5 == -56 )
      {
LABEL_59:
        v19 = nullptr;
        return sub_1E5DCFAF030(*(_QWORD *)(a5 + 40), v8, v19, a3);
      }
    }
    else if ( v29 > 1 )
    {
      for ( j = 1; j < v34; ++j )
      {
        v32 = j - 1;
        v33 = j;
        (*v28)[v32] = (*v28)[v33];
        v34 = *(_DWORD *)(a5 + 68);
      }
      v30 = (char ***)(a5 + 56);
      *(_DWORD *)(a5 + 68) = v34 - 1;
    }
    else
    {
      *(_DWORD *)(a5 + 68) = 0;
      v30 = (char ***)(a5 + 56);
    }
    if ( *((_DWORD *)v30 + 3) )
    {
      v35 = *v30;
      v36 = 0;
      v19 = **v30;
      do
      {
        v37 = v35[v36];
        v38 = *v37;
        if ( *v37 )
        {
          do
          {
            v39 = v9;
            ++v37;
            ++v9;
            v19[v39] = v38;
            v38 = *v37;
          }
          while ( *v37 );
          v35 = *v28;
        }
        if ( ++v36 < *((_DWORD *)v30 + 3) )
        {
          v40 = v9++;
          v19[v40] = 32;
          v35 = *v28;
        }
      }
      while ( v36 < *((_DWORD *)v30 + 3) );
      if ( v19 != (char *)&unk_1E5DD19C41C )
        v19[v9] = 0;
      return sub_1E5DCFAF030(*(_QWORD *)(a5 + 40), v8, v19, a3);
    }
    goto LABEL_59;
  }
  v12 = *(_QWORD *)(a5 + 40);
  if ( v12
    && *(_DWORD *)(v12 + 88)
    && aFontAscent[0]
    && (v13 = (_QWORD *)sub_1E5DCF7C740((__int64)"FONT_ASCENT")) != nullptr
    && *(_QWORD *)(v12 + 96) + 24LL * *v13
    || (*(_DWORD *)(*(_QWORD *)(a5 + 40) + 44LL) = *(__int16 *)(*(_QWORD *)(a5 + 40) + 16LL),
        sub_1E5DCC2B4F0((int)v43, 128, (int)"%hd", (unsigned int)*(__int16 *)(*(_QWORD *)(a5 + 40) + 16LL)),
        result = sub_1E5DCFAF030(*(_QWORD *)(a5 + 40), "FONT_ASCENT", v43, a3),
        (v9 = result) == 0) )
  {
    if ( (v15 = *(_QWORD *)(a5 + 40)) != 0
      && *(_DWORD *)(v15 + 88)
      && aFontDescent[0]
      && (v16 = (_QWORD *)sub_1E5DCF7C740((__int64)"FONT_DESCENT")) != nullptr
      && *(_QWORD *)(v15 + 96) + 24LL * *v16
      || (*(_DWORD *)(*(_QWORD *)(a5 + 40) + 48LL) = *(__int16 *)(*(_QWORD *)(a5 + 40) + 18LL),
          sub_1E5DCC2B4F0((int)v43, 128, (int)"%hd", (unsigned int)*(__int16 *)(*(_QWORD *)(a5 + 40) + 18LL)),
          result = sub_1E5DCFAF030(*(_QWORD *)(a5 + 40), "FONT_DESCENT", v43, a3),
          (v9 = result) == 0) )
    {
      *(_DWORD *)a5 &= ~0x10u;
      *a4 = sub_1E5DCFB01F0;
      return v9;
    }
  }
  return result;
}

