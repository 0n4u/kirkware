// RVA 0x3a84b0  size 1554 B  kind function
// class -
// symbol sub_1E5DCFA84B0  category unclassified
// body is Hex-Rays output, unmodified: 003a84b0.c
// RVA 0x3A84B0  EA 0x1E5DCFA84B0  size 1554
// name sub_1E5DCFA84B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA84B0(__int64 a1, _QWORD *a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r12
  __int64 v7; // rbx
  __int64 result; // rax
  unsigned __int8 *v9; // r8
  unsigned __int64 v10; // r14
  unsigned __int8 *v11; // rbx
  int v12; // edx
  int v13; // r9d
  int v14; // r11d
  unsigned int v15; // edx
  int v16; // ebp
  __int64 v17; // rsi
  int v18; // ecx
  unsigned __int8 *v19; // rsi
  _QWORD *v20; // rax
  unsigned __int8 *v21; // r15
  unsigned int v22; // esi
  unsigned __int8 *v23; // rbp
  unsigned __int8 *v24; // rdx
  unsigned __int8 *v25; // r10
  unsigned int v26; // ebx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  __int64 *v30; // r9
  unsigned __int8 *v31; // rsi
  unsigned int v32; // ebx
  __int64 v33; // rax
  bool v34; // zf
  __int64 v35; // r8
  __int64 v36; // r9
  __int16 v37; // cx
  int v38; // eax
  unsigned __int8 *v39; // rbx
  unsigned int v40; // esi
  __int64 v41; // rax
  unsigned __int8 v42; // dl
  int v43; // ebp
  int v44; // ecx
  int v45; // r13d
  int v46; // eax
  int v47; // r15d
  int v48; // ecx
  int v49; // eax
  __int64 v50; // rax
  __int64 v51; // r9
  __int64 v52; // r10
  int *v53; // r8
  int v54; // ecx
  __int64 v55; // rax
  unsigned __int8 *v56; // rax
  unsigned __int8 *v57; // rcx
  int v58; // edx
  unsigned __int8 *v59; // rax
  int v60; // ecx
  __int64 v61; // rdx
  unsigned __int8 *v62; // rbx
  int v63; // eax
  int v64; // ecx
  unsigned __int8 v65; // [rsp+30h] [rbp-48h]
  int v66; // [rsp+30h] [rbp-48h]
  int v67; // [rsp+34h] [rbp-44h]
  unsigned int v68; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v69; // [rsp+88h] [rbp+10h]
  unsigned int v70; // [rsp+90h] [rbp+18h]

  v70 = a3;
  v69 = a2;
  v4 = a2[6];
  *(_QWORD *)a1 = v4;
  *(_QWORD *)(a1 + 200) = a1 + 192;
  *(_DWORD *)(a1 + 8) = a3;
  v7 = a4;
  *(_QWORD *)(a1 + 192) = 0;
  result = sub_1E5DCF7AAD0((__int64)a2, a3);
  v68 = result;
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCF79E20(a2, v7);
    v68 = result;
    if ( !(_DWORD)result )
    {
      *(_QWORD *)(a1 + 216) = a2[7];
      v9 = (unsigned __int8 *)a2[7];
      v10 = (unsigned __int64)&v9[v7];
      if ( v9 + 15 > &v9[v7] )
        goto LABEL_71;
      v11 = v9 + 15;
      *(_DWORD *)(a1 + 12) = v9[1] | (*v9 << 8);
      v12 = v9[3] | (v9[2] << 8);
      *(_DWORD *)(a1 + 16) = v12;
      v13 = (v9[4] << 8) | v9[5];
      *(_DWORD *)(a1 + 20) = v13;
      *(_DWORD *)(a1 + 24) = v9[7] | (__int16)(v9[6] << 8);
      *(_DWORD *)(a1 + 28) = v9[9] | (__int16)(v9[8] << 8);
      *(_DWORD *)(a1 + 32) = v9[11] | (__int16)(v9[10] << 8);
      *(_DWORD *)(a1 + 36) = v9[13] | (__int16)(v9[12] << 8);
      v14 = v9[14];
      v65 = v9[14];
      *(_DWORD *)(a1 + 40) = v14;
      if ( !v12 || !v13 )
        goto LABEL_71;
      v67 = v14 & 4;
      if ( (v14 & 4) == 0 )
      {
        v11 = v9 + 17;
        if ( (unsigned __int64)(v9 + 17) > v10 )
          goto LABEL_71;
        *(_DWORD *)(a1 + 44) = v9[16] | (__int16)(v9[15] << 8);
      }
      if ( (v14 & 0x80u) == 0 )
        goto LABEL_21;
      v15 = 0;
      if ( (unsigned __int64)(v11 + 1) > v10 )
        goto LABEL_71;
      v16 = *v11++;
      if ( v16 )
      {
        while ( (unsigned __int64)(v11 + 2) <= v10 )
        {
          v17 = *v11;
          v18 = v11[1];
          v11 += 2;
          v19 = &v11[v17];
          if ( (unsigned __int64)v19 > v10 )
            break;
          v20 = &unk_1E5DD19AF80;
          while ( *(_DWORD *)v20 != v18 )
          {
            v20 += 2;
            if ( !v20[1] )
              goto LABEL_19;
          }
          v15 = ((__int64 (__fastcall *)(unsigned __int8 *, unsigned __int8 *, __int64))v20[1])(v11, v19, a1);
          if ( v15 )
            goto LABEL_20;
LABEL_19:
          v11 = v19;
          if ( !--v16 )
            goto LABEL_20;
        }
        goto LABEL_71;
      }
LABEL_20:
      v68 = v15;
      if ( !v15 )
      {
LABEL_21:
        v21 = v11 + 3;
        if ( (unsigned __int64)(v11 + 3) > v10 )
          goto LABEL_71;
        v22 = v11[2] | ((v11[1] | (*v11 << 8)) << 8);
        if ( v22 )
        {
          v23 = v11 + 3;
          v21 += v22;
          if ( (unsigned __int64)v21 <= v10 )
          {
            while ( 1 )
            {
              if ( v23 + 4 > v21 )
                goto LABEL_36;
              v24 = v23 + 2;
              v25 = v23 + 2;
              v26 = (*v23 << 8) | v23[1];
              if ( v26 < 4 || v26 > v22 )
                goto LABEL_36;
              v27 = (*v24 << 8) | v23[3];
              v23 += v26;
              v28 = v27 - 1;
              if ( !v28 )
                break;
              v29 = v28 - 1;
              if ( v29 )
              {
                if ( v29 == 1 )
                {
                  v30 = (__int64 *)(a1 + 112);
                  goto LABEL_34;
                }
              }
              else if ( v24 + 34 <= v23 )
              {
                *(_DWORD *)(a1 + 48) = v24[13] | (__int16)(v24[12] << 8);
                *(_DWORD *)(a1 + 52) = v24[15] | (__int16)(v24[14] << 8);
                *(_DWORD *)(a1 + 56) = v24[17] | (__int16)(v24[16] << 8);
              }
LABEL_35:
              v22 -= v26;
              if ( !v22 )
                goto LABEL_36;
            }
            v30 = (__int64 *)(a1 + 104);
LABEL_34:
            result = sub_1E5DCFA70D0(v25 + 2, v26 - 4, v4, v30);
            v68 = result;
            if ( (_DWORD)result )
              return result;
            goto LABEL_35;
          }
LABEL_71:
          v68 = 8;
          goto LABEL_72;
        }
LABEL_36:
        v31 = v21 + 1;
        if ( (unsigned __int64)(v21 + 1) > v10 )
          goto LABEL_71;
        v32 = *v21;
        *(_DWORD *)(a1 + 136) = v32;
        if ( (unsigned __int64)&v31[2 * v32] > v10 )
          goto LABEL_71;
        v33 = sub_1E5DCF7CD80(v4, 4, 0, v32, 0, (int *)&v68);
        v34 = v68 == 0;
        *(_QWORD *)(a1 + 144) = v33;
        if ( v34 )
        {
          if ( v32 )
          {
            v35 = 0;
            v36 = v32;
            do
            {
              v37 = *v31;
              v35 += 4;
              v38 = v31[1];
              v31 += 2;
              *(_DWORD *)(v35 + *(_QWORD *)(a1 + 144) - 4) = v38 | (__int16)(v37 << 8);
              --v36;
            }
            while ( v36 );
          }
          if ( (unsigned __int64)(v31 + 8) <= v10 )
          {
            v39 = v31 + 8;
            *(_DWORD *)(a1 + 152) = *v31;
            *(_DWORD *)(a1 + 156) = v31[1];
            *(_DWORD *)(a1 + 80) = v31[3] | (v31[2] << 8);
            *(_DWORD *)(a1 + 64) = v31[5] | (v31[4] << 8);
            v40 = v31[7] | (v31[6] << 8);
            v41 = v70;
            *(_DWORD *)(a1 + 160) = v40;
            *(_QWORD *)(a1 + 168) = &v39[v41 - a2[7]];
            if ( v40 )
            {
              v42 = v65;
              v43 = v65 & 2;
              v44 = (v43 != 0) + 6;
              if ( !v67 )
                v44 = ((v65 & 2) != 0) + 4;
              v45 = v65 & 8;
              v46 = v44 + 1;
              if ( (v65 & 8) == 0 )
                v46 = v44;
              v47 = v65 & 0x10;
              v48 = v46 + 1;
              if ( (v65 & 0x10) == 0 )
                v48 = v46;
              v66 = v65 & 0x20;
              v49 = v48 + 1;
              if ( (v42 & 0x20) == 0 )
                v49 = v48;
              if ( (unsigned __int64)&v39[v40 * v49] <= v10 )
              {
                v50 = sub_1E5DCF7CD80(v4, 16, 0, v40, 0, (int *)&v68);
                v34 = v68 == 0;
                *(_QWORD *)(a1 + 176) = v50;
                if ( v34 )
                {
                  v51 = 0;
                  v52 = v40;
                  do
                  {
                    v53 = (int *)(v51 + *(_QWORD *)(a1 + 176));
                    if ( v43 )
                    {
                      v54 = (*v39 << 8) | v39[1];
                      v55 = 2;
                    }
                    else
                    {
                      v54 = *v39;
                      v55 = 1;
                    }
                    v56 = &v39[v55];
                    *v53 = v54;
                    if ( v67 )
                    {
                      v57 = v56 + 2;
                      v58 = v56[1] | (__int16)(*v56 << 8);
                    }
                    else
                    {
                      v58 = *(_DWORD *)(a1 + 44);
                      v57 = v56;
                    }
                    v53[1] = v58;
                    v59 = v57 + 1;
                    if ( !v45 )
                      v59 = v57;
                    if ( v47 )
                    {
                      v60 = (*v59 << 8) | v59[1];
                      v61 = 2;
                    }
                    else
                    {
                      v60 = *v59;
                      v61 = 1;
                    }
                    v62 = &v59[v61];
                    v53[2] = v60;
                    v63 = v59[v61] << 8;
                    v64 = v62[1];
                    if ( v66 )
                    {
                      v39 = v62 + 3;
                      v64 = (v63 | v64) << 8;
                      v63 = *(v39 - 1);
                    }
                    else
                    {
                      v39 = v62 + 2;
                    }
                    v51 += 16;
                    v53[3] = v63 | v64;
                    --v52;
                  }
                  while ( v52 );
                }
                goto LABEL_72;
              }
            }
          }
          goto LABEL_71;
        }
      }
LABEL_72:
      sub_1E5DCF79F60(v69);
      *(_DWORD *)(a1 + 208) = BaseFeature::vfunc2((__int64)v69);
      result = v68;
      *(_QWORD *)(a1 + 216) = 0;
    }
  }
  return result;
}

