// RVA 0x44e30  size 1673 B  kind function
// class -
// symbol sub_1E5DCC44E30  category unclassified
// body is Hex-Rays output, unmodified: 00044e30.c
// RVA 0x44E30  EA 0x1E5DCC44E30  size 1673
// name sub_1E5DCC44E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC44E30(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, unsigned __int8 **); // rcx
  unsigned __int8 v6; // r14
  __int64 v7; // r14
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rsi
  void *v13; // rcx
  __m128i v14; // xmm6
  void *v15; // rcx
  void *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rsi
  void *v28; // rcx
  _BYTE *v29; // rcx
  void *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  void *v33; // rcx
  __int128 v34; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+48h] [rbp-C0h]
  __int128 v36; // [rsp+50h] [rbp-B8h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A8h]
  _BYTE *v38; // [rsp+70h] [rbp-98h] BYREF
  __m128i v39; // [rsp+80h] [rbp-88h]
  _QWORD v40[2]; // [rsp+90h] [rbp-78h] BYREF
  __m128i v41; // [rsp+A0h] [rbp-68h]
  unsigned __int8 *v42; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v43; // [rsp+B8h] [rbp-50h]
  __int128 v44; // [rsp+C8h] [rbp-40h]
  char v45; // [rsp+D8h] [rbp-30h]
  unsigned __int8 v46; // [rsp+D9h] [rbp-2Fh]
  __int64 v47; // [rsp+E8h] [rbp-20h]
  __int64 (__fastcall **v48)(LPVOID); // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v49[24]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 (__fastcall **v50)(LPVOID); // [rsp+110h] [rbp+8h]
  _BYTE v51[32]; // [rsp+118h] [rbp+10h] BYREF
  char v52[8]; // [rsp+138h] [rbp+30h] BYREF
  char v53[24]; // [rsp+140h] [rbp+38h] BYREF
  char v54[32]; // [rsp+158h] [rbp+50h] BYREF
  char v55[40]; // [rsp+178h] [rbp+70h] BYREF
  char v56; // [rsp+1A0h] [rbp+98h]
  char v57; // [rsp+1A8h] [rbp+A0h] BYREF
  char *v58; // [rsp+1E0h] [rbp+D8h]
  char v59; // [rsp+1E8h] [rbp+E0h]
  unsigned __int8 v60; // [rsp+1F0h] [rbp+E8h]
  _BYTE v61[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v62[80]; // [rsp+208h] [rbp+100h] BYREF

  v5 = *(__int64 (__fastcall ****)(_QWORD, unsigned __int8 **))(a1 + 56);
  v6 = *(_BYTE *)(a1 + 224);
  if ( !v5 )
  {
    v42 = a3;
    v43 = 0;
    v44 = 0;
    v45 = 0;
    v46 = v6;
    sub_1E5DCC47810(a1, &v42);
    v22 = a1 + 72;
    v23 = sub_1E5DCC4A1E0(a1 + 72);
    *(_DWORD *)(a1 + 64) = v23;
    if ( v23 == 15 )
      goto LABEL_38;
    v36 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
    strcpy((char *)&v36, "value");
    v25 = sub_1E5DCC48A20(a1, &v38, 15, &v36);
    v34 = *(_OWORD *)(a1 + 104);
    v35 = *(_QWORD *)(a1 + 120);
    v27 = sub_1E5DCC47450(&v48, v26, &v34, v25);
    sub_1E5DCC48820(v22, v40);
    v45 = 1;
    if ( v46 )
    {
      sub_1E5DCC45EC0(v62, v27);
      sub_1E5DD0BE040(v62, &_TI3_AVparse_error_detail_json_abi_v3_11_2_nlohmann__);
    }
    else
    {
      if ( v41.m128i_i64[1] <= 0xFuLL )
      {
LABEL_30:
        v41 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(v40[0]) = 0;
        v50 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v51);
        v48 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v49);
        if ( v39.m128i_i64[1] > 0xFuLL )
        {
          v29 = v38;
          if ( (unsigned __int64)(v39.m128i_i64[1] + 1) >= 0x1000 )
          {
            v29 = *((_BYTE **)v38 - 1);
            if ( (unsigned __int64)(v38 - v29 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v29);
        }
        v39 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(v38) = 0;
        v24 = si128.m128i_i64[1];
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v30 = (void *)v36;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v30 = *(void **)(v36 - 8);
            if ( (unsigned __int64)(v36 - (_QWORD)v30 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v30);
        }
LABEL_38:
        if ( v45 )
        {
          LOBYTE(v34) = 9;
          LOBYTE(v24) = 9;
          sub_1E5DCC4A610((char *)&v34 + 8, v24);
          v31 = *a3;
          *a3 = v34;
          LOBYTE(v34) = v31;
          v32 = *((_QWORD *)a3 + 1);
          *((_QWORD *)a3 + 1) = *((_QWORD *)&v34 + 1);
          *((_QWORD *)&v34 + 1) = v32;
          sub_1E5DCC454C0((char *)&v34 + 8, v31);
          v33 = (void *)v43;
          if ( !(_QWORD)v43 )
            return;
          if ( (((_QWORD)v44 - (_QWORD)v43) & 0xFFFFFFFFFFFFFFF8uLL) < 0x1000 )
            goto LABEL_42;
          v33 = *(void **)(v43 - 8);
          if ( (unsigned __int64)(v43 - (_QWORD)v33 - 8) <= 0x1F )
            goto LABEL_42;
        }
        else
        {
          v33 = (void *)v43;
          if ( !(_QWORD)v43 )
            return;
          if ( (((_QWORD)v44 - (_QWORD)v43) & 0xFFFFFFFFFFFFFFF8uLL) < 0x1000
            || (v33 = *(void **)(v43 - 8), (unsigned __int64)(v43 - (_QWORD)v33 - 8) <= 0x1F) )
          {
LABEL_42:
            operator_delete(v33);
            return;
          }
        }
        invalid_parameter_noinfo_noreturn();
      }
      v28 = (void *)v40[0];
      if ( (unsigned __int64)(v41.m128i_i64[1] + 1) < 0x1000
        || (v28 = *(void **)(v40[0] - 8LL), (unsigned __int64)(v40[0] - (_QWORD)v28 - 8LL) <= 0x1F) )
      {
        operator_delete(v28);
        goto LABEL_30;
      }
    }
    invalid_parameter_noinfo_noreturn();
  }
  v47 = 0;
  v47 = (**v5)(v5, &v42);
  sub_1E5DCC48740(v52, a3, &v42, v6);
  sub_1E5DCC468B0(a1, v52);
  v7 = a1 + 72;
  v8 = sub_1E5DCC4A1E0(a1 + 72);
  *(_DWORD *)(a1 + 64) = v8;
  if ( v8 != 15 )
  {
    v36 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
    strcpy((char *)&v36, "value");
    v10 = sub_1E5DCC48A20(a1, v40, 15, &v36);
    v34 = *(_OWORD *)(a1 + 104);
    v35 = *(_QWORD *)(a1 + 120);
    v12 = sub_1E5DCC47450(&v48, v11, &v34, v10);
    sub_1E5DCC48820(v7, &v38);
    v56 = 1;
    if ( v59 )
    {
      sub_1E5DCC45EC0(&v42, v12);
      sub_1E5DD0BE040(&v42, &_TI3_AVparse_error_detail_json_abi_v3_11_2_nlohmann__);
    }
    else
    {
      if ( v39.m128i_i64[1] <= 0xFuLL )
      {
LABEL_8:
        v14 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v39 = v14;
        LOBYTE(v38) = 0;
        v50 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v51);
        v48 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v49);
        if ( v41.m128i_i64[1] > 0xFuLL )
        {
          v15 = (void *)v40[0];
          if ( (unsigned __int64)(v41.m128i_i64[1] + 1) >= 0x1000 )
          {
            v15 = *(void **)(v40[0] - 8LL);
            if ( (unsigned __int64)(v40[0] - (_QWORD)v15 - 8LL) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v15);
          v14 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        }
        v41 = v14;
        LOBYTE(v40[0]) = 0;
        v9 = si128.m128i_i64[1];
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v16 = (void *)v36;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v16 = *(void **)(v36 - 8);
            if ( (unsigned __int64)(v36 - (_QWORD)v16 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v16);
        }
        goto LABEL_16;
      }
      v13 = v38;
      if ( (unsigned __int64)(v39.m128i_i64[1] + 1) < 0x1000
        || (v13 = *((void **)v38 - 1), (unsigned __int64)(v38 - (_BYTE *)v13 - 8) <= 0x1F) )
      {
        operator_delete(v13);
        goto LABEL_8;
      }
    }
    invalid_parameter_noinfo_noreturn();
  }
