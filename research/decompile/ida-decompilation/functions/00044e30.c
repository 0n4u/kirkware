// RVA 0x44E30  EA 0x1E5DCC44E30  size 1673
// name sub_1E5DCC44E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC44E30(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  void **v4; // rsi
  __int64 (__fastcall ***v5)(_QWORD, unsigned __int8 **); // rcx
  unsigned __int8 v6; // r14
  void **v7; // r14
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  _BYTE *v12; // rcx
  __m128i v13; // xmm6
  void *v14; // rcx
  void *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  void **v21; // rbx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rdx
  void *v26; // rcx
  _BYTE *v27; // rcx
  void *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  void *v31; // rcx
  __int128 v32; // [rsp+38h] [rbp-D0h] BYREF
  void *v33; // [rsp+48h] [rbp-C0h]
  __int128 v34; // [rsp+50h] [rbp-B8h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A8h]
  _BYTE *v36; // [rsp+70h] [rbp-98h] BYREF
  __m128i v37; // [rsp+80h] [rbp-88h]
  _QWORD v38[2]; // [rsp+90h] [rbp-78h] BYREF
  __m128i v39; // [rsp+A0h] [rbp-68h]
  unsigned __int8 *v40; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v41; // [rsp+B8h] [rbp-50h]
  __int128 v42; // [rsp+C8h] [rbp-40h]
  char v43; // [rsp+D8h] [rbp-30h]
  unsigned __int8 v44; // [rsp+D9h] [rbp-2Fh]
  __int64 v45; // [rsp+E8h] [rbp-20h]
  void **v46; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v47[24]; // [rsp+F8h] [rbp-10h] BYREF
  void **v48; // [rsp+110h] [rbp+8h]
  _BYTE v49[32]; // [rsp+118h] [rbp+10h] BYREF
  char v50[8]; // [rsp+138h] [rbp+30h] BYREF
  char v51[24]; // [rsp+140h] [rbp+38h] BYREF
  char v52[32]; // [rsp+158h] [rbp+50h] BYREF
  char v53[40]; // [rsp+178h] [rbp+70h] BYREF
  char v54; // [rsp+1A0h] [rbp+98h]
  char v55; // [rsp+1A8h] [rbp+A0h] BYREF
  char *v56; // [rsp+1E0h] [rbp+D8h]
  char v57; // [rsp+1E8h] [rbp+E0h]
  unsigned __int8 v58; // [rsp+1F0h] [rbp+E8h]
  _BYTE v59[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v60[80]; // [rsp+208h] [rbp+100h] BYREF

  v4 = (void **)a1;
  v5 = *(__int64 (__fastcall ****)(_QWORD, unsigned __int8 **))(a1 + 56);
  v6 = *((_BYTE *)v4 + 224);
  if ( !v5 )
  {
    v40 = a3;
    v41 = 0;
    v42 = 0;
    v43 = 0;
    v44 = v6;
    sub_1E5DCC47810(v4, &v40);
    v21 = v4 + 9;
    v22 = sub_1E5DCC4A1E0(v4 + 9);
    *((_DWORD *)v4 + 16) = v22;
    if ( v22 != 15 )
    {
      v34 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
      strcpy((char *)&v34, "value");
      v24 = sub_1E5DCC48A20(v4, &v36, 15, &v34);
      v32 = *(_OWORD *)(v4 + 13);
      v33 = v4[15];
      v4 = (void **)sub_1E5DCC47450(&v46, v25, &v32, v24);
      sub_1E5DCC48820(v21, v38);
      v43 = 1;
      if ( v44 )
      {
LABEL_54:
        sub_1E5DCC45EC0(v60, v4);
        sub_1E5DD0BE040(v60, &_TI3_AVparse_error_detail_json_abi_v3_11_2_nlohmann__);
LABEL_55:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_56;
      }
      if ( v39.m128i_i64[1] > 0xFuLL )
      {
        v26 = (void *)v38[0];
        if ( (unsigned __int64)(v39.m128i_i64[1] + 1) >= 0x1000 )
        {
          v26 = *(void **)(v38[0] - 8LL);
          if ( (unsigned __int64)(v38[0] - (_QWORD)v26 - 8LL) > 0x1F )
            goto LABEL_55;
        }
        sub_1E5DD09C290(v26);
      }
      v39 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v38[0]) = 0;
      v4 = &std::exception::`vftable';
      v48 = &std::exception::`vftable';
      sub_1E5DD0BD9B0(v49);
      v46 = &std::exception::`vftable';
      sub_1E5DD0BD9B0(v47);
      if ( v37.m128i_i64[1] > 0xFuLL )
      {
        v27 = v36;
        if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
        {
          v27 = *((_BYTE **)v36 - 1);
          if ( (unsigned __int64)(v36 - v27 - 8) > 0x1F )
          {
LABEL_56:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCC454B8LL);
          }
        }
        sub_1E5DD09C290(v27);
      }
      v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v36) = 0;
      v23 = si128.m128i_i64[1];
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v28 = (void *)v34;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v28 = *(void **)(v34 - 8);
          if ( (unsigned __int64)(v34 - (_QWORD)v28 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            goto LABEL_49;
          }
        }
        sub_1E5DD09C290(v28);
      }
    }
    if ( v43 )
    {
      LOBYTE(v32) = 9;
      LOBYTE(v23) = 9;
      sub_1E5DCC4A610((char *)&v32 + 8, v23);
      v29 = *a3;
      *a3 = v32;
      LOBYTE(v32) = v29;
      v30 = *((_QWORD *)a3 + 1);
      *((_QWORD *)a3 + 1) = *((_QWORD *)&v32 + 1);
      *((_QWORD *)&v32 + 1) = v30;
      sub_1E5DCC454C0((char *)&v32 + 8, v29);
      v31 = (void *)v41;
      if ( !(_QWORD)v41 )
        return;
      if ( (((_QWORD)v42 - (_QWORD)v41) & 0xFFFFFFFFFFFFFFF8uLL) < 0x1000 )
        goto LABEL_42;
      v31 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v31 - 8) <= 0x1F )
        goto LABEL_42;
    }
    else
    {
      v31 = (void *)v41;
      if ( !(_QWORD)v41 )
        return;
      if ( (((_QWORD)v42 - (_QWORD)v41) & 0xFFFFFFFFFFFFFFF8uLL) < 0x1000
        || (v31 = *(void **)(v41 - 8), (unsigned __int64)(v41 - (_QWORD)v31 - 8) <= 0x1F) )
      {
LABEL_42:
        sub_1E5DD09C290(v31);
        return;
      }
    }
LABEL_49:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_50:
    sub_1E5DCC45EC0(&v40, v4);
    sub_1E5DD0BE040(&v40, &_TI3_AVparse_error_detail_json_abi_v3_11_2_nlohmann__);
    goto LABEL_51;
  }
  v45 = 0;
  v45 = (**v5)(v5, &v40);
  sub_1E5DCC48740(v50, a3, &v40, v6);
  sub_1E5DCC468B0(v4, v50);
  v7 = v4 + 9;
  v8 = sub_1E5DCC4A1E0(v4 + 9);
  *((_DWORD *)v4 + 16) = v8;
  if ( v8 == 15 )
    goto LABEL_16;
  v34 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
  strcpy((char *)&v34, "value");
  v10 = sub_1E5DCC48A20(v4, v38, 15, &v34);
  v32 = *(_OWORD *)(v4 + 13);
  v33 = v4[15];
  v4 = (void **)sub_1E5DCC47450(&v46, v11, &v32, v10);
  sub_1E5DCC48820(v7, &v36);
  v54 = 1;
  if ( v57 )
    goto LABEL_50;
  if ( v37.m128i_i64[1] <= 0xFuLL )
    goto LABEL_8;
  v12 = v36;
  if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
  {
    v12 = *((_BYTE **)v36 - 1);
    if ( (unsigned __int64)(v36 - v12 - 8) > 0x1F )
    {
LABEL_51:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_52;
    }
  }
  sub_1E5DD09C290(v12);
LABEL_8:
  v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v37 = v13;
  LOBYTE(v36) = 0;
  v4 = &std::exception::`vftable';
  v48 = &std::exception::`vftable';
  sub_1E5DD0BD9B0(v49);
  v46 = &std::exception::`vftable';
  sub_1E5DD0BD9B0(v47);
  if ( v39.m128i_i64[1] <= 0xFuLL )
    goto LABEL_12;
  v14 = (void *)v38[0];
  if ( (unsigned __int64)(v39.m128i_i64[1] + 1) >= 0x1000 )
  {
    v14 = *(void **)(v38[0] - 8LL);
    if ( (unsigned __int64)(v38[0] - (_QWORD)v14 - 8LL) > 0x1F )
    {
LABEL_52:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_53:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_54;
    }
  }
  sub_1E5DD09C290(v14);
  v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
LABEL_12:
  v39 = v13;
  LOBYTE(v38[0]) = 0;
  v9 = si128.m128i_i64[1];
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v15 = (void *)v34;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v15 = *(void **)(v34 - 8), (unsigned __int64)(v34 - (_QWORD)v15 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v15);
      goto LABEL_16;
    }
    goto LABEL_53;
  }
