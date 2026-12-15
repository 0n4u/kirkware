// RVA 0x335a00  size 2362 B  kind function
// class -
// symbol sub_1E5DCF35A00  category unclassified
// body is Hex-Rays output, unmodified: 00335a00.c
// RVA 0x335A00  EA 0x1E5DCF35A00  size 2362
// name sub_1E5DCF35A00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF35A00(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v8; // bl
  bool v9; // di
  void *v10; // rcx
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // edx
  double v19; // xmm6_8
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  char v23; // bl
  CHAR *v24; // rcx
  int v25; // ebx
  CHAR *v26; // rcx
  _QWORD *v27; // rax
  void *v28; // rcx
  const CHAR *v29; // rcx
  LPCSTR *v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rcx
  _DWORD *v33; // rax
  unsigned int v34; // edi
  __int64 v35; // rdx
  CHAR *v36; // rcx
  CHAR *v37; // rax
  CHAR *v38; // rcx
  __int64 v39; // rax
  CHAR *v40; // rbx
  __int64 v41; // rcx
  _QWORD *v43; // rdi
  __int64 v44; // rcx
  _QWORD *v45; // rbx
  __int64 v46; // r8
  _QWORD *v47; // rax
  LPCSTR pszSound[2]; // [rsp+30h] [rbp-D0h] BYREF
  CHAR *v49; // [rsp+40h] [rbp-C0h]
  LPCSTR pszPath[2]; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v51; // [rsp+58h] [rbp-A8h]
  __int128 v52; // [rsp+68h] [rbp-98h] BYREF
  __m128i si128; // [rsp+78h] [rbp-88h]
  int v54; // [rsp+8Ch] [rbp-74h]
  _QWORD v55[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v56[160]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 (__fastcall **v57)(LPVOID); // [rsp+140h] [rbp+40h] BYREF
  unsigned int v58; // [rsp+1F0h] [rbp+F0h] BYREF
  int v59; // [rsp+1F8h] [rbp+F8h]

  v8 = 0;
  v59 = 0;
  v9 = true;
  if ( a1 )
  {
    if ( a2 )
    {
      v52 = 0;
      *(_QWORD *)&v52 = operator_new(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
      strcpy((char *)v52, "misc_event_listeners");
      v8 = 1;
      v59 = 1;
      if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)pszSound, &v52) + 48LL) )
        v9 = false;
    }
  }
  if ( (v8 & 1) != 0 )
  {
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v10 = (void *)v52;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v10 = *(void **)(v52 - 8);
        if ( (unsigned __int64)(v52 - (_QWORD)v10 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v10);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v52) = 0;
  }
  if ( v9 )
    return qword_1E5DD43C628(a1, a2, a3, a4);
  v11 = -1;
  v12 = *(_DWORD *)(a2 + 40) & 0xFFF;
  if ( *(_DWORD *)(a2 + 40) == -1 )
    v12 = 0xFFFFFFFFLL;
  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v12);
  if ( !v13 )
    return qword_1E5DD43C628(a1, a2, a3, a4);
  if ( a1 && (v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1)) != 0 )
    v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 72LL))(v14);
  else
    v15 = -1;
  v58 = v15;
  v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13);
  if ( v16 )
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 72LL))(v16);
  v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v18 = v58;
  if ( v58 == v17 || v11 != v17 )
    return qword_1E5DD43C628(a1, a2, a3, a4);
  if ( dword_1E5DD781490 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD781490);
    if ( dword_1E5DD781490 == -1 )
    {
      v43 = (_QWORD *)sub_1E5DD09BEE4(32);
      *v43 = v43;
      v43[1] = v43;
      qword_1E5DD781318 = (__int64)v43;
      qword_1E5DD781328 = 0;
      xmmword_1E5DD781330 = 0;
      qword_1E5DD781340 = 7;
      qword_1E5DD781348 = 8;
      dword_1E5DD781310 = 1065353216;
      v45 = (_QWORD *)sub_1E5DD09BEE4(128);
      v46 = (*((_QWORD *)&xmmword_1E5DD781330 + 1) - qword_1E5DD781328) >> 3;
      if ( v46 )
        sub_1E5DCC11350(v44, (void *)qword_1E5DD781328, v46);
      qword_1E5DD781328 = (__int64)v45;
      v47 = v45 + 16;
      *(_QWORD *)&xmmword_1E5DD781330 = v45 + 16;
      *((_QWORD *)&xmmword_1E5DD781330 + 1) = v45 + 16;
      do
        *v45++ = v43;
      while ( v45 != v47 );
      sub_1E5DD09C278(sub_1E5DD18DBC0);
      sub_1E5DD09BDFC(&dword_1E5DD781490);
    }
    v18 = v58;
  }
  v19 = *(double *)(qword_1E5DD3EA8C8 + 16280);
  v20 = 2
      * (qword_1E5DD781340
       & (0x100000001B3LL
        * (HIBYTE(v58)
         ^ (0x100000001B3LL
          * (BYTE2(v58)
           ^ (0x100000001B3LL * (BYTE1(v58) ^ (0x100000001B3LL * ((unsigned __int8)v18 ^ 0xCBF29CE484222325uLL)))))))));
  v21 = *(_QWORD *)(qword_1E5DD781328
                  + 16
                  * (qword_1E5DD781340
                   & (0x100000001B3LL
                    * (HIBYTE(v58)
                     ^ (0x100000001B3LL
                      * (BYTE2(v58)
                       ^ (0x100000001B3LL
                        * (BYTE1(v58) ^ (0x100000001B3LL * ((unsigned __int8)v18 ^ 0xCBF29CE484222325uLL)))))))))
                  + 8);
  if ( v21 != qword_1E5DD781318 )
  {
    if ( v18 == *(_DWORD *)(v21 + 16) )
      goto LABEL_33;
    while ( v21 != *(_QWORD *)(qword_1E5DD781328
                             + 16
                             * (qword_1E5DD781340
                              & (0x100000001B3LL
                               * (HIBYTE(v58)
                                ^ (0x100000001B3LL
                                 * (BYTE2(v58)
                                  ^ (0x100000001B3LL
                                   * (BYTE1(v58) ^ (0x100000001B3LL * ((unsigned __int8)v18 ^ 0xCBF29CE484222325uLL)))))))))) )
    {
      v21 = *(_QWORD *)(v21 + 8);
      if ( v18 == *(_DWORD *)(v21 + 16) )
        goto LABEL_33;
    }
  }
  v21 = 0;
