// RVA 0x3b01f0  size 2616 B  kind function
// class -
// symbol sub_1E5DCFB01F0  category unclassified
// body is Hex-Rays output, unmodified: 003b01f0.c
// RVA 0x3B01F0  EA 0x1E5DCFB01F0  size 2616
// name sub_1E5DCFB01F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB01F0(_BYTE *a1, int a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v10; // rsi
  __int64 v11; // r13
  int v12; // eax
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  const void *v15; // rdx
  unsigned int v16; // r12d
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // r11d
  unsigned int v21; // edx
  __int64 result; // rax
  __int64 v23; // rdi
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  __int64 v27; // rdi
  unsigned int v28; // ecx
  unsigned int v29; // r9d
  __int64 v30; // rcx
  __int64 v31; // rdx
  unsigned int v32; // eax
  __int64 v33; // r8
  unsigned int v34; // r9d
  _BYTE *v35; // r10
  char *v36; // rdx
  char i; // cl
  unsigned int v38; // eax
  unsigned __int64 v39; // rax
  __int64 v40; // r15
  int v41; // eax
  int *v42; // rdi
  int *v43; // r14
  int v44; // r8d
  __int64 v45; // rdx
  __int64 v46; // r8
  int v47; // r8d
  __int64 v48; // rdx
  int v49; // ecx
  __int64 v50; // r14
  unsigned int v51; // edx
  int v52; // eax
  int v53; // r10d
  __int64 v54; // rdi
  _BYTE *v55; // r8
  _BYTE *v56; // r11
  unsigned __int64 v57; // rax
  unsigned int v58; // eax
  __int16 v59; // cx
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rax
  unsigned __int16 v62; // ax
  unsigned __int64 v63; // rax
  __int16 v64; // ax
  __int16 v65; // di
  __int16 v66; // ax
  __int16 v67; // cx
  __int16 v68; // ax
  __int16 v69; // cx
  bool v70; // cc
  __int16 v71; // ax
  __int16 v72; // ax
  bool v73; // zf
  __int16 v74; // ax
  unsigned __int64 v75; // rax
  unsigned int v76; // ecx
  unsigned int v77; // eax
  int v78; // edx
  unsigned int v79; // [rsp+70h] [rbp+40h] BYREF

  v5 = a5;
  v79 = 0;
  v10 = *(_QWORD *)(a5 + 40);
  v11 = *(_QWORD *)(v10 + 136);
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
        if ( *(_DWORD *)(*(_QWORD *)(v5 + 48) + 8LL) )
        {
          v16 = a2 - 7;
          if ( (_BYTE)v14 )
          {
            v15 = a1 + 8;
            v16 = a2 - 8;
          }
          v79 = sub_1E5DCFAEF90(*(_QWORD *)(v5 + 40), v15, v16);
        }
        goto LABEL_143;
      }
    }
  }
  if ( (*(_BYTE *)v5 & 0x20) == 0 )
  {
    if ( (unsigned int)sub_1E5DD16BE50(a1, "CHARS", 5)
      || (v17 = (char)a1[5], (unsigned __int8)v17 > 0x20u)
      || (v18 = 0x100002601LL, !_bittest64(&v18, v17)) )
    {
      v79 = 180;
      goto LABEL_156;
    }
    v79 = sub_1E5DCFAFD90((_DWORD *)(v5 + 56), " +", a1, a2);
    if ( !v79 )
    {
      v19 = sub_1E5DCFAF650(*(char **)(*(_QWORD *)(v5 + 56) + 8LL));
      *(_DWORD *)(v10 + 52) = v19;
      v20 = v19;
      *(_DWORD *)(v5 + 4) = v19;
      v21 = *(_DWORD *)(v5 + 88) / 0x14u;
      if ( v19 > v21 )
      {
        *(_DWORD *)(v10 + 52) = v21;
        v20 = v21;
        *(_DWORD *)(v5 + 4) = v21;
      }
      if ( !v20 )
        *(_DWORD *)(v10 + 52) = 64;
      if ( *(_DWORD *)(v5 + 4) < 0x110000u )
      {
        *(_QWORD *)(v10 + 64) = sub_1E5DCF7CE50(v11, 48, 0, *(_DWORD *)(v10 + 52), 0, (int *)&v79);
        result = v79;
        if ( !v79 )
        {
          *(_DWORD *)v5 |= 0x20u;
          return result;
        }
      }
      else
      {
        v79 = 6;
      }
      goto LABEL_156;
    }
    goto LABEL_143;
  }
  v23 = 0x100002601LL;
  if ( !(unsigned int)sub_1E5DD16BE50(a1, "ENDFONT", 7) )
  {
    v24 = (char)a1[7];
    if ( (unsigned __int8)v24 <= 0x20u )
    {
      if ( _bittest64(&v23, v24) )
      {
        if ( (*(_DWORD *)v5 & 0xFC0) != 0 )
        {
          v79 = 186;
          goto LABEL_156;
        }
        sub_1E5DD0CFB00(*(_QWORD *)(v10 + 64), *(unsigned int *)(v10 + 56), 48, sub_1E5DCFB1C80);
        *(_DWORD *)v5 &= ~1u;
        *a4 = NetMessageWriteable::vfunc8;
        goto LABEL_143;
      }
    }
  }
  if ( !(unsigned int)sub_1E5DD16BE50(a1, "ENDCHAR", 7) )
  {
    v25 = (char)a1[7];
    if ( (unsigned __int8)v25 <= 0x20u )
    {
      if ( _bittest64(&v23, v25) )
      {
        *(_DWORD *)v5 &= 0xFFFFF03F;
        *(_DWORD *)(v5 + 32) = 0;
        goto LABEL_143;
      }
    }
  }
  if ( (*(_BYTE *)v5 & 0x40) == 0 || *(_DWORD *)(v5 + 32) != -1 || *(_DWORD *)(*(_QWORD *)(v5 + 48) + 4LL) )
  {
    if ( !(unsigned int)sub_1E5DD16BE50(a1, "STARTCHAR", 9) )
    {
      v26 = (char)a1[9];
      if ( (unsigned __int8)v26 <= 0x20u )
      {
        if ( _bittest64(&v23, v26) )
        {
          if ( (*(_DWORD *)v5 & 0xFC0) == 0 )
          {
            sub_1E5DCF7CD10(v11, *(_QWORD *)(v5 + 24));
            v27 = v5 + 56;
            *(_QWORD *)(v5 + 24) = 0;
            v79 = sub_1E5DCFAFD90((_DWORD *)(v5 + 56), " +", a1, a2);
            if ( v79 )
              goto LABEL_143;
            if ( v5 != -56 )
            {
              v28 = *(_DWORD *)(v5 + 68);
              if ( v28 )
              {
                if ( v28 > 1 )
                {
                  v29 = 1;
                  do
                  {
                    v30 = v29 - 1;
                    v31 = v29++;
                    *(_QWORD *)(*(_QWORD *)v27 + 8 * v30) = *(_QWORD *)(*(_QWORD *)v27 + 8 * v31);
                    v32 = *(_DWORD *)(v5 + 68);
                  }
                  while ( v29 < v32 );
                  *(_DWORD *)(v5 + 68) = v32 - 1;
                  v27 = v5 + 56;
                }
                else
                {
                  *(_DWORD *)(v5 + 68) = 0;
                }
                goto LABEL_48;
              }
            }
            if ( v5 != -56 )
            {
LABEL_48:
              if ( *(_DWORD *)(v27 + 12) )
              {
                v33 = 0;
                v34 = 0;
                v35 = **(_BYTE ***)v27;
                do
                {
                  v36 = *(char **)(*(_QWORD *)v27 + 8LL * v34);
                  for ( i = *v36; *v36; v33 = (unsigned int)(v33 + 1) )
                  {
                    v35[v33] = i;
                    i = *++v36;
                  }
                  v38 = v34 + 1;
                  v34 = v38;
                  if ( v38 >= *(_DWORD *)(v27 + 12) )
                    break;
                  v35[v33] = 32;
                  v33 = (unsigned int)(v33 + 1);
                }
                while ( v38 < *(_DWORD *)(v27 + 12) );
                if ( v35 != (_BYTE *)&unk_1E5DD19C41C )
                  v35[v33] = 0;
                if ( v35 )
                {
                  *(_QWORD *)(v5 + 24) = sub_1E5DCF7CC80(v11, v35, (int)v33 + 1, (int *)&v79);
                  result = v79;
                  if ( !v79 )
                  {
                    *(_DWORD *)v5 |= 0x40u;
                    return result;
                  }
                  goto LABEL_156;
                }
              }
            }
LABEL_155:
            v79 = 3;
LABEL_156:
            if ( (*(_BYTE *)v5 & 0x40) != 0 )
            {
              sub_1E5DCF7CD10(v11, *(_QWORD *)(v5 + 24));
              *(_QWORD *)(v5 + 24) = 0;
            }
            return v79;
          }
          goto LABEL_63;
        }
      }
    }
    if ( (unsigned int)sub_1E5DD16BE50(a1, "ENCODING", 8)
      || (v39 = (char)a1[8], (unsigned __int8)v39 > 0x20u)
      || !_bittest64(&v23, v39) )
    {
      v49 = *(_DWORD *)v5;
      if ( (*(_DWORD *)v5 & 0x80u) == 0 )
      {
        v79 = 182;
        goto LABEL_156;
      }
      if ( *(_DWORD *)(v5 + 32) == -1 )
        v50 = *(_QWORD *)(v10 + 80) + 48LL * (unsigned int)(*(_DWORD *)(v10 + 76) - 1);
      else
        v50 = *(_QWORD *)(v10 + 64) + 48LL * (unsigned int)(*(_DWORD *)(v10 + 56) - 1);
      if ( (v49 & 0x800) != 0 )
      {
        v51 = *(_DWORD *)(v5 + 8);
        if ( v51 < *(unsigned __int16 *)(v50 + 18) )
        {
          v52 = *(_DWORD *)(v50 + 40);
          v53 = 0;
          v54 = (unsigned int)(2 * v52);
          v55 = (_BYTE *)(*(_QWORD *)(v50 + 32) + v51 * v52);
          if ( (_DWORD)v54 )
          {
            v56 = a1;
            while ( 1 )
            {
              v57 = (unsigned __int8)*v56;
              if ( ((unsigned __int8)(1 << (*v56 & 7)) & byte_1E5DD19C420[(v57 >> 3) + 160]) == 0 )
                break;
              *v55 = byte_1E5DD19C420[(char)v57] + 16 * *v55;
              v58 = v53 + 1;
              if ( v53 + 1 < (unsigned int)v54 && (v53 & 1) != 0 )
              {
                ++v55;
                ++v53;
                ++v56;
                *v55 = 0;
              }
              else
              {
                ++v56;
                ++v53;
                if ( v58 >= (unsigned int)v54 )
                  goto LABEL_104;
              }
            }
            if ( (*(_DWORD *)v5 & 0x40000000) == 0 )
              *(_DWORD *)v5 |= 0x40000000u;
          }
LABEL_104:
          v59 = *(_WORD *)(v50 + 16);
          if ( v59 )
            *v55 &= byte_1E5DD19C420[(((_BYTE)v59 * (unsigned __int8)*(_WORD *)(*(_QWORD *)(v5 + 40) + 128LL)) & 7)
                                   + 192];
          if ( v53 == (_DWORD)v54
            && ((unsigned __int8)(1 << (a1[v54] & 7))
              & byte_1E5DD19C420[((unsigned __int64)(unsigned __int8)a1[v54] >> 3) + 160]) != 0
            && (*(_DWORD *)v5 & 0x40000000) == 0 )
          {
            *(_DWORD *)v5 |= 0x40000000u;
          }
          ++*(_DWORD *)(v5 + 8);
        }
        else if ( v49 >= 0 )
        {
          *(_DWORD *)v5 = v49 | 0x80000000;
        }
        goto LABEL_143;
      }
      if ( !(unsigned int)sub_1E5DD16BE50(a1, "SWIDTH", 6) )
      {
        v60 = (char)a1[6];
        if ( (unsigned __int8)v60 <= 0x20u )
        {
          if ( _bittest64(&v23, v60) )
          {
            v79 = sub_1E5DCFAFD90((_DWORD *)(v5 + 56), " +", a1, a2);
            if ( !v79 )
            {
              *(_WORD *)(v50 + 12) = sub_1E5DCFAF6E0(*(char **)(*(_QWORD *)(v5 + 56) + 8LL));
              *(_DWORD *)v5 |= 0x100u;
            }
            goto LABEL_143;
          }
        }
      }
      if ( !(unsigned int)sub_1E5DD16BE50(a1, "DWIDTH", 6) )
      {
        v61 = (char)a1[6];
        if ( (unsigned __int8)v61 <= 0x20u )
        {
          if ( _bittest64(&v23, v61) )
          {
            v79 = sub_1E5DCFAFD90((_DWORD *)(v5 + 56), " +", a1, a2);
            if ( !v79 )
            {
              v62 = sub_1E5DCFAF6E0(*(char **)(*(_QWORD *)(v5 + 56) + 8LL));
              *(_WORD *)(v50 + 14) = v62;
              if ( (*(_DWORD *)v5 & 0x100) == 0 )
                *(_WORD *)(v50 + 12) = sub_1E5DCF77650(v62, 72000, *(_DWORD *)(v10 + 20) * *(_DWORD *)(v10 + 24));
              *(_DWORD *)v5 |= 0x200u;
            }
            goto LABEL_143;
          }
        }
      }
      if ( !(unsigned int)sub_1E5DD16BE50(a1, "BBX", 3) )
      {
        v63 = (char)a1[3];
        if ( (unsigned __int8)v63 <= 0x20u )
        {
          if ( _bittest64(&v23, v63) )
          {
            v79 = sub_1E5DCFAFD90((_DWORD *)(v5 + 56), " +", a1, a2);
            if ( !v79 )
            {
              *(_WORD *)(v50 + 16) = sub_1E5DCFAF6E0(*(char **)(*(_QWORD *)(v5 + 56) + 8LL));
              v64 = sub_1E5DCFAF6E0(*(char **)(*(_QWORD *)(v5 + 56) + 16LL));
              *(_WORD *)(v50 + 18) = v64;
              v65 = v64;
              *(_WORD *)(v50 + 20) = sub_1E5DCFAF580(*(_BYTE **)(*(_QWORD *)(v5 + 56) + 24LL));
              v66 = sub_1E5DCFAF580(*(_BYTE **)(*(_QWORD *)(v5 + 56) + 32LL));
              *(_WORD *)(v50 + 22) = v66;
              v67 = v65 + v66;
              *(_WORD *)(v50 + 26) = -v66;
              *(_WORD *)(v50 + 24) = v65 + v66;
              if ( (__int16)(v65 + v66) <= *(__int16 *)(v5 + 18) )
                v67 = *(_WORD *)(v5 + 18);
              *(_WORD *)(v5 + 18) = v67;
              v68 = *(_WORD *)(v50 + 26);
              if ( v68 <= *(__int16 *)(v5 + 20) )
                v68 = *(_WORD *)(v5 + 20);
              *(_WORD *)(v5 + 20) = v68;
              v69 = *(_WORD *)(v50 + 16) + *(_WORD *)(v50 + 20);
              v70 = v69 <= *(_WORD *)(v5 + 16);
              *(_WORD *)(v5 + 22) = v69;
              if ( v70 )
                v69 = *(_WORD *)(v5 + 16);
              *(_WORD *)(v5 + 16) = v69;
              v71 = *(_WORD *)(v50 + 20);
              if ( v71 >= *(__int16 *)(v5 + 12) )
                v71 = *(_WORD *)(v5 + 12);
              *(_WORD *)(v5 + 12) = v71;
              v72 = *(_WORD *)(v50 + 20);
              if ( v72 <= *(__int16 *)(v5 + 14) )
                v72 = *(_WORD *)(v5 + 14);
              v73 = (*(_DWORD *)v5 & 0x200) == 0;
              *(_WORD *)(v5 + 14) = v72;
              if ( v73 )
                *(_WORD *)(v50 + 14) = *(_WORD *)(v50 + 16);
              if ( **(_DWORD **)(v5 + 48) )
              {
                v74 = sub_1E5DCF77650(
                        *(unsigned __int16 *)(v50 + 14),
                        72000,
                        *(_DWORD *)(v10 + 20) * *(_DWORD *)(v10 + 24));
                if ( v74 != *(_WORD *)(v50 + 12) )
                {
                  *(_WORD *)(v50 + 12) = v74;
                  *(_DWORD *)v5 |= 0x1000u;
                }
              }
              *(_DWORD *)v5 |= 0x400u;
            }
            goto LABEL_143;
          }
        }
      }
      if ( !(unsigned int)sub_1E5DD16BE50(a1, "BITMAP", 6) )
      {
        v75 = (char)a1[6];
        if ( (unsigned __int8)v75 <= 0x20u )
        {
          if ( _bittest64(&v23, v75) )
          {
            if ( (*(_DWORD *)v5 & 0x400) != 0 )
            {
              v76 = (*(unsigned __int16 *)(v50 + 16) * *(unsigned __int16 *)(*(_QWORD *)(v5 + 40) + 128LL) + 7) >> 3;
              *(_DWORD *)(v50 + 40) = v76;
              if ( v76 > 0xFFFF || (v77 = v76 * *(unsigned __int16 *)(v50 + 18), v77 > 0xFFFF) )
              {
                v79 = 184;
              }
              else
              {
                v78 = (unsigned __int16)(v76 * *(_WORD *)(v50 + 18));
                *(_WORD *)(v50 + 44) = v77;
                *(_QWORD *)(v50 + 32) = sub_1E5DCF7CC10(v11, v78, (int *)&v79);
                result = v79;
                if ( !v79 )
                {
                  *(_DWORD *)v5 |= 0x800u;
                  *(_DWORD *)(v5 + 8) = result;
                  return result;
                }
              }
            }
            else
            {
              v79 = 183;
            }
            goto LABEL_156;
          }
        }
      }
      goto LABEL_155;
    }
    if ( (*(_BYTE *)v5 & 0x40) == 0 )
    {
LABEL_63:
      v79 = 181;
      goto LABEL_156;
    }
    v79 = sub_1E5DCFAFD90((_DWORD *)(v5 + 56), " +", a1, a2);
    if ( v79 )
      goto LABEL_143;
    v40 = *(_QWORD *)(v5 + 56);
    v41 = sub_1E5DCFAF4C0(*(_BYTE **)(v40 + 8));
    *(_DWORD *)(v5 + 32) = v41;
    v42 = (int *)(v5 + 32);
    if ( v41 >= -1 )
    {
      v43 = (int *)(v5 + 32);
      if ( v41 != -1 )
        goto LABEL_70;
    }
    else
    {
      *v42 = -1;
    }
    v41 = -1;
    v43 = (int *)(v5 + 32);
    if ( *(_DWORD *)(v5 + 68) <= 2u )
    {
LABEL_71:
      v42 = v43;
      if ( v41 < 1114112 )
      {
        if ( v41 >= 0 )
        {
          v44 = *(_DWORD *)(v10 + 52);
          if ( *(_DWORD *)(v10 + 56) == v44 )
          {
            *(_QWORD *)(v10 + 64) = sub_1E5DCF7CE50(v11, 48, v44, v44 + 64, *(_QWORD *)(v10 + 64), (int *)&v79);
            if ( v79 )
              goto LABEL_156;
            *(_DWORD *)(v10 + 52) += 64;
          }
          v45 = *(unsigned int *)(v10 + 56);
          *(_DWORD *)(v10 + 56) = v45 + 1;
          v46 = *(_QWORD *)(v10 + 64) + 48 * v45;
          *(_QWORD *)v46 = *(_QWORD *)(v5 + 24);
          *(_DWORD *)(v46 + 8) = *v43;
LABEL_84:
          *(_DWORD *)v5 &= 0x3FFFFF7Fu;
          *(_DWORD *)v5 |= 0x80u;
          *(_QWORD *)(v5 + 24) = 0;
          goto LABEL_143;
        }
LABEL_78:
        if ( *(_DWORD *)(*(_QWORD *)(v5 + 48) + 4LL) )
        {
          v47 = *(_DWORD *)(v10 + 72);
          if ( *(_DWORD *)(v10 + 76) == v47 )
          {
            *(_QWORD *)(v10 + 80) = sub_1E5DCF7CE50(v11, 48, v47, v47 + 4, *(_QWORD *)(v10 + 80), (int *)&v79);
            if ( v79 )
              goto LABEL_156;
            *(_DWORD *)(v10 + 72) += 4;
          }
          v48 = *(_QWORD *)(v10 + 80) + 48LL * *(unsigned int *)(v10 + 76);
          *(_QWORD *)v48 = *(_QWORD *)(v5 + 24);
          *(_DWORD *)(v48 + 8) = (*(_DWORD *)(v10 + 76))++;
        }
        else
        {
          sub_1E5DCF7CD10(v11, *(_QWORD *)(v5 + 24));
        }
        goto LABEL_84;
      }
LABEL_77:
      *v42 = -1;
      goto LABEL_78;
    }
    v41 = sub_1E5DCFAF4C0(*(_BYTE **)(v40 + 16));
    *v42 = v41;
    v43 = (int *)(v5 + 32);
LABEL_70:
    if ( v41 < -1 )
      goto LABEL_77;
    goto LABEL_71;
  }
LABEL_143:
  if ( v79 )
    goto LABEL_156;
  return v79;
}

