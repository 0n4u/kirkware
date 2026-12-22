// RVA 0x38D310  EA 0x1E5DCF8D310  size 1704
// name sub_1E5DCF8D310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8D310(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // r14
  __int64 v6; // rdx
  __int64 v8; // r15
  int v10; // r12d
  __int64 v11; // rax
  unsigned int v12; // ecx
  int v13; // r9d
  int v14; // r10d
  int v15; // r8d
  int v16; // edx
  __int64 v17; // r12
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // r9
  int v21; // ecx
  int v22; // ebx
  int v23; // r14d
  int v24; // eax
  int v25; // edi
  int v26; // edx
  int v27; // ecx
  int v28; // ecx
  int v30; // edx
  __int64 v31; // rdx
  int v32; // edx
  int v33; // r8d
  int v34; // ecx
  __int16 v35; // ax
  __int16 v36; // r8
  int v37; // ecx
  int v38; // edx
  int v39; // eax
  int v40; // ecx
  int v41; // edx
  int v42; // eax
  int v43; // ecx
  int v44; // eax
  int v45; // ecx
  unsigned int v46; // ebx
  int v47; // ebx
  int v48; // edi
  __int64 v49; // r13
  __int64 v50; // rdx
  int v51; // ecx
  int v52; // eax
  int v53; // eax
  int v54; // ecx
  __int64 v55; // rcx
  __int64 v56; // rax
  int v57; // edx
  __int64 v58; // rcx
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  _WORD v62[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v63[2]; // [rsp+44h] [rbp-BCh] BYREF
  _WORD v64[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v65; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v66; // [rsp+50h] [rbp-B0h]
  _QWORD v67[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v68; // [rsp+78h] [rbp-88h]
  int v69; // [rsp+80h] [rbp-80h]
  int v70; // [rsp+84h] [rbp-7Ch]
  __int64 v71; // [rsp+88h] [rbp-78h]
  _BYTE v72[4]; // [rsp+90h] [rbp-70h] BYREF
  __int16 v73; // [rsp+94h] [rbp-6Ch]
  int v74; // [rsp+98h] [rbp-68h]
  int v75; // [rsp+9Ch] [rbp-64h]
  int v76; // [rsp+A8h] [rbp-58h]
  int v77; // [rsp+B0h] [rbp-50h]
  int v78; // [rsp+B8h] [rbp-48h]
  __int64 v79; // [rsp+148h] [rbp+48h]
  int v80; // [rsp+168h] [rbp+68h]
  int v81; // [rsp+16Ch] [rbp+6Ch]
  __int128 v82; // [rsp+190h] [rbp+90h] BYREF
  __int64 v83; // [rsp+1A0h] [rbp+A0h]
  unsigned __int16 v84; // [rsp+1B0h] [rbp+B0h]
  unsigned __int16 v85; // [rsp+1B2h] [rbp+B2h]
  __int16 v86; // [rsp+1B4h] [rbp+B4h]
  __int16 v87; // [rsp+1B6h] [rbp+B6h]
  unsigned __int16 v88; // [rsp+1B8h] [rbp+B8h]
  __int16 v89; // [rsp+1BAh] [rbp+BAh]
  __int16 v90; // [rsp+1BCh] [rbp+BCh]
  unsigned __int16 v91; // [rsp+1BEh] [rbp+BEh]

  v4 = *(_QWORD *)(a2 + 8);
  v6 = *(unsigned int *)(a1 + 152);
  v8 = a3;
  if ( (_DWORD)v6 == -1
    || (a4 & 8) != 0
    || (*(_DWORD *)(v4 + 4) & 0x7FFF0000) != 0
    || (*(_DWORD *)(v4 + 8) & 0x8000) != 0 )
  {
    goto LABEL_37;
  }
  v10 = *(_DWORD *)(a1 + 32);
  LODWORD(v66) = *(_DWORD *)(a1 + 28);
  v11 = *(_QWORD *)(v4 + 720);
  v65 = v10;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v11 + 152))(v4, v6, a3);
  if ( !v12 )
  {
    v13 = v86;
    v14 = v87;
    v15 = v89;
    v16 = v90;
    v17 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(a2 + 48) = v85 << 6;
    *(_DWORD *)(a2 + 52) = v84 << 6;
    *(_DWORD *)(a2 + 56) = v13 << 6;
    *(_DWORD *)(a2 + 60) = v14 << 6;
    *(_DWORD *)(a2 + 64) = v88 << 6;
    *(_DWORD *)(a2 + 68) = v15 << 6;
    *(_DWORD *)(a2 + 72) = v16 << 6;
    v18 = v91 << 6;
    *(_DWORD *)(a2 + 152) = 0;
    *(_DWORD *)(a2 + 76) = v18;
    *(_DWORD *)(a2 + 96) = 1651078259;
    if ( (a4 & 0x10) == 0 )
    {
      v16 = v14;
      v15 = v13;
    }
    *(_DWORD *)(a2 + 144) = v15;
    *(_DWORD *)(a2 + 148) = v16;
    if ( (*(_DWORD *)(v17 + 8) & 0x20001) != 0 )
    {
      v19 = *(_QWORD *)(v17 + 160);
      v68 = 0;
      v70 = 0;
      sub_1E5DD16B110(v72, 0, 256);
      v69 = a4;
      v83 = 0;
      LOBYTE(v20) = 1;
      v82 = 0;
      v67[0] = v17;
      v67[1] = a1;
      v67[2] = a2;
      v71 = v19;
      sub_1E5DCF93560(v67, (unsigned int)v8, 0, v20);
      sub_1E5DCF76670((__int64 *)&v82, nullptr, *(_QWORD *)(v67[0] + 152LL), 0);
      *(_DWORD *)(a2 + 80) = v77;
      *(_DWORD *)(a2 + 84) = v81;
      if ( *(_DWORD *)(v4 + 1148) == 3 && v73 > 0 )
      {
        if ( (a4 & 0x10) != 0 )
        {
          v21 = v74;
          v22 = v80;
        }
        else
        {
          v21 = v76;
          v22 = v75;
        }
        v23 = v66;
        v24 = sub_1E5DCF77760(v21, v66);
        v25 = v65;
        v26 = v65;
        *(_DWORD *)(a2 + 144) += v24 >> 6;
        *(_DWORD *)(a2 + 148) += (int)sub_1E5DCF77760(v22, v26) >> 6;
      }
      else
      {
        v23 = v66;
        v25 = v65;
      }
      if ( !*(_DWORD *)(a2 + 64) )
      {
        v27 = *(_DWORD *)(a2 + 80);
        if ( v27 )
          *(_DWORD *)(a2 + 64) = sub_1E5DCF77760(v27, v23);
      }
      if ( !*(_DWORD *)(a2 + 76) )
      {
        v28 = *(_DWORD *)(a2 + 84);
        if ( v28 )
          *(_DWORD *)(a2 + 76) = sub_1E5DCF77760(v28, v25);
      }
    }
    return 0;
  }
  v30 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  if ( (_BYTE)v12 != 0x9D )
  {
    if ( (v30 & 1) == 0 )
      return v12;
    goto LABEL_37;
  }
  if ( (v30 & 1) != 0 )
  {
LABEL_37:
    if ( (a4 & 0x4000) != 0 )
      return 6;
    if ( (a4 & 1) == 0 && !*(_BYTE *)(a1 + 136) )
      return 36;
    if ( (a4 & 0x1100000) == 0x100000 )
    {
      if ( *(_QWORD *)(v4 + 1264) )
      {
        v66 = *(_QWORD *)(v4 + 720);
        if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD))(v66 + 376))(a2, (unsigned int)v8) )
        {
          v47 = *(_DWORD *)(a1 + 28);
          v48 = *(_DWORD *)(a1 + 32);
          v49 = v66;
          *(_DWORD *)(a2 + 96) = 1398163232;
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _WORD *, _WORD *))(v49 + 336))(
            v4,
            0,
            (unsigned int)v8,
            v63,
            v64);
          LOBYTE(v50) = 1;
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _WORD *, int *))(v49 + 336))(
            v4,
            v50,
            (unsigned int)v8,
            v62,
            &v65);
          v51 = v64[0];
          v52 = (unsigned __int16)v65;
          *(_DWORD *)(a2 + 80) = v64[0];
          *(_DWORD *)(a2 + 84) = v52;
          v53 = sub_1E5DCF77760(v51, v47);
          v54 = (unsigned __int16)v65;
          *(_DWORD *)(a2 + 64) = v53;
          *(_DWORD *)(a2 + 76) = sub_1E5DCF77760(v54, v48);
          return 0;
        }
      }
    }
    if ( (a4 & 0x800000) != 0 )
      return 6;
    v46 = sub_1E5DCF954D0((unsigned int)v67, a1, a2, a4, 0);
    if ( v46 )
      return v46;
    if ( (a4 & 0x110) == 0x100 && v83 )
    {
      *(_DWORD *)(a2 + 64) = *(unsigned __int8 *)(v8 + v83) << 6;
LABEL_70:
      sub_1E5DCF76670((__int64 *)&v82, nullptr, *(_QWORD *)(v67[0] + 152LL), 0);
      return v46;
    }
    *(_DWORD *)(a2 + 96) = 1869968492;
    *(_DWORD *)(a2 + 192) = 0;
    *(_DWORD *)(a2 + 184) = 0;
    v46 = sub_1E5DCF93560(v67, (unsigned int)v8, 0, 0);
    if ( v46 )
    {
LABEL_67:
      if ( (a4 & 1) == 0 && *(_WORD *)(*(_QWORD *)(a1 + 64) + 2LL) < 0x18u )
        *(_DWORD *)(a2 + 184) |= 0x100u;
      goto LABEL_70;
    }
    if ( *(_DWORD *)(a2 + 96) == 1668246896 )
    {
      v55 = v68;
      *(_DWORD *)(a2 + 192) = *(_DWORD *)(v68 + 80);
      *(_QWORD *)(a2 + 200) = *(_QWORD *)(v55 + 88);
    }
    else
    {
      v56 = v68;
      v57 = v78;
      *(_OWORD *)(a2 + 152) = *(_OWORD *)(v68 + 24);
      *(_OWORD *)(a2 + 168) = *(_OWORD *)(v56 + 40);
      *(_QWORD *)(a2 + 184) = *(_QWORD *)(v56 + 56);
      *(_DWORD *)(a2 + 184) &= ~0x200u;
      if ( v57 )
        sub_1E5DCF78900(a2 + 152, -v57, 0);
    }
    if ( (a4 & 2) == 0 )
    {
      v58 = v79;
      *(_QWORD *)(a2 + 208) = *(_QWORD *)(v79 + 592);
      *(_DWORD *)(a2 + 216) = *(_DWORD *)(v58 + 584);
      if ( !*(_BYTE *)(v58 + 501) )
        goto LABEL_65;
      v59 = *(_DWORD *)(v58 + 504);
      if ( !v59 )
      {
        *(_DWORD *)(a2 + 184) |= 0x20u;
        goto LABEL_66;
      }
      v60 = v59 - 1;
      if ( v60 )
      {
        v61 = v60 - 3;
        if ( !v61 )
        {
          *(_DWORD *)(a2 + 184) |= 0x30u;
          goto LABEL_66;
        }
        if ( v61 == 1 )
        {
          *(_DWORD *)(a2 + 184) |= 0x10u;
          goto LABEL_66;
        }
LABEL_65:
        *(_DWORD *)(a2 + 184) |= 8u;
      }
    }