LABEL_33:
  if ( !v21
    || (v22 = sub_1E5DCF3D8B0(v20, pszSound, &v58), v20 = *(_QWORD *)v22,
                                                    v19 - *(double *)(*(_QWORD *)v22 + 24LL) >= 0.2) )
  {
    *(double *)(*(_QWORD *)sub_1E5DCF3D8B0(v20, pszSound, &v58) + 24LL) = v19;
    *(_OWORD *)pszPath = 0;
    v51 = 0;
    pszPath[0] = (LPCSTR)operator_new(0x20u);
    v51 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)pszPath[0], "esp_player_hitsound");
    v23 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)pszSound, pszPath) + 48LL);
    if ( v51.m128i_i64[1] > 0xFuLL )
    {
      v24 = (CHAR *)pszPath[0];
      if ( (unsigned __int64)(v51.m128i_i64[1] + 1) >= 0x1000 )
      {
        v24 = *((CHAR **)pszPath[0] - 1);
        if ( (unsigned __int64)(pszPath[0] - (LPCSTR)v24 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v24);
    }
    if ( v23 )
    {
      *(_OWORD *)pszPath = 0;
      v51 = 0;
      pszPath[0] = (LPCSTR)operator_new(0x20u);
      v51 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
      strcpy((char *)pszPath[0], "esp_player_hitsound_type");
      v25 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)pszSound, pszPath) + 48LL);
      if ( v51.m128i_i64[1] > 0xFuLL )
      {
        v26 = (CHAR *)pszPath[0];
        if ( (unsigned __int64)(v51.m128i_i64[1] + 1) >= 0x1000 )
        {
          v26 = *((CHAR **)pszPath[0] - 1);
          if ( (unsigned __int64)(pszPath[0] - (LPCSTR)v26 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v26);
      }
      if ( v25 != 1 )
      {
        *(_OWORD *)pszSound = 0;
        v49 = nullptr;
        v39 = sub_1E5DD09BEE4(50733);
        if ( !v39 )
          goto LABEL_80;
        v40 = (CHAR *)((v39 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v40 - 1) = v39;
        pszSound[0] = v40;
        v49 = v40 + 50694;
        memset(v40, 0, 0xC606u);
        pszSound[1] = v40 + 50694;
        memmove(v40, &unk_1E5DD3C1FD0, 0xC606u);
        sub_1E5DCF35670(v41, (__int64)v40, 0xC606u);
        PlaySoundA(v40, nullptr, 5u);
        if ( (unsigned __int64)&v40[-*((_QWORD *)v40 - 1) - 8] > 0x1F )
LABEL_80:
          invalid_parameter_noinfo_noreturn();
        v38 = *((CHAR **)v40 - 1);
        goto LABEL_70;
      }
      v52 = 0;
      si128 = 0;
      *(_QWORD *)&v52 = operator_new(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
      strcpy((char *)v52, "esp_player_hitsound_name");
      v27 = (_QWORD *)sub_1E5DCCD1920(&qword_1E5DD76E260, (__int64)pszSound, (size_t *)&v52);
      sub_1E5DCC0F400((__int64)pszPath, *v27 + 48LL);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v28 = (void *)v52;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v28 = *(void **)(v52 - 8);
          if ( (unsigned __int64)(v52 - (_QWORD)v28 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v28);
      }
      v29 = (const CHAR *)pszPath;
      if ( v51.m128i_i64[1] > 0xFuLL )
        v29 = pszPath[0];
      if ( PathFileExistsA(v29) )
      {
        *(_OWORD *)pszSound = 0;
        v49 = nullptr;
        v30 = pszPath;
        if ( v51.m128i_i64[1] > 0xFuLL )
          v30 = (LPCSTR *)pszPath[0];
        sub_1E5DCC87BD0((__int64)v55, (__int64)v30, 32, 0x40u, 1);
        *(_QWORD *)((char *)v55 + *(int *)(v55[0] + 4LL)) = &std::basic_ifstream_char_struct_std::char_traits_char__::vtable;
        v31 = (unsigned int)(*(_DWORD *)(v55[0] + 4LL) - 176);
        *(int *)((char *)&v54 + *(int *)(v55[0] + 4LL)) = v31;
        v32 = v55[0];
        if ( (v56[*(int *)(v55[0] + 4LL)] & 6) != 0 )
        {
          v34 = v58;
        }
        else
        {
          sub_1E5DCCCFCC0((__int64)v55, v31, 2u);
          v33 = sub_1E5DCCCFBE0((__int64)v55, &v52);
          v34 = *v33 + v33[2];
          sub_1E5DCCCFCC0((__int64)v55, v35, 0);
          sub_1E5DCCCF3A0((__int64)pszSound, v34);
          sub_1E5DCCCFEC0(v55, (__int64)pszSound[0], v34);
          sub_1E5DCCCF900((__int64)v55);
          v32 = v55[0];
        }
        *(_QWORD *)((char *)v55 + *(int *)(v32 + 4)) = &std::basic_ifstream_char_struct_std::char_traits_char__::vtable;
        *(int *)((char *)&v54 + *(int *)(v55[0] + 4LL)) = *(_DWORD *)(v55[0] + 4LL) - 176;
        sub_1E5DCC86680((__int64)v56);
        *(_QWORD *)((char *)v55 + *(int *)(v55[0] + 4LL)) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
        *(int *)((char *)&v54 + *(int *)(v55[0] + 4LL)) = *(_DWORD *)(v55[0] + 4LL) - 24;
        v57 = &std::ios_base::vtable;
        sub_1E5DD0A07C4(&v57);
        v36 = (CHAR *)pszSound[0];
        if ( pszSound[0] != pszSound[1] )
        {
          sub_1E5DCF35670((__int64)pszSound[0], (__int64)pszSound[0], v34);
          PlaySoundA(pszSound[0], nullptr, 5u);
          v36 = (CHAR *)pszSound[0];
        }
        if ( v36 )
        {
          v37 = v36;
          if ( (unsigned __int64)(v49 - v36) >= 0x1000 )
          {
            v36 = *((CHAR **)v36 - 1);
            if ( (unsigned __int64)(v37 - v36 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v36);
        }
      }
      if ( v51.m128i_i64[1] > 0xFuLL )
      {
        v38 = (CHAR *)pszPath[0];
        if ( (unsigned __int64)(v51.m128i_i64[1] + 1) >= 0x1000 )
        {
          v38 = *((CHAR **)pszPath[0] - 1);
          if ( (unsigned __int64)(pszPath[0] - (LPCSTR)v38 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
LABEL_70:
        operator_delete(v38);
      }
    }
  }
  return qword_1E5DD43C628(a1, a2, a3, a4);
}

