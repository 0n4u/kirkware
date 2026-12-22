// RVA 0x3b1060  size 2302 B  kind function
// class -
// symbol sub_1E5DCFB1060  category unclassified
// body is Hex-Rays output, unmodified: 003b1060.c
// RVA 0x3B1060  EA 0x1E5DCFB1060  size 2302
// name sub_1E5DCFB1060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB1060(_BYTE *a1, int a2, unsigned int a3, _QWORD *a4, __int64 a5)
{
  __int64 v5; // r14
  __int64 v10; // rax
  int v12; // eax
  __int64 v13; // rcx
  unsigned __int64 v14; // r8
  const void *v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // r15d
  unsigned int v18; // ebx
  __int64 v19; // r15
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rcx
  __int64 *k; // rdi
  __int64 v25; // rbx
  __int64 v26; // rdi
  unsigned __int64 v27; // rax
  unsigned int v28; // r9d
  unsigned int v29; // eax
  __int64 v30; // rbx
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  unsigned int v33; // eax
  __int64 v34; // r8
  unsigned int i; // r9d
  __int64 v36; // rcx
  __int64 v37; // rdx
  unsigned int v38; // eax
  unsigned int v39; // edi
  unsigned int v40; // r9d
  _BYTE *v41; // r15
  char *v42; // rdx
  char j; // cl
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  void **v47; // rbx
  __int64 v48; // rdi
  _BYTE *v49; // rbx
  __int64 v50; // rax
  __int64 v51; // rax
  int v52; // r14d
  unsigned int v53; // eax
  __int64 v54; // rdx
  unsigned __int64 v55; // rax
  __int16 v56; // ax
  __int64 v57; // rcx
  unsigned __int64 v58; // rax
  unsigned int v60; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v61; // [rsp+38h] [rbp-C8h]
  __int64 v62; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v63; // [rsp+48h] [rbp-B8h]
  __int64 v64; // [rsp+50h] [rbp-B0h]
  _BYTE v65[256]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = 0;
  v61 = 0;
  v60 = 0;
  v10 = *(_QWORD *)(a5 + 40);
  if ( v10 )
    v61 = *(_QWORD *)(v10 + 136);
  v12 = sub_1E5DD16BE50(a1, "COMMENT", 7);
  v13 = 0x100002601LL;
  if ( !v12 )
  {
    v14 = (char)a1[7];
    v15 = a1 + 7;
    if ( (unsigned __int8)v14 <= 0x20u )
    {
      if ( _bittest64(&v13, v14) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(a5 + 48) + 8LL) && (v16 = *(_QWORD *)(a5 + 40)) != 0 )
        {
          v17 = a2 - 7;
          if ( (_BYTE)v14 )
          {
            v15 = a1 + 8;
            v17 = a2 - 8;
          }
          return (unsigned int)sub_1E5DCFAEF90(v16, v15, v17);
        }
        else
        {
          return v60;
        }
      }
    }
  }
  if ( (*(_BYTE *)a5 & 1) != 0 )
  {
    v26 = 0x100002601LL;
    if ( !(unsigned int)sub_1E5DD16BE50(a1, "STARTPROPERTIES", 15) )
    {
      v27 = (char)a1[15];
      if ( (unsigned __int8)v27 <= 0x20u )
      {
        if ( _bittest64(&v26, v27) )
        {
          if ( (*(_BYTE *)a5 & 8) != 0 )
          {
            v60 = sub_1E5DCFAFD90((_DWORD *)(a5 + 56), " +", a1, a2);
            v18 = v60;
            if ( v60 )
              return v18;
            v28 = sub_1E5DCFAF650(*(char **)(*(_QWORD *)(a5 + 56) + 8LL));
            *(_DWORD *)(*(_QWORD *)(a5 + 40) + 88LL) = v28;
            v29 = *(_DWORD *)(a5 + 88) >> 2;
            *(_DWORD *)(a5 + 4) = v28;
            if ( v28 <= v29 )
            {
              v30 = *(_QWORD *)(a5 + 40);
              *(_QWORD *)(v30 + 96) = sub_1E5DCF7CE50(v61, 24, 0, v28, 0, (int *)&v60);
              v18 = v60;
              if ( v60 )
              {
                *(_DWORD *)(*(_QWORD *)(a5 + 40) + 88LL) = 0;
                return v60;
              }
              else
              {
                *(_DWORD *)a5 |= 0x10u;
                *a4 = sub_1E5DCFB0C30;
              }
              return v18;
            }
            *(_DWORD *)(*(_QWORD *)(a5 + 40) + 88LL) = 0;
            return 6;
          }
          return 179;
        }
      }
    }
    if ( !(unsigned int)sub_1E5DD16BE50(a1, "FONTBOUNDINGBOX", 15) )
    {
      v31 = (char)a1[15];
      if ( (unsigned __int8)v31 <= 0x20u )
      {
        if ( _bittest64(&v26, v31) )
        {
          if ( (*(_BYTE *)a5 & 4) != 0 )
          {
            v60 = sub_1E5DCFAFD90((_DWORD *)(a5 + 56), " +", a1, a2);
            v18 = v60;
            if ( !v60 )
            {
              *(_WORD *)(*(_QWORD *)(a5 + 40) + 8LL) = sub_1E5DCFAF6E0(*(char **)(*(_QWORD *)(a5 + 56) + 8LL));
              *(_WORD *)(*(_QWORD *)(a5 + 40) + 10LL) = sub_1E5DCFAF6E0(*(char **)(*(_QWORD *)(a5 + 56) + 16LL));
              *(_WORD *)(*(_QWORD *)(a5 + 40) + 12LL) = sub_1E5DCFAF580(*(_BYTE **)(*(_QWORD *)(a5 + 56) + 24LL));
              *(_WORD *)(*(_QWORD *)(a5 + 40) + 14LL) = sub_1E5DCFAF580(*(_BYTE **)(*(_QWORD *)(a5 + 56) + 32LL));
              *(_WORD *)(*(_QWORD *)(a5 + 40) + 16LL) = *(_WORD *)(*(_QWORD *)(a5 + 40) + 10LL)
                                                      + *(_WORD *)(*(_QWORD *)(a5 + 40) + 14LL);
              *(_WORD *)(*(_QWORD *)(a5 + 40) + 18LL) = -*(_WORD *)(*(_QWORD *)(a5 + 40) + 14LL);
              *(_DWORD *)a5 |= 8u;
              return v60;
            }
          }
          else
          {
            return 178;
          }
          return v18;
        }
      }
    }
    if ( (unsigned int)sub_1E5DD16BE50(a1, "FONT", 4)
      || (v32 = (char)a1[4], (unsigned __int8)v32 > 0x20u)
      || !_bittest64(&v26, v32) )
    {
      if ( !(unsigned int)sub_1E5DD16BE50(a1, "SIZE", 4) )
      {
        v55 = (char)a1[4];
        if ( (unsigned __int8)v55 <= 0x20u )
        {
          if ( _bittest64(&v26, v55) )
          {
            if ( (*(_BYTE *)a5 & 2) != 0 )
            {
              v60 = sub_1E5DCFAFD90((_DWORD *)(a5 + 56), " +", a1, a2);
              v18 = v60;
              if ( !v60 )
              {
                *(_DWORD *)(*(_QWORD *)(a5 + 40) + 20LL) = sub_1E5DCFAF650(*(char **)(*(_QWORD *)(a5 + 56) + 8LL));
                *(_DWORD *)(*(_QWORD *)(a5 + 40) + 24LL) = sub_1E5DCFAF650(*(char **)(*(_QWORD *)(a5 + 56) + 16LL));
                *(_DWORD *)(*(_QWORD *)(a5 + 40) + 28LL) = sub_1E5DCFAF650(*(char **)(*(_QWORD *)(a5 + 56) + 24LL));
                if ( *(_DWORD *)(a5 + 68) == 5 )
                {
                  v56 = sub_1E5DCFAF6E0(*(char **)(*(_QWORD *)(a5 + 56) + 32LL));
                  v57 = *(_QWORD *)(a5 + 40);
                  if ( (unsigned __int16)v56 <= 4u )
                  {
                    if ( (unsigned __int16)v56 <= 2u )
                    {
                      if ( (unsigned __int16)v56 <= 1u )
                        *(_WORD *)(v57 + 128) = 1;
                      else
                        *(_WORD *)(v57 + 128) = 2;
                      *(_DWORD *)a5 |= 4u;
                      return v60;
                    }
                    else
                    {
                      *(_WORD *)(v57 + 128) = 4;
                      *(_DWORD *)a5 |= 4u;
                      return v60;
                    }
                  }
                  else
                  {
                    *(_WORD *)(v57 + 128) = 8;
                    *(_DWORD *)a5 |= 4u;
                    return v60;
                  }
                }
                else
                {
                  *(_WORD *)(*(_QWORD *)(a5 + 40) + 128LL) = 1;
                  *(_DWORD *)a5 |= 4u;
                  return v60;
                }
              }
            }
            else
            {
              return 177;
            }
            return v18;
          }
        }
      }
      if ( !(unsigned int)sub_1E5DD16BE50(a1, "CHARS", 5) )
      {
        v58 = (char)a1[5];
        if ( (unsigned __int8)v58 <= 0x20u )
        {
          if ( _bittest64(&v26, v58) )
          {
            if ( (*(_BYTE *)a5 & 8) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)(a5 + 40) + 44LL) = *(__int16 *)(*(_QWORD *)(a5 + 40) + 16LL);
              sub_1E5DCC2B4F0((int)v65, 128, (int)"%hd", (unsigned int)*(__int16 *)(*(_QWORD *)(a5 + 40) + 16LL));
              v60 = sub_1E5DCFAF030(*(_QWORD *)(a5 + 40), "FONT_ASCENT", v65, a3);
              v18 = v60;
              if ( !v60 )
              {
                *(_DWORD *)(*(_QWORD *)(a5 + 40) + 48LL) = *(__int16 *)(*(_QWORD *)(a5 + 40) + 18LL);
                sub_1E5DCC2B4F0((int)v65, 128, (int)"%hd", (unsigned int)*(__int16 *)(*(_QWORD *)(a5 + 40) + 18LL));
                v18 = sub_1E5DCFAF030(*(_QWORD *)(a5 + 40), "FONT_DESCENT", v65, a3);
                if ( !v18 )
                {
                  v18 = -1;
                  *a4 = sub_1E5DCFB01F0;
                }
              }
              return v18;
            }
            return 179;
          }
        }
      }
    }
    else
    {
      v60 = sub_1E5DCFAFD90((_DWORD *)(a5 + 56), " +", a1, a2);
      v18 = v60;
      if ( v60 )
        return v18;
      if ( a5 == -56 || (v33 = *(_DWORD *)(a5 + 68)) == 0 )
      {
        v34 = a5 + 56;
        if ( a5 == -56 )
          return 3;
      }
      else if ( v33 > 1 )
      {
        for ( i = 1; i < v38; ++i )
        {
          v36 = i - 1;
          v37 = i;
          *(_QWORD *)(*(_QWORD *)(a5 + 56) + 8 * v36) = *(_QWORD *)(*(_QWORD *)(a5 + 56) + 8 * v37);
          v38 = *(_DWORD *)(a5 + 68);
        }
        v34 = a5 + 56;
        *(_DWORD *)(a5 + 68) = v38 - 1;
      }
      else
      {
        *(_DWORD *)(a5 + 68) = 0;
        v34 = a5 + 56;
      }
      if ( *(_DWORD *)(v34 + 12) )
      {
        v39 = 0;
        v40 = 0;
        v41 = **(_BYTE ***)v34;
        do
        {
          v42 = *(char **)(*(_QWORD *)v34 + 8LL * v40);
          for ( j = *v42; *v42; j = *v42 )
          {
            v44 = v39;
            ++v42;
            ++v39;
            v41[v44] = j;
          }
          if ( ++v40 < *(_DWORD *)(v34 + 12) )
          {
            v45 = v39++;
            v41[v45] = 32;
          }
        }
        while ( v40 < *(_DWORD *)(v34 + 12) );
        if ( v41 != (_BYTE *)&unk_1E5DD19C41C )
          v41[v39] = 0;
        if ( v41 )
        {
          sub_1E5DCF7CD10(v61, **(_QWORD **)(a5 + 40));
          v46 = v61;
          **(_QWORD **)(a5 + 40) = 0;
          v47 = *(void ***)(a5 + 40);
          *v47 = sub_1E5DCF7CC80(v46, v41, v39 + 1, (int *)&v60);
          v18 = v60;
          if ( v60 )
            return v18;
          v48 = *(_QWORD *)(a5 + 40);
          if ( v48 )
          {
            v49 = *(_BYTE **)v48;
            if ( *(_QWORD *)v48 )
            {
              if ( *v49 )
              {
                v64 = *(_QWORD *)(v48 + 136);
                v50 = *(_QWORD *)(a5 + 48);
                v62 = 0;
                v63 = 0;
                *(_DWORD *)(v48 + 32) = *(_DWORD *)(v50 + 12);
                v51 = sub_1E5DD16BF60(v49);
                v52 = v51 + 1;
                if ( (unsigned __int64)(v51 + 1) < 0x100 )
                {
                  memmove(v65, v49, v51 + 1);
                  v53 = sub_1E5DCFAFD90(&v62, "-", v65, v52);
                  v54 = v62;
                  v18 = v53;
                  if ( !v53 && HIDWORD(v63) == 15 )
                  {
                    switch ( **(_BYTE **)(v62 + 88) )
                    {
                      case 'C':
                      case 'c':
                        *(_DWORD *)(v48 + 32) = 32;
                        break;
                      case 'M':
                      case 'm':
                        *(_DWORD *)(v48 + 32) = 16;
                        break;
                      case 'P':
                      case 'p':
                        *(_DWORD *)(v48 + 32) = 8;
                        break;
                      default:
                        break;
                    }
                  }
                  if ( v64 )
                    sub_1E5DCF7CD10(v64, v54);
                  if ( !v18 )
                    *(_DWORD *)a5 |= 2u;
                  return v18;
                }
              }
            }
          }
          return 6;
        }
      }
    }
    return 3;
  }
  v19 = *(_QWORD *)(a5 + 80);
  if ( (unsigned int)sub_1E5DD16BE50(a1, "STARTFONT", 9) )
    return 176;
  v20 = (char)a1[9];
  if ( (unsigned __int8)v20 > 0x20u )
    return 176;
  v21 = 0x100002601LL;
  if ( !_bittest64(&v21, v20) )
  {
    return 176;
  }
  else
  {
    *(_DWORD *)a5 = 1;
    *(_QWORD *)(a5 + 40) = 0;
    v22 = sub_1E5DCF7CC10(v19, 200, (int *)&v60);
    v18 = v60;
    if ( !v60 )
    {
      v23 = *(_QWORD *)(a5 + 80);
      *(_QWORD *)(a5 + 40) = v22;
      v22[17] = v23;
      v60 = sub_1E5DCF7C6A0((__int64)(v22 + 20), v19);
      v18 = v60;
      if ( !v60 )
      {
        for ( k = (__int64 *)&off_1E5DD19BC50; ; k += 3 )
        {
          v60 = sub_1E5DCF7C730(*k);
          v18 = v60;
          if ( v60 )
            break;
          if ( (unsigned __int64)++v5 >= 0x53 )
          {
            v25 = *(_QWORD *)(a5 + 40);
            *(_QWORD *)(v25 + 120) = sub_1E5DCF7CD20(v19, 40, (int *)&v60);
            v18 = v60;
            if ( !v60 )
            {
              v60 = sub_1E5DCF7C6A0(*(_QWORD *)(*(_QWORD *)(a5 + 40) + 120LL), v19);
              v18 = v60;
              if ( !v60 )
              {
                *(_DWORD *)(*(_QWORD *)(a5 + 40) + 32LL) = *(_DWORD *)(*(_QWORD *)(a5 + 48) + 12LL);
                *(_DWORD *)(*(_QWORD *)(a5 + 40) + 40LL) = -1;
                return v60;
              }
            }
            return v18;
          }
        }
      }
    }
  }
  return v18;
}