LABEL_66:
    v46 = sub_1E5DCF91AC0(v67, (unsigned int)v8);
    goto LABEL_67;
  }
  v64[0] = 0;
  v62[0] = 0;
  LOWORD(v65) = 0;
  v63[0] = 0;
  if ( !*(_DWORD *)(v4 + 1080) )
    return v12;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _WORD *, int *))(*(_QWORD *)(v4 + 720) + 336LL))(
    v4,
    0,
    (unsigned int)v8,
    v64,
    &v65);
  if ( *(_BYTE *)(v4 + 400) )
  {
    LOBYTE(v31) = 1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _WORD *, _WORD *))(*(_QWORD *)(v4 + 720) + 336LL))(
      v4,
      v31,
      (unsigned int)v8,
      v62,
      v63);
  }
  else
  {
    if ( *(_WORD *)(v4 + 520) == 0xFFFF )
    {
      v32 = *(__int16 *)(v4 + 316);
      v33 = *(__int16 *)(v4 + 318);
    }
    else
    {
      v32 = *(__int16 *)(v4 + 590);
      v33 = *(__int16 *)(v4 + 592);
    }
    v62[0] = v32;
    v34 = v32 - v33;
    v35 = v32 - v33;
    v36 = v33 - v32;
    if ( v34 >= 0 )
      v36 = v35;
    v63[0] = v36;
  }
  v37 = v64[0];
  v38 = v66;
  *(_DWORD *)(a2 + 152) = 0;
  *(_QWORD *)(a2 + 48) = 0;
  v39 = sub_1E5DCF77760(v37, v38);
  v40 = (unsigned __int16)v65;
  v41 = v66;
  *(_DWORD *)(a2 + 56) = v39;
  *(_DWORD *)(a2 + 60) = 0;
  v42 = sub_1E5DCF77760(v40, v41);
  v43 = v62[0];
  *(_DWORD *)(a2 + 64) = v42;
  *(_DWORD *)(a2 + 68) = 0;
  v44 = sub_1E5DCF77760(v43, v10);
  v45 = v63[0];
  *(_DWORD *)(a2 + 72) = v44;
  *(_DWORD *)(a2 + 76) = sub_1E5DCF77760(v45, v10);
  *(_DWORD *)(a2 + 96) = 1651078259;
  *(_BYTE *)(a2 + 130) = 1;
  *(_QWORD *)(a2 + 144) = 0;
  return 0;
}

