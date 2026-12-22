// RVA 0x4a8a50  size 2825 B  kind function
// class -
// symbol sub_1E5DD0A8A50  category unclassified
// body is Hex-Rays output, unmodified: 004a8a50.c
// RVA 0x4A8A50  EA 0x1E5DD0A8A50  size 2825
// name sub_1E5DD0A8A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A8A50(__int64 a1, char a2)
{
  _QWORD *v4; // rbx
  unsigned int v5; // r12d
  double v6; // xmm8_8
  int v7; // eax
  int v8; // eax
  __int64 result; // rax
  double v10; // xmm7_8
  LARGE_INTEGER v11; // rbx
  LARGE_INTEGER v12; // rax
  double LowPart; // xmm0_8
  unsigned __int64 v14; // rdx
  signed __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  _QWORD *v18; // r14
  size_t v19; // rdi
  size_t v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // r14d
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rdi
  __int64 v30; // rbx
  void *v31; // rax
  __int64 v32; // rcx
  char **v33; // rbx
  void *v34; // rcx
  unsigned __int64 v35; // rdx
  void *v36; // rcx
  void *v37; // rcx
  _QWORD *v38; // rdi
  void *v39; // rbx
  void *v40; // rcx
  void *v41; // rcx
  void *v42; // rcx
  _BYTE *v43; // rcx
  unsigned __int64 v44; // rdx
  int v45; // [rsp+4Ch] [rbp-BCh]
  LPVOID v46[2]; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-A8h] BYREF
  double v48; // [rsp+68h] [rbp-A0h]
  _QWORD v49[2]; // [rsp+70h] [rbp-98h] BYREF
  LPVOID *v50; // [rsp+80h] [rbp-88h]
  __int16 v51; // [rsp+88h] [rbp-80h] BYREF
  __int128 v52; // [rsp+90h] [rbp-78h]
  __int128 v53; // [rsp+A0h] [rbp-68h]
  char v54; // [rsp+B0h] [rbp-58h]
  __int64 v55; // [rsp+B8h] [rbp-50h]
  _BYTE *v56; // [rsp+C0h] [rbp-48h]
  unsigned int v57; // [rsp+D0h] [rbp-38h] BYREF
  double v58; // [rsp+D8h] [rbp-30h]
  int v59; // [rsp+E0h] [rbp-28h]
  _BYTE v60[40]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v61[88]; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v62; // [rsp+168h] [rbp+60h]
  double v63; // [rsp+170h] [rbp+68h]
  int v64; // [rsp+178h] [rbp+70h]
  __int128 v65; // [rsp+180h] [rbp+78h] BYREF
  size_t v66; // [rsp+190h] [rbp+88h]
  __int64 v67; // [rsp+198h] [rbp+90h]
  char v68; // [rsp+1A0h] [rbp+98h]
  _QWORD v69[3]; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned __int64 v70; // [rsp+1C0h] [rbp+B8h]
  LPVOID v71[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v72[3]; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned __int64 v73; // [rsp+1F0h] [rbp+E8h]
  __int128 v74; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v75; // [rsp+208h] [rbp+100h]
  unsigned __int64 v76; // [rsp+210h] [rbp+108h]
  __int128 v77; // [rsp+218h] [rbp+110h] BYREF
  __int64 v78; // [rsp+228h] [rbp+120h]
  unsigned __int64 v79; // [rsp+230h] [rbp+128h]
  __int128 v80; // [rsp+238h] [rbp+130h] BYREF
  __int64 v81; // [rsp+248h] [rbp+140h]
  unsigned __int64 v82; // [rsp+250h] [rbp+148h]
  __int16 v83; // [rsp+258h] [rbp+150h]
  __int128 v84; // [rsp+260h] [rbp+158h] BYREF
  __int128 v85; // [rsp+270h] [rbp+168h]
  char v86; // [rsp+280h] [rbp+178h]
  char v87[4]; // [rsp+288h] [rbp+180h] BYREF
  int v88; // [rsp+28Ch] [rbp+184h]
  _QWORD *v89; // [rsp+290h] [rbp+188h] BYREF
  size_t v90; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v91; // [rsp+2A8h] [rbp+1A0h]
  LPVOID v92[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  _BYTE *v93; // [rsp+2C0h] [rbp+1B8h]
  __int64 v94; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v95; // [rsp+2D8h] [rbp+1D0h]
  _BYTE *v96; // [rsp+2E0h] [rbp+1D8h]
  __int64 v97; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v98; // [rsp+2F8h] [rbp+1F0h]
  __int128 v99; // [rsp+308h] [rbp+200h] BYREF

  v4 = nullptr;
  v45 = 0;
  v5 = 0;
  v6 = 0.0;
  while ( 1 )
  {
    v7 = sub_1E5DD0B06F0(a1);
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        result = (unsigned int)(v8 - 1);
        if ( (_DWORD)result == 1 )
          return result;
      }
    }
    result = sub_1E5DD0B06F0(a1);
    if ( !(_DWORD)result )
      return result;
    result = *(unsigned __int8 *)(a1 + 1480);
    if ( (_BYTE)result )
      return result;
    if ( !a2 )
    {
      result = *(unsigned __int8 *)(a1 + 1576);
      if ( !(_BYTE)result )
        return result;
    }
    a2 = 0;
    if ( v6 > 0.0 )
    {
      if ( (unsigned int)sub_1E5DD0A02C8(a1 + 1592) )
        sub_1E5DD0A0268(5);
      if ( *(_DWORD *)(a1 + 1668) == 0x7FFFFFFF )
      {
        *(_DWORD *)(a1 + 1668) = 2147483646;
        sub_1E5DD0A0268(6);
      }
      if ( v6 > 0.0 )
      {
        sub_1E5DCCD6C60(v49);
        v48 = (double)SLODWORD(v49[0]);
        if ( 9.223372036854776e18 - v6 * 1000000.0 <= (double)SLODWORD(v49[0]) )
          v10 = 9.223372036854776e18;
        else
          v10 = v6 * 1000000.0 + (double)SLODWORD(v49[0]);
        do
        {
          v11 = sub_1E5DD0A26E8();
          v12 = sub_1E5DD0A26CC();
          if ( v11.QuadPart == 10000000 )
          {
            v12.LowPart *= 100;
          }
          else if ( v11.QuadPart == 24000000 )
          {
            v12.QuadPart = 1000000000 * (v12.QuadPart / 24000000) + 1000000000 * (v12.QuadPart % 24000000) / 24000000;
          }
          else
          {
            v12.LowPart = 1000000000 * (v12.QuadPart / v11.QuadPart)
                        + 1000000000 * (v12.QuadPart % v11.QuadPart) / v11.QuadPart;
          }
          LowPart = (double)(int)v12.LowPart;
          if ( v10 <= (double)(int)v12.LowPart )
            break;
          v14 = 100 * sub_1E5DD0A2818();
          v15 = v10 - LowPart <= 8.64e14 ? v14 + (unsigned int)(int)(v10 - LowPart) : v14 + 864000000000000LL;
          *(_QWORD *)&v99 = v15 / 1000000000;
          DWORD2(v99) = v15 % 1000000000;
        }
        while ( (unsigned int)sub_1E5DD0A2878((RTL_CONDITION_VARIABLE *)(a1 + 1672), a1 + 1592, &v99) );
        a2 = 0;
        v4 = nullptr;
      }
      sub_1E5DD0A02D0(a1 + 1592);
    }
    result = *(unsigned __int8 *)(a1 + 1480);
    if ( (_BYTE)result )
      return result;
    sub_1E5DD0A9580(a1, v87, *(unsigned int *)(a1 + 1744));
    if ( v87[0] )
      goto LABEL_81;
    v62 = 0;
    v63 = 0.0;
    v64 = 0;
    v65 = 0;
    v66 = 0;
    v67 = 15;
    LOBYTE(v65) = 0;
    v68 = 0;
    if ( *(_BYTE *)(a1 + 1576) )
    {
      v17 = sub_1E5DD0B1BA0(v5++, *(unsigned int *)(a1 + 1580), *(unsigned int *)(a1 + 1584));
      v6 = (double)v17;
      v63 = (double)v17;
      v62 = v5;
    }
    v18 = &v89;
    if ( v91 > 0xF )
      v18 = v89;
    v19 = v90;
    if ( v90 > 0xF )
    {
      if ( v90 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      v20 = v90 | 0xF;
      if ( (v90 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
      {
        v20 = 0x7FFFFFFFFFFFFFFFLL;
        v21 = 0x8000000000000027uLL;
        goto LABEL_43;
      }
      if ( v20 < 0x16 )
        v20 = 22;
      v22 = v20 + 1;
      if ( v20 + 1 < 0x1000 )
      {
        if ( v20 != -1 )
          v4 = (_QWORD *)sub_1E5DD09BEE4(v22);
      }
      else
      {
        v21 = v20 + 40;
        if ( v20 + 40 < v20 + 1 )
          sub_1E5DCC05B10(v22, v16);
LABEL_43:
        v23 = sub_1E5DD09BEE4(v21);
        if ( !v23 )
          sub_1E5DD0C1FF4(v25, v24);
        v4 = (_QWORD *)((v23 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *(v4 - 1) = v23;
      }
      v66 = v19;
      v67 = v20;
      memmove(v4, v18, v19);
      *((_BYTE *)v4 + v19) = 0;
      *(_QWORD *)&v65 = v4;
      goto LABEL_48;
    }
    v66 = v90;
    memmove(&v65, v18, v90);
    *((_BYTE *)&v65 + v19) = 0;
    v20 = v67;
LABEL_48:
    v26 = v88;
    v64 = v88;
    v80 = 0;
    v81 = 0;
    v82 = 15;
    LOBYTE(v80) = 0;
    v83 = 0;
    sub_1E5DCC0F400((__int64)&v84, (__int64)&v80);
    v86 = 0;
    v77 = 0;
    v78 = 0;
    v79 = 15;
    LOBYTE(v77) = 0;
    v46[0] = nullptr;
    v46[1] = nullptr;
    v27 = (_QWORD *)sub_1E5DD09BEE4(96);
    *v27 = v27;
    v27[1] = v27;
    v27[2] = v27;
    *((_WORD *)v27 + 12) = 257;
    v46[0] = v27;
    v74 = 0;
    v75 = 0;
    v76 = 15;
    LOBYTE(v74) = 0;
    sub_1E5DCC0F400((__int64)v69, (__int64)&v74);
    v71[0] = nullptr;
    v71[1] = nullptr;
    v49[1] = v71;
    v50 = v71;
    v28 = (_QWORD *)sub_1E5DD09BEE4(96);
    *v28 = v28;
    v28[1] = v28;
    v28[2] = v28;
    *((_WORD *)v28 + 12) = 257;
    v71[0] = v28;
    sub_1E5DD0A70D0(v71, v46);
    v50 = nullptr;
    sub_1E5DCC0F400((__int64)v72, (__int64)&v77);
    v29 = sub_1E5DD09BEE4(224);
    v55 = v29;
    if ( v29 )
    {
      v48 = COERCE_DOUBLE(&v51);
      v56 = v61;
      v51 = v83;
      v52 = v84;
      v53 = v85;
      *(_QWORD *)&v85 = 0;
      *((_QWORD *)&v85 + 1) = 15;
      LOBYTE(v84) = 0;
      v54 = 0;
      v30 = sub_1E5DD0A76E0((__int64)v61, (__int64)v69);
      v57 = v62;
      v58 = v63;
      v59 = v26;
      sub_1E5DCC0F400((__int64)v60, (__int64)&v65);
      v60[32] = v68;
      v31 = (void *)sub_1E5DD0A7570(v29, 3, (__int64)&qword_1E5DD2F8F28, 0, (__int64)&v57, v30, (__int64)&v51, 0);
      v20 = v67;
    }
    else
    {
      v31 = nullptr;
    }
    lpMem = v31;
    v45 |= 1u;
    v32 = *(_QWORD *)(a1 + 1472);
    if ( !v32 )
      sub_1E5DD09D5FC();
    (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v32 + 16LL))(v32, &lpMem);
    v33 = (char **)lpMem;
    if ( lpMem )
    {
      sub_1E5DD0A7BE0((_QWORD *)lpMem + 21);
      sub_1E5DD0A7DD0(v33 + 11);
      sub_1E5DD0A7C40(v33 + 3);
      operator_delete(v33);
    }
    if ( v73 > 0xF )
    {
      v34 = (void *)v72[0];
      if ( v73 + 1 >= 0x1000 )
      {
        v35 = v73 + 40;
        v34 = *(void **)(v72[0] - 8LL);
        if ( (unsigned __int64)(v72[0] - (_QWORD)v34 - 8LL) > 0x1F )
LABEL_99:
          sub_1E5DD0C1FF4(v34, v35);
      }
      operator_delete(v34);
    }
    v72[2] = 0;
    v73 = 15;
    LOBYTE(v72[0]) = 0;
    sub_1E5DCD0B010((__int64)v71, (__int64)v71, *((_QWORD *)v71[0] + 1));
    operator_delete(v71[0]);
    if ( v70 > 0xF )
    {
      v34 = (void *)v69[0];
      if ( v70 + 1 >= 0x1000 )
      {
        v35 = v70 + 40;
        v34 = *(void **)(v69[0] - 8LL);
        if ( (unsigned __int64)(v69[0] - (_QWORD)v34 - 8LL) > 0x1F )
          goto LABEL_99;
      }
      operator_delete(v34);
    }
    v69[2] = 0;
    v70 = 15;
    LOBYTE(v69[0]) = 0;
    if ( v76 > 0xF )
    {
      v36 = (void *)v74;
      if ( v76 + 1 >= 0x1000 )
      {
        v36 = *(void **)(v74 - 8);
        if ( (unsigned __int64)(v74 - (_QWORD)v36 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v36, v76 + 40);
      }
      operator_delete(v36);
    }
    v37 = v46[0];
    v38 = *((_QWORD **)v46[0] + 1);
    if ( !*((_BYTE *)v38 + 25) )
    {
      do
      {
        sub_1E5DCD0B010((__int64)v46, (__int64)v46, v38[2]);
        v39 = v38;
        v38 = (_QWORD *)*v38;
        sub_1E5DCC06540((__int64)v39 + 32);
        operator_delete(v39);
      }
      while ( !*((_BYTE *)v38 + 25) );
      v37 = v46[0];
    }
    operator_delete(v37);
    if ( v79 > 0xF )
    {
      v40 = (void *)v77;
      if ( v79 + 1 >= 0x1000 )
      {
        v40 = *(void **)(v77 - 8);
        if ( (unsigned __int64)(v77 - (_QWORD)v40 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v40, v79 + 40);
      }
      operator_delete(v40);
    }
    std::string::_string(&v84);
    if ( v82 > 0xF )
    {
      v41 = (void *)v80;
      if ( v82 + 1 >= 0x1000 )
      {
        v41 = *(void **)(v80 - 8);
        if ( (unsigned __int64)(v80 - (_QWORD)v41 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v41, v82 + 40);
      }
      operator_delete(v41);
    }
    if ( v20 > 0xF )
    {
      v42 = (void *)v65;
      if ( v20 + 1 >= 0x1000 )
      {
        v42 = *(void **)(v65 - 8);
        if ( (unsigned __int64)(v65 - (_QWORD)v42 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v42, v20 + 40);
      }
      operator_delete(v42);
    }
LABEL_81:
    if ( v98 > 0xF )
    {
      v43 = v96;
      if ( v98 + 1 >= 0x1000 )
      {
        v44 = v98 + 40;
        v43 = *((_BYTE **)v96 - 1);
        if ( (unsigned __int64)(v96 - v43 - 8) > 0x1F )
LABEL_94:
          sub_1E5DD0C1FF4(v43, v44);
      }
      operator_delete(v43);
    }
    v4 = nullptr;
    v97 = 0;
    v98 = 15;
    LOBYTE(v96) = 0;
    if ( v95 > 0xF )
    {
      v43 = v93;
      if ( v95 + 1 >= 0x1000 )
      {
        v44 = v95 + 40;
        v43 = *((_BYTE **)v93 - 1);
        if ( (unsigned __int64)(v93 - v43 - 8) > 0x1F )
          goto LABEL_94;
      }
      operator_delete(v43);
    }
    v94 = 0;
    v95 = 15;
    LOBYTE(v93) = 0;
    sub_1E5DCD0B010((__int64)v92, (__int64)v92, *((_QWORD *)v92[0] + 1));
    operator_delete(v92[0]);
    if ( v91 > 0xF )
    {
      v43 = v89;
      if ( v91 + 1 >= 0x1000 )
      {
        v44 = v91 + 40;
        v43 = (_BYTE *)*(v89 - 1);
        if ( (unsigned __int64)((char *)v89 - v43 - 8) > 0x1F )
          goto LABEL_94;
      }
      operator_delete(v43);
    }
  }
}

