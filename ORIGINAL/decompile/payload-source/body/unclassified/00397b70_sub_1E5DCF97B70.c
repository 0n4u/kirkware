// RVA 0x397b70  size 1157 B  kind function
// class -
// symbol sub_1E5DCF97B70  category unclassified
// body is Hex-Rays output, unmodified: 00397b70.c
// RVA 0x397B70  EA 0x1E5DCF97B70  size 1157
// name sub_1E5DCF97B70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF97B70(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // r13
  int v5; // r15d
  __int64 v9; // rdi
  __int64 result; // rax
  int v11; // eax
  bool v12; // cl
  unsigned int v13; // r12d
  char v14; // al
  __int64 v15; // rbx
  void (__fastcall *v16)(_BYTE *); // rdx
  __int64 v17; // rdi
  int v18; // eax
  unsigned int v19; // ecx
  int v20; // eax
  __int128 v21; // xmm0
  int *v22; // rdi
  int v23; // eax
  unsigned int v24; // ecx
  int v25; // eax
  int v26; // eax
  unsigned int v27; // ecx
  int v28; // eax
  int v29; // edx
  int v30; // ecx
  int v31; // r14d
  int v32; // eax
  int v33; // r12d
  int *v34; // rbx
  int v35; // r14d
  int v36; // edi
  int v37; // eax
  int v38; // ecx
  int v39; // eax
  int v40; // edx
  int v41; // ecx
  int v42; // eax
  int v43; // edx
  int v44; // eax
  _QWORD *v45; // rcx
  char v46; // [rsp+50h] [rbp-B0h] BYREF
  char v47; // [rsp+51h] [rbp-AFh]
  int v48; // [rsp+54h] [rbp-ACh]
  unsigned int v49; // [rsp+58h] [rbp-A8h]
  __int64 v50; // [rsp+60h] [rbp-A0h]
  __int64 v51; // [rsp+68h] [rbp-98h] BYREF
  int v52; // [rsp+70h] [rbp-90h]
  _BYTE v53[32]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-60h]
  unsigned int v55; // [rsp+B8h] [rbp-48h]
  unsigned int v56; // [rsp+C0h] [rbp-40h]
  unsigned int v57; // [rsp+C4h] [rbp-3Ch]
  bool v58; // [rsp+DDh] [rbp-23h]
  __int64 v59; // [rsp+E0h] [rbp-20h]
  int v60; // [rsp+6F4h] [rbp+5F4h]
  __int64 v61; // [rsp+6F8h] [rbp+5F8h]
  __int64 v62; // [rsp+700h] [rbp+600h]
  __int64 v63; // [rsp+708h] [rbp+608h]
  __int128 v64; // [rsp+710h] [rbp+610h]
  __int64 v65; // [rsp+720h] [rbp+620h]
  __int64 v66; // [rsp+7A0h] [rbp+6A0h]
  int v67; // [rsp+7A8h] [rbp+6A8h]
  __int128 v68; // [rsp+7C0h] [rbp+6C0h] BYREF
  _DWORD v69[4]; // [rsp+7D0h] [rbp+6D0h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v5 = a4;
  v46 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(v4 + 672) + 24LL);
  if ( a3 >= *(_DWORD *)(v4 + 16) && !*(_QWORD *)(*(_QWORD *)(v4 + 208) + 80LL) )
    return 6;
  if ( (a4 & 0x400) != 0 )
    v5 = a4 | 3;
  if ( a2 )
  {
    *(_DWORD *)(a1 + 252) = *(_DWORD *)(a2 + 28);
    v11 = *(_DWORD *)(a2 + 32);
  }
  else
  {
    *(_DWORD *)(a1 + 252) = 0x10000;
    v11 = 0x10000;
  }
  *(_DWORD *)(a1 + 256) = v11;
  v12 = 0;
  *(_DWORD *)(a1 + 152) = 0;
  if ( (v5 & 1) == 0 )
    v12 = (v5 & 2) == 0;
  *(_BYTE *)(a1 + 248) = v12;
  *(_BYTE *)(a1 + 249) = !(v5 & 1);
  *(_DWORD *)(a1 + 96) = 1869968492;
  result = (*(__int64 (__fastcall **)(_BYTE *, __int64, __int64, __int64, _QWORD, _QWORD, bool, int, __int64 (__fastcall *)()))v9)(
             v53,
             v4,
             a2,
             a1,
             *(_QWORD *)(v4 + 584),
             *(_QWORD *)(v4 + 736),
             v12,
             (v5 >> 16) & 0xF,
             sub_1E5DCF9BCF0);
  if ( !(_DWORD)result )
  {
    v48 = v5 & 0x400;
    v58 = v48 != 0;
    v60 = *(_DWORD *)(v4 + 544);
    v61 = *(_QWORD *)(v4 + 552);
    v62 = *(_QWORD *)(v4 + 560);
    v63 = *(_QWORD *)(v4 + 568);
    v66 = *(_QWORD *)(v4 + 760);
    v67 = *(_DWORD *)(v4 + 752);
    v49 = sub_1E5DCF9BD50(v53, a3, &v51, &v46);
    v13 = v49;
    if ( v49 )
    {
      (*(void (__fastcall **)(_BYTE *))(v9 + 8))(v53);
    }
    else
    {
      v14 = *(_BYTE *)(a1 + 248);
      v15 = v65;
      v68 = v64;
      v16 = *(void (__fastcall **)(_BYTE *))(v9 + 8);
      v47 = v14;
      v50 = v65;
      v16(v53);
      *(_DWORD *)(a1 + 184) &= 1u;
      *(_DWORD *)(a1 + 184) |= 4u;
      if ( v48 )
      {
        v17 = *(_QWORD *)(a1 + 240);
        v18 = sub_1E5DCF79A50(v55);
        v19 = v56;
        *(_DWORD *)(a1 + 56) = v18 >> 16;
        v20 = sub_1E5DCF79A50(v19);
        v21 = v68;
        *(_DWORD *)(a1 + 64) = v20 >> 16;
        *(_OWORD *)(v17 + 16) = v21;
        *(_QWORD *)(v17 + 32) = v15;
        *(_BYTE *)(v17 + 12) = 1;
      }
      else
      {
        v22 = (int *)(a1 + 48);
        v23 = sub_1E5DCF79A50(v56);
        v24 = v56;
        *(_DWORD *)(a1 + 64) = v23 >> 16;
        *(_DWORD *)(a1 + 80) = (int)sub_1E5DCF79A50(v24) >> 16;
        *(_BYTE *)(*(_QWORD *)(a1 + 240) + 12LL) = 0;
        if ( (v5 & 0x10) != 0 )
        {
          v25 = (*(_DWORD *)(v4 + 648) - *(_DWORD *)(v4 + 640)) >> 16;
          *(_DWORD *)(a1 + 76) = v25;
        }
        else
        {
          v26 = sub_1E5DCF79A50(v57);
          v27 = v57;
          *(_DWORD *)(a1 + 76) = v26 >> 16;
          v25 = (int)sub_1E5DCF79A50(v27) >> 16;
        }
        *(_DWORD *)(a1 + 84) = v25;
        *(_DWORD *)(a1 + 96) = 1869968492;
        if ( a2 && *(_WORD *)(a2 + 26) < 0x18u )
          *(_DWORD *)(a1 + 184) |= 0x100u;
        if ( (_DWORD)v68 != 0x10000 || __PAIR64__(DWORD1(v68), 0x10000) != HIDWORD(v68) || DWORD2(v68) )
        {
          sub_1E5DCF78810(a1 + 152, (int *)&v68);
          v28 = sub_1E5DCF77760(*(_DWORD *)(a1 + 64), v68);
          v29 = HIDWORD(v68);
          v30 = *(_DWORD *)(a1 + 76);
          *(_DWORD *)(a1 + 64) = v28;
          *(_DWORD *)(a1 + 76) = sub_1E5DCF77760(v30, v29);
        }
        v31 = HIDWORD(v50);
        if ( (_DWORD)v15 || HIDWORD(v50) )
        {
          sub_1E5DCF78900(a1 + 152, v15, SHIDWORD(v50));
          *(_DWORD *)(a1 + 64) += v15;
          *(_DWORD *)(a1 + 76) += v31;
        }
        if ( (v5 & 1) == 0 || v46 )
        {
          v32 = *(_DWORD *)(a1 + 256);
          v33 = *(_DWORD *)(a1 + 252);
          v48 = v32;
          v34 = *(int **)(v54 + 8);
          if ( !v47 || !v59 )
          {
            v35 = *(unsigned __int16 *)(v54 + 2);
            if ( *(_WORD *)(v54 + 2) )
            {
              v36 = v32;
              do
              {
                v37 = sub_1E5DCF77760(*v34, v33);
                v38 = v34[1];
                *v34 = v37;
                --v35;
                v34[1] = sub_1E5DCF77760(v38, v36);
                v34 += 2;
              }
              while ( v35 > 0 );
              v22 = (int *)(a1 + 48);
            }
          }
          v39 = sub_1E5DCF77760(v22[4], v33);
          v40 = v48;
          v41 = v22[7];
          v22[4] = v39;
          v42 = sub_1E5DCF77760(v41, v40);
          v13 = v49;
          v22[7] = v42;
        }
        sub_1E5DCF78580(a1 + 152, v69);
        v43 = v69[3];
        v44 = v69[2] - v69[0];
        v22[2] = v69[0];
        *v22 = v44;
        v22[1] = v43 - v69[1];
        v22[3] = v43;
        if ( (v5 & 0x10) != 0 )
          sub_1E5DCF7DB80(v22, v22[7]);
      }
      *(_QWORD *)(a1 + 208) = v51;
      *(_DWORD *)(a1 + 216) = v52;
      v45 = *(_QWORD **)(*(_QWORD *)(v4 + 208) + 80LL);
      if ( v45 )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *))(*v45 + 8LL))(v45[1], &v51);
        *(_QWORD *)(a1 + 208) = 0;
        *(_DWORD *)(a1 + 216) = 0;
      }
    }
    return v13;
  }
  return result;
}

