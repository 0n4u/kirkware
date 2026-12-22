// RVA 0x3ae420  size 1984 B  kind function
// class -
// symbol sub_1E5DCFAE420  category unclassified
// body is Hex-Rays output, unmodified: 003ae420.c
// RVA 0x3AE420  EA 0x1E5DCFAE420  size 1984
// name sub_1E5DCFAE420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAE420(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r12
  unsigned int v7; // edx
  int v8; // eax
  __int64 v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  unsigned __int8 *v13; // rax
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rdx
  const void *v18; // rdx
  void *v19; // rax
  int v20; // eax
  __int16 *v21; // rax
  __int16 *v22; // rsi
  int v23; // eax
  int v24; // r14d
  int v25; // r15d
  signed int v26; // eax
  _QWORD *v27; // rax
  __int64 v28; // rdx
  int v29; // ecx
  int v30; // ecx
  int v31; // edx
  int v32; // edx
  __int64 v33; // rcx
  __int64 v34; // rax
  _QWORD *v35; // rax
  __int64 v36; // rdx
  int v37; // edx
  int v38; // ecx
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  unsigned int v42; // eax
  _QWORD *v43; // rax
  __int64 v44; // rdx
  int v45; // edx
  int v46; // ecx
  _QWORD *v47; // rax
  __int64 v48; // rcx
  int v49; // ecx
  _QWORD *v50; // rax
  __int64 v51; // rcx
  int v52; // ecx
  int v53; // eax
  __int64 v54; // rsi
  __int64 v55; // rax
  unsigned int i; // r9d
  __int64 v57; // r8
  _QWORD *v58; // rax
  __int64 v59; // rsi
  _QWORD *v60; // rax
  __int64 v61; // rdx
  const void *v62; // rdx
  void *v63; // rax
  _BYTE *v64; // rax
  _BYTE *v65; // rbx
  unsigned int v66; // [rsp+30h] [rbp-38h] BYREF
  __int64 v67; // [rsp+38h] [rbp-30h] BYREF
  __int64 v68; // [rsp+40h] [rbp-28h]
  __m128i si128; // [rsp+48h] [rbp-20h] BYREF

  v3 = *(_QWORD *)(a2 + 152);
  v67 = 0;
  v7 = sub_1E5DCF7AAD0(a1, 0);
  if ( v7 )
    return v7;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD19CC00);
  v8 = sub_1E5DCFAFFD0(a1, v3, &si128, &v67);
  v66 = v8;
  v7 = v8;
  if ( (_BYTE)v8 == 0xB0 )
  {
    sub_1E5DCFAE350((_QWORD *)a2);
    return 2;
  }
  if ( v8 )
    return v7;
  v10 = v67;
  *(_QWORD *)(a2 + 232) = v67;
  if ( a3 > 0 && (_WORD)a3 )
  {
    sub_1E5DCFAE350((_QWORD *)a2);
    return 6;
  }
  *(_DWORD *)(a2 + 8) |= 0x12u;
  *(_QWORD *)a2 = 1;
  if ( !v10 )
    goto LABEL_26;
  if ( *(_DWORD *)(v10 + 88) )
  {
    if ( aSpacing_0[0] )
    {
      v11 = (_QWORD *)sub_1E5DCF7C740((__int64)"SPACING");
      if ( v11 )
      {
        v12 = *(_QWORD *)(v10 + 96) + 24LL * *v11;
        if ( v12 )
        {
          if ( *(_DWORD *)(v12 + 8) == 1 )
          {
            v13 = *(unsigned __int8 **)(v12 + 16);
            if ( v13 )
            {
              v14 = *v13;
              if ( (_BYTE)v14 == 77
                || (LOBYTE(v14) = v14 - 67, (unsigned __int8)v14 <= 0x2Au)
                && (v15 = 0x40100000001LL, _bittest64(&v15, v14)) )
              {
                *(_DWORD *)(a2 + 8) |= 4u;
              }
            }
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(v10 + 88)
    && aFamilyName[0]
    && (v16 = (_QWORD *)sub_1E5DCF7C740((__int64)"FAMILY_NAME")) != nullptr
    && (v17 = *(_QWORD *)(v10 + 96) + 24LL * *v16) != 0
    && (v18 = *(const void **)(v17 + 16)) != nullptr )
  {
    v19 = sub_1E5DCF7CF20(v3, v18, (int *)&v66);
    v7 = v66;
    *(_QWORD *)(a2 + 24) = v19;
    if ( v7 )
      return v7;
  }
  else
  {
LABEL_26:
    *(_QWORD *)(a2 + 24) = 0;
  }
  v66 = sub_1E5DCFAF950(a2);
  v7 = v66;
  if ( !v66 )
  {
    v20 = *(_DWORD *)(v10 + 52) + 1;
    *(_DWORD *)(a2 + 40) = 1;
    *(_DWORD *)(a2 + 16) = v20;
    v21 = (__int16 *)sub_1E5DCF7CC10(v3, 16, (int *)&v66);
    v7 = v66;
    v22 = v21;
    *(_QWORD *)(a2 + 48) = v21;
    if ( !v7 )
    {
      v23 = *(_DWORD *)(v10 + 44);
      LOWORD(v24) = 0;
      LOWORD(v25) = 0;
      if ( v23 > 0x7FFF || v23 < -32767 )
        *(_DWORD *)(v10 + 44) = ((v23 >> 31) & 0xFFFF0002) + 0x7FFF;
      v26 = *(_DWORD *)(v10 + 48);
      if ( v26 > 0x7FFF || v26 < -32767 )
      {
        v26 = ((v26 >> 31) & 0xFFFF0002) + 0x7FFF;
        *(_DWORD *)(v10 + 48) = v26;
      }
      *v22 = *(_WORD *)(v10 + 44) + v26;
      if ( !*(_DWORD *)(v10 + 88)
        || !aAverageWidth[0]
        || (v27 = (_QWORD *)sub_1E5DCF7C740((__int64)"AVERAGE_WIDTH")) == nullptr
        || (v28 = *(_QWORD *)(v10 + 96) + 24LL * *v27) == 0 )
      {
        v33 = (__int64)v22;
        v31 = (2 * *v22 + 1) / 3;
        v34 = 2;
        goto LABEL_45;
      }
      v29 = *(_DWORD *)(v28 + 16);
      if ( (unsigned int)(v29 + 327665) > 0x9FFE2 )
      {
        LOWORD(v31) = 0x7FFF;
      }
      else
      {
        v30 = v29 + 5;
        v31 = v30 / 10;
        if ( ((v30 / 10) & 0x8000u) != 0 )
        {
          v32 = (unsigned __int64)(-1717986919LL * v30) >> 32;
          v33 = 2;
          v31 = ((unsigned int)v32 >> 31) + (v32 >> 2);
          v34 = (__int64)v22;
LABEL_45:
          *(_WORD *)(v34 + v33) = v31;
          if ( v10 )
          {
            if ( *(_DWORD *)(v10 + 88) )
            {
              if ( aPointSize[0] )
              {
                v35 = (_QWORD *)sub_1E5DCF7C740((__int64)"POINT_SIZE");
                if ( v35 )
                {
                  v36 = *(_QWORD *)(v10 + 96) + 24LL * *v35;
                  if ( v36 )
                  {
                    v37 = *(_DWORD *)(v36 + 16);
                    if ( (unsigned int)(v37 + 328898) > 0xA0984 )
                    {
                      v39 = 0x7FFF;
                      v40 = 4;
                      v41 = (__int64)v22;
                    }
                    else
                    {
                      v38 = -v37;
                      if ( v37 >= 0 )
                        v38 = v37;
                      v39 = sub_1E5DCF77650(v38, 460800, 72270);
                      v40 = 4;
                      v41 = (__int64)v22;
                    }
                    goto LABEL_61;
                  }
                }
              }
            }
          }
          v42 = *(_DWORD *)(v10 + 20);
          if ( v42 )
          {
            if ( v42 > 0x7FFF )
            {
              v39 = 0x7FFF;
LABEL_60:
              v41 = 4;
              v40 = (__int64)v22;
LABEL_61:
              *(_DWORD *)(v41 + v40) = v39;
              if ( !v10 )
                goto LABEL_76;
              if ( *(_DWORD *)(v10 + 88) )
              {
                if ( aPixelSize[0] )
                {
                  v43 = (_QWORD *)sub_1E5DCF7C740((__int64)"PIXEL_SIZE");
                  if ( v43 )
                  {
                    v44 = *(_QWORD *)(v10 + 96) + 24LL * *v43;
                    if ( v44 )
                    {
                      v45 = *(_DWORD *)(v44 + 16);
                      if ( (unsigned int)(v45 + 0x7FFF) > 0xFFFE )
                      {
                        *((_DWORD *)v22 + 3) = 2097088;
                      }
                      else
                      {
                        v46 = -(__int16)v45;
                        if ( (v45 & 0x8000u) == 0 )
                          v46 = (__int16)v45;
                        *((_DWORD *)v22 + 3) = v46 << 6;
                      }
                    }
                  }
                }
              }
              if ( *(_DWORD *)(v10 + 88)
                && aResolutionX[0]
                && (v47 = (_QWORD *)sub_1E5DCF7C740((__int64)"RESOLUTION_X")) != nullptr
                && (v48 = *(_QWORD *)(v10 + 96) + 24LL * *v47) != 0 )
              {
                v49 = *(_DWORD *)(v48 + 16);
              }
              else
              {
LABEL_76:
                v49 = *(_DWORD *)(v10 + 24);
              }
              if ( v49 )
              {
                if ( (unsigned int)(v49 + 0x7FFF) > 0xFFFE )
                {
                  LOWORD(v25) = 0x7FFF;
                }
                else
                {
                  v25 = -(__int16)v49;
                  if ( (__int16)v49 > 0 )
                    LOWORD(v25) = v49;
                }
              }
              if ( *(_DWORD *)(v10 + 88)
                && aResolutionY[0]
                && (v50 = (_QWORD *)sub_1E5DCF7C740((__int64)"RESOLUTION_Y")) != nullptr
                && (v51 = *(_QWORD *)(v10 + 96) + 24LL * *v50) != 0 )
              {
                v52 = *(_DWORD *)(v51 + 16);
              }
              else
              {
                v52 = *(_DWORD *)(v10 + 28);
              }
              if ( v52 )
              {
                if ( (unsigned int)(v52 + 0x7FFF) > 0xFFFE )
                {
                  LOWORD(v24) = 0x7FFF;
                }
                else
                {
                  v24 = -(__int16)v52;
                  if ( (__int16)v52 > 0 )
                    LOWORD(v24) = v52;
                }
              }
              v53 = *((_DWORD *)v22 + 3);
              if ( !v53 )
              {
                v53 = *((_DWORD *)v22 + 1);
                *((_DWORD *)v22 + 3) = v53;
                if ( (_WORD)v24 )
                {
                  v53 = sub_1E5DCF77650(v53, (__int16)v24, 72);
                  *((_DWORD *)v22 + 3) = v53;
                }
              }
              if ( (_WORD)v25 && (_WORD)v24 )
                v53 = sub_1E5DCF77650(v53, (__int16)v25, (__int16)v24);
              *((_DWORD *)v22 + 2) = v53;
              v54 = *(_QWORD *)(v10 + 64);
              v55 = sub_1E5DCF7CD80(v3, 8, 0, *(_DWORD *)(v10 + 52), 0, (int *)&v66);
              v7 = v66;
              *(_QWORD *)(a2 + 240) = v55;
              if ( !v7 )
              {
                *(_DWORD *)(a2 + 248) = 0;
                for ( i = 0; i < *(_DWORD *)(v10 + 52); ++i )
                {
                  v57 = 8LL * i;
                  *(_DWORD *)(v57 + *(_QWORD *)(a2 + 240)) = *(_DWORD *)(v54 + 48LL * i + 8);
                  *(_WORD *)(v57 + *(_QWORD *)(a2 + 240) + 4) = i;
                  if ( *(_DWORD *)(v54 + 48LL * i + 8) == *(_DWORD *)(v10 + 40) && i != -1 )
                    *(_DWORD *)(a2 + 248) = i;
                }
                if ( *(_DWORD *)(v10 + 88)
                  && aCharsetRegistr[0]
                  && (v58 = (_QWORD *)sub_1E5DCF7C740((__int64)"CHARSET_REGISTRY")) != nullptr )
                {
                  v59 = *(_QWORD *)(v10 + 96) + 24LL * *v58;
                }
                else
                {
                  v59 = 0;
                }
                if ( *(_DWORD *)(v10 + 88)
                  && aCharsetEncodin[0]
                  && (v60 = (_QWORD *)sub_1E5DCF7C740((__int64)"CHARSET_ENCODING")) != nullptr )
                {
                  v61 = *(_QWORD *)(v10 + 96) + 24LL * *v60;
                }
                else
                {
                  v61 = 0;
                }
                if ( v59
                  && v61
                  && *(_DWORD *)(v59 + 8) == 1
                  && *(_DWORD *)(v61 + 8) == 1
                  && *(_QWORD *)(v59 + 16)
                  && (v62 = *(const void **)(v61 + 16)) != nullptr )
                {
                  v63 = sub_1E5DCF7CF20(v3, v62, (int *)&v66);
                  v7 = v66;
                  *(_QWORD *)(a2 + 216) = v63;
                  if ( !v7 )
                  {
                    v64 = sub_1E5DCF7CF20(v3, *(const void **)(v59 + 16), (int *)&v66);
                    v7 = v66;
                    *(_QWORD *)(a2 + 224) = v64;
                    if ( !v7 )
                    {
                      if ( ((*v64 - 73) & 0xDF) != 0
                        || ((v64[1] - 83) & 0xDF) != 0
                        || ((v64[2] - 79) & 0xDF) != 0
                        || (v65 = v64 + 3, (unsigned int)sub_1E5DD16BEE0(v64 + 3, "10646"))
                        && ((unsigned int)sub_1E5DD16BEE0(v65, "8859")
                         || (unsigned int)sub_1E5DD16BEE0(*(_QWORD *)(a2 + 216), "1"))
                        && ((unsigned int)sub_1E5DD16BEE0(v65, "646.1991")
                         || (unsigned int)sub_1E5DD16BEE0(*(_QWORD *)(a2 + 216), "IRV")) )
                      {
                        v68 = 0;
                      }
                      else
                      {
                        v68 = 0x10003756E6963LL;
                      }
                      v67 = a2;
                      return (unsigned int)sub_1E5DCF75220((int *)&unk_1E5DD19C5A0, 0, &v67, nullptr);
                    }
                  }
                }
                else
                {
                  v67 = a2;
                  v68 = 0x741444F42LL;
                  v7 = sub_1E5DCF75220((int *)&unk_1E5DD19C5A0, 0, &v67, nullptr);
                  v66 = v7;
                  if ( *(_DWORD *)(a2 + 56) )
                    *(_QWORD *)(a2 + 136) = **(_QWORD **)(a2 + 64);
                }
              }
              return v7;
            }
          }
          else
          {
            v42 = v22[1];
          }
          v39 = v42 << 6;
          goto LABEL_60;
        }
      }
      v33 = 2;
      v34 = (__int64)v22;
      goto LABEL_45;
    }
  }
  return v7;
}