LABEL_16:
  if ( v56 )
  {
    LOBYTE(v34) = 9;
    LOBYTE(v9) = 9;
    sub_1E5DCC4A610((char *)&v34 + 8, v9);
    v17 = *a3;
    *a3 = v34;
    LOBYTE(v34) = v17;
    v18 = *((_QWORD *)a3 + 1);
    *((_QWORD *)a3 + 1) = *((_QWORD *)&v34 + 1);
    *((_QWORD *)&v34 + 1) = v18;
    sub_1E5DCC454C0((char *)&v34 + 8, v17);
    sub_1E5DCC454C0(v61, v60);
  }
  else
  {
    if ( *a3 == 9 )
    {
      LOBYTE(v34) = 0;
      sub_1E5DCC4A610((char *)&v34 + 8, 0);
      v20 = *a3;
      *a3 = v34;
      LOBYTE(v34) = v20;
      v21 = *((_QWORD *)a3 + 1);
      *((_QWORD *)a3 + 1) = *((_QWORD *)&v34 + 1);
      *((_QWORD *)&v34 + 1) = v21;
      sub_1E5DCC454C0((char *)&v34 + 8, v20);
    }
    sub_1E5DCC454C0(v61, v60);
  }
  if ( v58 )
  {
    LOBYTE(v19) = v58 != &v57;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v58 + 32LL))(v58, v19);
    v58 = nullptr;
  }
  sub_1E5DCC2E490((__int64)v55);
  sub_1E5DCC2E490((__int64)v54);
  sub_1E5DCC0E9C0((__int64)v53);
}

