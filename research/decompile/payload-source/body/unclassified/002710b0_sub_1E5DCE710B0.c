// RVA 0x2710b0  size 1637 B  kind function
// class -
// symbol sub_1E5DCE710B0  category unclassified
// body is Hex-Rays output, unmodified: 002710b0.c
// RVA 0x2710B0  EA 0x1E5DCE710B0  size 1637
// name sub_1E5DCE710B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE710B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // r15
  char v6; // r12
  char v7; // r13
  unsigned __int8 *v8; // r11
  unsigned __int8 *v9; // r8
  unsigned __int8 *v10; // rbp
  __int64 v11; // r15
  int v12; // ecx
  _QWORD *v13; // rsi
  int v14; // ebx
  __int64 v15; // r9
  unsigned __int8 v16; // r9
  unsigned __int8 *v17; // r8
  unsigned __int8 *v18; // r9
  _DWORD *v19; // rdx
  __int64 v20; // rbx
  void **v21; // rax
  void *v22; // rcx
  char *v24; // rdx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  char v27; // bl
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rsi
  __int64 v32; // rdx
  _QWORD *v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned __int8 *v36; // r9
  unsigned __int64 v37; // rbp
  __int64 v38; // r15
  _QWORD *v39; // rsi
  int v40; // ebx
  __int64 v41; // r11
  unsigned __int8 v42; // r11
  __int64 *v43; // r10
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  __int128 v49; // [rsp+30h] [rbp-78h] BYREF
  __m128i si128; // [rsp+40h] [rbp-68h]
  char v51[88]; // [rsp+50h] [rbp-58h] BYREF
  char *v52; // [rsp+B0h] [rbp+8h]

  v3 = a3;
  v4 = a2;
  v6 = 1;
  v7 = 0;
  v8 = *(unsigned __int8 **)(a1 + 128);
  v9 = v8;
  v10 = *(unsigned __int8 **)(a1 + 120);
  if ( v8 != v10 )
  {
    v11 = *(_QWORD *)a1;
    v12 = *(_DWORD *)(*(_QWORD *)a1 + 40LL);
    if ( (v12 & 0x203) != 0 && (v12 & 0x1003) != 0x1001 )
      goto LABEL_24;
    if ( (v12 & 0xA03) == 0x800 )
    {
      v13 = *(_QWORD **)(a1 + 8);
      v14 = *(_DWORD *)(a1 + 84);
      do
      {
        v15 = *v8;
        if ( ((v14 & 0x3FF) == 0 || ((unsigned __int16)v14 & *(_WORD *)(*v13 + 2 * v15 + 516) & 0x3FF) == 0)
          && ((v14 & 0x400) == 0 || (_BYTE)v15 != 95)
          && ((v14 & 0x2000) == 0 || (unsigned __int8)(v15 - 10) > 3u)
          && ((v14 & 0x1000) == 0 || !sub_1E5DCE6C570(v13, v15, 8u) || sub_1E5DCE6C570(v13, v16, 0x2000u)) )
        {
          break;
        }
        *(_QWORD *)(a1 + 128) = ++v8;
      }
      while ( v8 != v10 );
      v3 = a3;
    }
    v17 = *(unsigned __int8 **)(a1 + 128);
    v18 = v17;
    if ( v17 != v10 && *(_BYTE *)(*v17 + **(_QWORD **)(a1 + 8) + 4LL) == 8 )
    {
      v6 = 0;
      v18 = v17 + 1;
      *(_QWORD *)(a1 + 128) = v17 + 1;
    }
    v9 = v18;
    if ( v18 == v10 || (*(_DWORD *)(v11 + 40) & 3) != 0 )
    {
LABEL_24:
      v4 = a2;
    }
    else
    {
      v4 = a2;
      if ( *(_BYTE *)(**(_QWORD **)(a1 + 8) + *v18 + 4LL) == 7 )
      {
        v7 = 1;
        v9 = v18 + 1;
        *(_QWORD *)(a1 + 128) = v18 + 1;
      }
    }
  }
  v19 = *(_DWORD **)(a1 + 16);
  if ( v19 )
  {
    if ( *v19 == 1 )
    {
      v24 = *(char **)(a1 + 152);
    }
    else
    {
      if ( *v19 != 2 )
      {
        switch ( *v19 )
        {
          case 0:
          case 3:
          case 4:
          case 7:
          case 8:
          case 9:
          case 0xA:
          case 0xB:
          case 0xC:
          case 0x10:
          case 0x11:
          case 0x14:
          case 0x15:
          case 0x1A:
          case 0x1C:
            goto LABEL_59;
          default:
            goto LABEL_36;
        }
      }
      v25 = v19[4];
      if ( v25 > 1 )
      {
        v26 = v25 - 1;
        v27 = *((_BYTE *)v19 + v26 + 24);
        v19[4] = v26;
        v28 = sub_1E5DCE6F290((_QWORD *)a1, 2, 0x19u);
        *(_DWORD *)(v28 + 16) = 1;
        *(_BYTE *)(v28 + 24) = v27;
        v19 = *(_DWORD **)(a1 + 16);
      }
LABEL_36:
      v24 = (char *)v19 - *(_QWORD *)(*(_QWORD *)a1 + 352LL);
    }
    v52 = v24;
    v29 = sub_1E5DCE785E0(a1, v24, 18, 312);
    *(_QWORD *)(v29 + 288) = v4;
    *(_QWORD *)(v29 + 296) = v3;
    *(_BYTE *)(v29 + 309) = v6;
    *(_BYTE *)(v29 + 308) = 0;
    v30 = *(_QWORD *)(*(_QWORD *)a1 + 352LL);
    v31 = v29 - v30;
    *(_QWORD *)(*(_QWORD *)a1 + 360LL) = v30 + ((*(_QWORD *)(*(_QWORD *)a1 + 360LL) - v30 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    v32 = *(_QWORD *)(a1 + 16);
    if ( v32 )
      *(_QWORD *)(v32 + 8) = *(_QWORD *)(*(_QWORD *)a1 + 360LL) - v32;
    v33 = (_QWORD *)(*(_QWORD *)a1 + 344LL);
    v34 = *(_QWORD *)(*(_QWORD *)a1 + 360LL);
    if ( (unsigned __int64)(*v33 - v34) < 0x18 )
      sub_1E5DCE45040(*(_QWORD *)a1 + 344LL, v34 - *(_QWORD *)(*(_QWORD *)a1 + 352LL) + 24);
    v35 = v33[2];
    v33[2] = v35 + 24;
    *(_QWORD *)(a1 + 16) = v35;
    *(_QWORD *)(v35 + 8) = 0;
    **(_DWORD **)(a1 + 16) = 16;
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) = v31 + *(_QWORD *)(*(_QWORD *)a1 + 352LL) - *(_QWORD *)(a1 + 16);
    *(_QWORD *)(*(_QWORD *)a1 + 360LL) = *(_QWORD *)(*(_QWORD *)a1 + 352LL)
                                       + ((*(_QWORD *)(*(_QWORD *)a1 + 360LL) - *(_QWORD *)(*(_QWORD *)a1 + 352LL) + 7LL)
                                        & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 352LL) + v31 + 16) = *(_QWORD *)(*(_QWORD *)a1 + 360LL)
                                                               - *(_QWORD *)(*(_QWORD *)a1 + 352LL)
                                                               - v31;
    if ( v7 )
    {
      v36 = *(unsigned __int8 **)(a1 + 128);
      v37 = *(_QWORD *)(a1 + 120);
      if ( v36 != (unsigned __int8 *)v37 )
      {
        v38 = *(_QWORD *)a1;
        while ( 1 )
        {
          v9 = v36;
          if ( (*(_DWORD *)(v38 + 40) & 0xA03) == 0x800 && v36 != (unsigned __int8 *)v37 )
          {
            v39 = *(_QWORD **)(a1 + 8);
            v40 = *(_DWORD *)(a1 + 84);
            while ( 1 )
            {
              v41 = *v36;
              if ( ((v40 & 0x3FF) == 0 || ((unsigned __int16)v40 & *(_WORD *)(*v39 + 2 * v41 + 516) & 0x3FF) == 0)
                && ((v40 & 0x400) == 0 || (_BYTE)v41 != 95)
                && ((v40 & 0x2000) == 0 || (unsigned __int8)(v41 - 10) > 3u)
                && ((v40 & 0x1000) == 0 || !sub_1E5DCE6C570(v39, v41, 8u) || sub_1E5DCE6C570(v39, v42, 0x2000u)) )
              {
                break;
              }
              v9 = v36 + 1;
              *(_QWORD *)(a1 + 128) = v36 + 1;
              v36 = v9;
              if ( v9 == (unsigned __int8 *)v37 )
                goto LABEL_61;
            }
            v9 = v36;
          }
LABEL_61:
          if ( v9 == (unsigned __int8 *)v37 )
            break;
          v43 = *(__int64 **)(a1 + 8);
          v44 = *v43;
          if ( *(_BYTE *)(*v9 + *v43 + 4) != 1 )
          {
            if ( *(_BYTE *)(*v9 + *v43 + 4) == 6
              || *(_BYTE *)(*v9 + *v43 + 4) == 7
              || *(_BYTE *)(*v9 + *v43 + 4) == 8
              || *(_BYTE *)(*v9 + *v43 + 4) == 15 )
            {
LABEL_59:
              sub_1E5DCE6E650(a1, 0xDu, (__int64)&v9[-*(_QWORD *)(a1 + 112)]);
              return 0;
            }
            break;
          }
          if ( (unsigned __int64)(v9 + 2) >= v37
            || *(_BYTE *)(v9[1] + v44 + 4) != 8
            || *(_BYTE *)(v9[2] + v44 + 4) != 13 )
          {
            break;
          }
          v36 = v9;
          do
          {
            if ( v9 == (unsigned __int8 *)v37 )
              break;
            v45 = *v9;
            v36 = v9 + 1;
            *(_QWORD *)(a1 + 128) = ++v9;
          }
          while ( *(_BYTE *)(v45 + *v43 + 4) != 2 );
        }
      }
      v46 = sub_1E5DCE785E0(a1, v52, 0, 24);
      *(_DWORD *)(v46 + 16) = -3;
      *(_BYTE *)(v46 + 20) = (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x100000) != 0;
      v47 = sub_1E5DCE785E0(a1, v52 + 24, 16, 24);
      *(_QWORD *)(*(_QWORD *)a1 + 360LL) = *(_QWORD *)(*(_QWORD *)a1 + 352LL)
                                         + ((*(_QWORD *)(*(_QWORD *)a1 + 360LL)
                                           - *(_QWORD *)(*(_QWORD *)a1 + 352LL)
                                           + 7LL)
                                          & 0xFFFFFFFFFFFFFFF8uLL);
      *(_QWORD *)(v47 + 16) = *(_QWORD *)(*(_QWORD *)a1 + 360LL) - v47;
      v48 = sub_1E5DCE6F290((_QWORD *)a1, 1, 0x18u);
      *(_DWORD *)(v48 + 16) = -3;
      *(_BYTE *)(v48 + 20) = (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x100000) != 0;
    }
    return 1;
  }
  else
  {
    v49 = 0;
    *(_QWORD *)&v49 = operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v49, "Nothing to repeat.");
    v20 = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112);
    v21 = (void **)sub_1E5DCC0F400((__int64)v51, (__int64)&v49);
    sub_1E5DCE6FF70((_QWORD *)a1, 13, v20, v21, v20);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v22 = (void *)v49;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v22 = *(void **)(v49 - 8);
        if ( (unsigned __int64)(v49 - (_QWORD)v22 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v22);
    }
    return 0;
  }
}

