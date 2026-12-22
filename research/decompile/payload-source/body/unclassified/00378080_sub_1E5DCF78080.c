// RVA 0x378080  size 1268 B  kind function
// class -
// symbol sub_1E5DCF78080  category unclassified
// body is Hex-Rays output, unmodified: 00378080.c
// RVA 0x378080  EA 0x1E5DCF78080  size 1268
// name sub_1E5DCF78080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF78080(unsigned __int16 *a1, int a2, int a3)
{
  unsigned __int16 *v3; // rbp
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // r10d
  int v8; // r11d
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // r9
  int v13; // r12d
  int v14; // r13d
  __int64 v15; // rdx
  int v16; // r14d
  __int64 v17; // rdi
  __int64 v18; // rsi
  __int64 v19; // r15
  __int64 v20; // rbp
  int v21; // eax
  int v22; // r11d
  __int64 v23; // rbx
  int v24; // ecx
  int v25; // eax
  int v26; // eax
  int v27; // r13d
  int v28; // r13d
  int v29; // edx
  int v30; // eax
  int v31; // edx
  __int64 v32; // rdi
  __int64 v33; // r8
  unsigned int v34; // eax
  __int64 v35; // r8
  int v36; // r9d
  int v37; // edi
  int v38; // eax
  int v39; // ecx
  __int64 v40; // rdx
  int v41; // r8d
  int v42; // ebx
  __int64 v43; // r9
  __int64 v44; // rsi
  int v45; // r12d
  int v46; // eax
  unsigned int v47; // [rsp+20h] [rbp-C8h]
  int v48; // [rsp+20h] [rbp-C8h]
  __int64 v49; // [rsp+28h] [rbp-C0h]
  int v50; // [rsp+28h] [rbp-C0h]
  int v51; // [rsp+30h] [rbp-B8h]
  __int64 v52; // [rsp+38h] [rbp-B0h] BYREF
  int v53; // [rsp+40h] [rbp-A8h]
  int v54; // [rsp+44h] [rbp-A4h]
  unsigned int v55; // [rsp+48h] [rbp-A0h]
  int v56; // [rsp+4Ch] [rbp-9Ch]
  int v57; // [rsp+50h] [rbp-98h]
  int v58; // [rsp+54h] [rbp-94h]
  int v59; // [rsp+58h] [rbp-90h]
  __int64 v60; // [rsp+60h] [rbp-88h]
  int v61; // [rsp+68h] [rbp-80h]
  __int64 v62; // [rsp+70h] [rbp-78h]
  __int64 v63; // [rsp+78h] [rbp-70h]
  __int64 v64; // [rsp+80h] [rbp-68h]
  __int64 v65; // [rsp+88h] [rbp-60h]
  __int64 v66; // [rsp+90h] [rbp-58h]
  __int64 v67; // [rsp+98h] [rbp-50h]
  __int64 v68; // [rsp+A0h] [rbp-48h]
  __int64 v69; // [rsp+A8h] [rbp-40h]
  int v71; // [rsp+108h] [rbp+20h]

  v3 = a1;
  if ( !a1 )
    return 20;
  v54 = a2 / 2;
  v53 = a3 / 2;
  if ( !(a2 / 2) && !(a3 / 2) )
    return 0;
  v59 = sub_1E5DCF78640(a1);
  if ( v59 != 2 )
  {
    v5 = *((_QWORD *)v3 + 1);
    v6 = 0;
    v7 = -1;
    v64 = v5;
    v8 = 0;
    v58 = 0;
    if ( !*v3 )
      return 0;
    v9 = 0;
    v65 = 0;
    while ( 1 )
    {
      v10 = *((_QWORD *)v3 + 3);
      v11 = v7 + 1;
      v71 = 0;
      v12 = 0;
      v56 = v11;
      v13 = v7 + 1;
      v47 = 0;
      v14 = -1;
      v7 = *(unsigned __int16 *)(v10 + v9);
      v15 = 0;
      v16 = v7;
      v57 = v7;
      v62 = 0;
      v49 = 0;
      v51 = v11;
      if ( v11 == v7 )
        goto LABEL_54;
      v17 = 0;
      v18 = v62;
      v68 = v11;
      v19 = v11;
      while ( v16 != v14 )
      {
        v20 = v16;
        if ( v13 == v14 )
        {
          v24 = v71;
          v23 = v18;
          v52 = v18;
          v22 = v71;
          v55 = v71;
          goto LABEL_17;
        }
        LODWORD(v52) = *(_DWORD *)(v5 + 8 * v19) - *(_DWORD *)(v5 + 8LL * v16);
        HIDWORD(v52) = *(_DWORD *)(v5 + 8 * v19 + 4) - *(_DWORD *)(v5 + 8LL * v16 + 4);
        v21 = sub_1E5DCF7AD20(&v52, v15, v6, v12);
        v12 = v47;
        v22 = v21;
        v55 = v21;
        if ( v21 )
        {
          v23 = v52;
          LODWORD(v15) = HIDWORD(v49);
          LODWORD(v6) = v49;
          v24 = v71;
LABEL_17:
          if ( (_DWORD)v12 )
          {
            v25 = v16;
            if ( v14 < 0 )
              v18 = v17;
            else
              v25 = v14;
            v61 = v25;
            v26 = v12;
            if ( v14 >= 0 )
              v26 = v24;
            v69 = v18;
            v71 = v26;
            v63 = (int)v15;
            v60 = SHIDWORD(v23);
            v62 = v18;
            v27 = ((__int64)((int)v15 * (__int64)SHIDWORD(v23)
                           - ((unsigned __int64)((int)v15 * (__int64)SHIDWORD(v23)) >> 63)
                           + 0x8000) >> 16)
                + ((__int64)((int)v6 * (__int64)(int)v52
                           - ((unsigned __int64)((int)v6 * (__int64)(int)v52) >> 63)
                           + 0x8000) >> 16);
            if ( v27 <= -61440 )
            {
              v39 = 0;
              v37 = 0;
            }
            else
            {
              v28 = v27 + 0x10000;
              v29 = -(v52 + v49);
              if ( !v59 )
                v29 = v52 + v49;
              v30 = -(HIDWORD(v23) + HIDWORD(v49));
              v50 = v29;
              v31 = v22;
              if ( v59 )
                v30 = HIDWORD(v23) + HIDWORD(v49);
              v48 = v30;
              v32 = (__int64)(v63 * (int)v52 - ((unsigned __int64)(v63 * (int)v52) >> 63) + 0x8000) >> 16;
              v33 = (__int64)(v60 * (int)v6 - ((unsigned __int64)(v60 * (int)v6) >> 63) + 0x8000) >> 16;
              v34 = v32 - v33;
              v35 = (unsigned int)(v33 - v32);
              if ( v59 )
                v35 = v34;
              if ( (int)v12 < v22 )
                v31 = v12;
              v36 = v54;
              v67 = v35;
              LODWORD(v60) = v31;
              v63 = (int)v35;
              v66 = (__int64)(v28 * (__int64)v31 - ((unsigned __int64)(v28 * (__int64)v31) >> 63) + 0x8000) >> 16;
              if ( (int)((__int64)((int)v35 * (__int64)v54 - ((unsigned __int64)((int)v35 * (__int64)v54) >> 63) + 0x8000) >> 16) > (int)v66 )
                v36 = v31;
              else
                LODWORD(v35) = v28;
              v37 = sub_1E5DCF77650(v48, v36, v35);
              v38 = v53;
              if ( (int)((__int64)(v63 * v53 - ((unsigned __int64)(v63 * v53) >> 63) + 0x8000) >> 16) > (int)v66 )
              {
                v28 = v67;
                v38 = v60;
              }
              v39 = sub_1E5DCF77650(v50, v38, v28);
            }
            if ( v16 != v19 )
            {
              v40 = v57;
              v41 = v56;
              v42 = v53;
              v43 = v64;
              v44 = v68;
              v45 = v54;
              do
              {
                *(_DWORD *)(v43 + 8 * v20) += v37 + v45;
                *(_DWORD *)(v43 + 8 * v20 + 4) += v39 + v42;
                if ( v20 >= v40 )
                {
                  v16 = v41;
                  v20 = v44;
                }
                else
                {
                  ++v16;
                  ++v20;
                }
              }
              while ( v20 != v19 );
              v23 = v52;
              v18 = v69;
              v13 = v51;
            }
            v14 = v61;
          }
          else
          {
            v16 = v13;
          }
          v12 = v55;
          v17 = v23;
          v49 = v23;
          v11 = v56;
          v47 = v55;
        }
        v7 = v57;
        if ( v13 >= v57 )
        {
          v13 = v11;
          v51 = v11;
          v19 = v11;
        }
        else
        {
          v51 = ++v13;
          ++v19;
        }
        v5 = v64;
        v15 = HIDWORD(v49);
        v6 = (unsigned int)v49;
        if ( v13 == v16 )
          break;
      }
      v3 = a1;
      v8 = v58;
LABEL_54:
      ++v8;
      v46 = *v3;
      v9 = v65 + 2;
      v58 = v8;
      v6 = 0;
      v65 += 2;
      if ( v8 >= v46 )
        return 0;
    }
  }
  if ( !*v3 )
    return 0;
  return 6;
}