LABEL_16:
  if ( v54 )
  {
    LOBYTE(v32) = 9;
    LOBYTE(v9) = 9;
    sub_1E5DCC4A610((char *)&v32 + 8, v9);
    v16 = *a3;
    *a3 = v32;
    LOBYTE(v32) = v16;
    v17 = *((_QWORD *)a3 + 1);
    *((_QWORD *)a3 + 1) = *((_QWORD *)&v32 + 1);
    *((_QWORD *)&v32 + 1) = v17;
    sub_1E5DCC454C0((char *)&v32 + 8, v16);
    sub_1E5DCC454C0(v59, v58);
  }
  else
  {
    if ( *a3 == 9 )
    {
      LOBYTE(v32) = 0;
      sub_1E5DCC4A610((char *)&v32 + 8, 0);
      v19 = *a3;
      *a3 = v32;
      LOBYTE(v32) = v19;
      v20 = *((_QWORD *)a3 + 1);
      *((_QWORD *)a3 + 1) = *((_QWORD *)&v32 + 1);
      *((_QWORD *)&v32 + 1) = v20;
      sub_1E5DCC454C0((char *)&v32 + 8, v19);
    }
    sub_1E5DCC454C0(v59, v58);
  }
  if ( v56 )
  {
    LOBYTE(v18) = v56 != &v55;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v56 + 32LL))(v56, v18);
    v56 = nullptr;
  }
  sub_1E5DCC2E490((__int64)v53);
  sub_1E5DCC2E490((__int64)v52);
  sub_1E5DCC0E9C0((__int64)v51);
}

