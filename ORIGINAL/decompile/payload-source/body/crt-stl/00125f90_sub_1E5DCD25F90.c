// RVA 0x125f90  size 1843 B  kind function
// class -
// symbol sub_1E5DCD25F90  category crt-stl
// body is Hex-Rays output, unmodified: 00125f90.c
// RVA 0x125F90  EA 0x1E5DCD25F90  size 1843
// name sub_1E5DCD25F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD25F90(__int64 a1)
{
  LPVOID *v1; // r8
  LPVOID *v2; // r15
  unsigned __int64 v3; // r13
  __int64 v4; // rsi
  __int64 v5; // rcx
  size_t v6; // rdx
  size_t i; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // r12
  _QWORD *v11; // r14
  _QWORD *v12; // rdx
  LPVOID *v13; // rcx
  _QWORD *v14; // rax
  unsigned __int8 v15; // bl
  LPVOID *v16; // rax
  LPVOID *v17; // rcx
  size_t *v18; // rax
  size_t *v19; // rcx
  size_t v20; // rbx
  LPVOID *v21; // r14
  unsigned __int64 v22; // rbx
  char *v23; // rdx
  char *v24; // rdi
  unsigned __int64 v25; // r14
  size_t v26; // rcx
  size_t j; // rbx
  void *v28; // rcx
  LPVOID v29; // rax
  __int64 v30; // rcx
  char *v31; // rdx
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // rax
  void *v35; // rcx
  int v36; // r15d
  size_t v37; // r13
  char *v38; // r12
  size_t v39; // r14
  unsigned __int64 v40; // rdi
  __int128 *v41; // rsi
  _QWORD *v42; // rcx
  _QWORD *v43; // rdi
  unsigned __int64 v44; // rsi
  size_t v45; // r14
  __int64 v46; // rax
  __int64 v47; // rcx
  void *v48; // rcx
  LPVOID v49; // rax
  void *v50; // rcx
  void *v51; // rcx
  LPVOID *v52; // rax
  __int64 v54; // rcx
  _QWORD *v55; // rdx
  _QWORD *v56; // rax
  char v57[16]; // [rsp+30h] [rbp-D0h] BYREF
  size_t v58; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v59; // [rsp+48h] [rbp-B8h]
  LPVOID lpMem[2]; // [rsp+50h] [rbp-B0h] BYREF
  size_t v61; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v62; // [rsp+68h] [rbp-98h]
  __int128 v63; // [rsp+70h] [rbp-90h] BYREF
  __int64 v64; // [rsp+80h] [rbp-80h]
  __int64 v65; // [rsp+88h] [rbp-78h]
  _QWORD v66[2]; // [rsp+90h] [rbp-70h] BYREF
  size_t v67; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v68; // [rsp+A8h] [rbp-58h]
  __int128 v69; // [rsp+B0h] [rbp-50h] BYREF
  size_t v70; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v71; // [rsp+C8h] [rbp-38h]
  __int128 v72; // [rsp+D0h] [rbp-30h] BYREF
  size_t v73; // [rsp+E0h] [rbp-20h]
  __int64 v74; // [rsp+E8h] [rbp-18h]
  _BYTE v75[16]; // [rsp+F0h] [rbp-10h] BYREF
  size_t v76[2]; // [rsp+100h] [rbp+0h] BYREF
  size_t v77; // [rsp+110h] [rbp+10h]
  unsigned __int64 v78; // [rsp+118h] [rbp+18h]
  _QWORD v79[4]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v80[10]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD *v82; // [rsp+1A8h] [rbp+A8h]

  sub_1E5DCC0F400((__int64)lpMem, a1 + 64);
  v1 = lpMem;
  v2 = (LPVOID *)lpMem[0];
  v3 = v62;
  if ( v62 > 0xF )
    v1 = (LPVOID *)lpMem[0];
  v4 = 0xCBF29CE484222325uLL;
  v5 = 0xCBF29CE484222325uLL;
  v6 = 0;
  for ( i = v61; v6 < v61; ++v6 )
    v5 = 0x100000001B3LL * (*((unsigned __int8 *)v1 + v6) ^ (unsigned __int64)v5);
  v8 = 2 * (qword_1E5DD769850 & v5);
  v9 = *(_QWORD **)(qword_1E5DD769838 + 8 * v8 + 8);
  v10 = qword_1E5DD769828;
  if ( v9 == (_QWORD *)qword_1E5DD769828 )
  {
LABEL_16:
    v9 = nullptr;
  }
  else
  {
    v11 = *(_QWORD **)(qword_1E5DD769838 + 8 * v8);
    while ( 1 )
    {
      v12 = v9 + 2;
      if ( v9[5] > 0xFu )
        v12 = (_QWORD *)*v12;
      v13 = lpMem;
      if ( v3 > 0xF )
        v13 = v2;
      if ( i == v9[4] && (!i || !memcmp(v13, v12, i)) )
        break;
      if ( v9 == v11 )
        goto LABEL_16;
      v9 = (_QWORD *)v9[1];
    }
  }
  v14 = (_QWORD *)v10;
  if ( v9 )
    v14 = v9;
  if ( v14 == (_QWORD *)v10 )
  {
    if ( i )
    {
      v16 = lpMem;
      if ( v3 > 0xF )
        v16 = v2;
      if ( *(_BYTE *)v16 == 64 )
      {
        v17 = lpMem;
        if ( v3 > 0xF )
          v17 = v2;
        memmove(v17, (char *)v17 + 1, i--);
        v61 = i;
        v2 = (LPVOID *)lpMem[0];
        v3 = v62;
      }
    }
    sub_1E5DCC0F400((__int64)v76, a1 + 64);
    if ( v77 )
    {
      v18 = v76;
      if ( v78 > 0xF )
        v18 = (size_t *)v76[0];
      if ( *(_BYTE *)v18 == 64 )
      {
        v19 = v76;
        if ( v78 > 0xF )
          v19 = (size_t *)v76[0];
        v20 = v77 - 1;
        memmove(v19, (char *)v19 + 1, v77);
        v77 = v20;
      }
    }
    v72 = 0;
    v73 = 0;
    v74 = 0;
    v21 = lpMem;
    if ( v3 > 0xF )
      v21 = v2;
    if ( i > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    if ( i > 0xF )
    {
      v22 = i | 0xF;
      if ( (i | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v22 < 0x16 )
          v22 = 22;
      }
      else
      {
        v22 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v72 = operator_new(v22 + 1);
      v73 = i;
      v74 = v22;
      memmove((void *)v72, v21, i + 1);
    }
    else
    {
      v73 = i;
      v74 = 15;
      v72 = *(_OWORD *)v21;
    }
    sub_1E5DCD23DA0(v57, (__int64)&v72);
    v23 = v57;
    v24 = *(char **)v57;
    v25 = v59;
    if ( v59 > 0xF )
      v23 = *(char **)v57;
    v26 = 0;
    for ( j = v58; v26 < v58; ++v26 )
      v4 = 0x100000001B3LL * ((unsigned __int8)v23[v26] ^ (unsigned __int64)v4);
    v28 = *(void **)(sub_1E5DCD2CC40(v26, v75, v57, v4) + 8);
    v29 = qword_1E5DD76B4A8;
    if ( v28 )
      v29 = v28;
    if ( v29 == qword_1E5DD76B4A8 )
    {
      v30 = a1 + 96;
      if ( (char *)(a1 + 96) != v57 )
      {
        v31 = v57;
        if ( v25 > 0xF )
          v31 = v24;
        sub_1E5DCC2A700(v30, v31, j);
      }
      v32 = (_QWORD *)sub_1E5DCD2C4D0(v30, v75, v57);
      sub_1E5DCD266D0(*v32 + 48LL, a1);
      sub_1E5DCC2A090(&qword_1E5DD76B488, (__int64)v57);
      v15 = 1;
    }
    else
    {
      v63 = 0;
      v64 = 0;
      v65 = 15;
      LOBYTE(v63) = 0;
      v33 = (_QWORD *)sub_1E5DCC0F400((__int64)v79, (__int64)v57);
      v34 = sub_1E5DCC7F0E0((__int64)&v69, v33, &v63);
      sub_1E5DCC1EB30((__int64)v57, v34);
      if ( v71 > 0xF )
      {
        v35 = (void *)v69;
        if ( v71 + 1 >= 0x1000 )
        {
          v35 = *(void **)(v69 - 8);
          if ( (unsigned __int64)(v69 - (_QWORD)v35 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v35);
      }
      v36 = 0;
      if ( dword_1E5DD2FA180 <= 0 )
      {
LABEL_79:
        sub_1E5DCC2A200(&qword_1E5DD769820, (__int64)v75, v76);
        v15 = 0;
      }
      else
      {
        while ( 1 )
        {
          ++v36;
          v63 = 0;
          v64 = 4;
          v65 = 15;
          strcpy((char *)&v63, ".lua");
          v82 = sub_1E5DCC17160(v80, v36);
          v37 = v58;
          if ( v58 == 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          v38 = v57;
          if ( v59 > 0xF )
            v38 = *(char **)v57;
          v69 = 0;
          v39 = v58 + 1;
          v40 = 15;
          v41 = &v69;
          if ( v58 + 1 > 0xF )
          {
            v40 = v39 | 0xF;
            if ( (v39 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v40 < 0x16 )
                v40 = 22;
            }
            else
            {
              v40 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v41 = (__int128 *)operator_new(v40 + 1);
            *(_QWORD *)&v69 = v41;
          }
          v70 = v37 + 1;
          v71 = v40;
          memmove(v41, v38, v37);
          *((_BYTE *)v41 + v37) = 95;
          *((_BYTE *)v41 + v39) = 0;
          sub_1E5DCC62CC0((char *)v79, (unsigned __int8)a1, &v69, v82);
          sub_1E5DCC7F0E0((__int64)v66, v79, &v63);
          if ( v71 > 0xF )
            sub_1E5DCC11830((__int64)&v69, (void *)v69, v71);
          std::string::_Tidy_deallocate((__int64)v80);
          v42 = v66;
          v43 = (_QWORD *)v66[0];
          v44 = v68;
          if ( v68 > 0xF )
            v42 = (_QWORD *)v66[0];
          v45 = v67;
          v46 = sub_1E5DCC11150((__int64)v42, v67);
          v48 = *(void **)(sub_1E5DCD2CC40(v47, v75, v66, v46) + 8);
          v49 = qword_1E5DD76B4A8;
          if ( v48 )
            v49 = v48;
          if ( v49 == qword_1E5DD76B4A8 )
            break;
          std::string::_Tidy_deallocate((__int64)v66);
          if ( v36 >= dword_1E5DD2FA180 )
            goto LABEL_79;
        }
        v54 = a1 + 96;
        if ( (_QWORD *)(a1 + 96) != v66 )
        {
          v55 = v66;
          if ( v44 > 0xF )
            v55 = v43;
          sub_1E5DCC2A700(v54, v55, v45);
        }
        v56 = (_QWORD *)sub_1E5DCD2C4D0(v54, v75, v66);
        sub_1E5DCD266D0(*v56 + 48LL, a1);
        sub_1E5DCC2A090(&qword_1E5DD76B488, (__int64)v66);
        std::string::_Tidy_deallocate((__int64)v66);
        v15 = 1;
      }
      v2 = (LPVOID *)lpMem[0];
    }
    if ( v59 > 0xF )
    {
      v50 = *(void **)v57;
      if ( v59 + 1 >= 0x1000 )
      {
        v50 = *(void **)(*(_QWORD *)v57 - 8LL);
        if ( (unsigned __int64)(*(_QWORD *)v57 - (_QWORD)v50 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v50);
    }
    v58 = 0;
    v59 = 15;
    v57[0] = 0;
    if ( v78 > 0xF )
    {
      v51 = (void *)v76[0];
      if ( v78 + 1 >= 0x1000 )
      {
        v51 = *(void **)(v76[0] - 8);
        if ( v76[0] - (unsigned __int64)v51 - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v51);
    }
    v3 = v62;
  }
  else
  {
    v15 = 0;
  }
  if ( v3 > 0xF )
  {
    v52 = v2;
    if ( v3 + 1 >= 0x1000 )
    {
      v2 = (LPVOID *)*(v2 - 1);
      if ( (unsigned __int64)((char *)v52 - (char *)v2 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v2);
  }
  return v15;
}

