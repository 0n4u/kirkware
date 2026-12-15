// RVA 0x302540  size 1924 B  kind function
// class -
// symbol sub_1E5DCF02540  category unclassified
// body is Hex-Rays output, unmodified: 00302540.c
// RVA 0x302540  EA 0x1E5DCF02540  size 1924
// name sub_1E5DCF02540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LRESULT __fastcall sub_1E5DCF02540(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM a4)
{
  int v4; // r13d
  LRESULT v8; // r15
  char v9; // si
  int (__fastcall *v10)(__int64, _QWORD); // rbx
  __int64 v11; // rax
  unsigned int v12; // eax
  __int64 v13; // rbx
  void *v14; // rcx
  int (__fastcall *v15)(__int64, _QWORD); // rbx
  __m128i v16; // xmm6
  __int64 v17; // rax
  unsigned int v18; // eax
  __int64 v19; // rbx
  void *v20; // rcx
  __m128i v21; // xmm0
  int (__fastcall *v22)(__int64, _QWORD); // rbx
  __int64 v23; // rax
  unsigned int v24; // eax
  int (__fastcall *v25)(__int64, _QWORD); // rbx
  __int64 v26; // rax
  unsigned int v27; // eax
  char v28; // bl
  void *v29; // rcx
  void *v30; // rcx
  bool v32; // r13
  __int64 v33; // rsi
  __int64 v34; // r12
  __int64 v35; // rbx
  int v36; // eax
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  __int128 v39; // [rsp+38h] [rbp-79h] BYREF
  __m128i v40; // [rsp+48h] [rbp-69h]
  __int128 v41; // [rsp+58h] [rbp-59h] BYREF
  __m128i si128; // [rsp+68h] [rbp-49h]
  _DWORD v43[4]; // [rsp+78h] [rbp-39h] BYREF
  __int128 v44; // [rsp+88h] [rbp-29h] BYREF
  __m128i v45; // [rsp+98h] [rbp-19h]
  __int64 v46; // [rsp+A8h] [rbp-9h]
  __int64 v47; // [rsp+B0h] [rbp-1h] BYREF
  __int64 v48; // [rsp+B8h] [rbp+7h]

  v4 = a4;
  v8 = 0;
  v9 = 0;
  v43[0] = 0;
  ::hWnd = hWnd;
  v10 = *(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA850 + 368LL);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  v41 = 0x79656B5F756E656DuLL;
  v11 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v43, &v41);
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA850 + 360LL))(
          qword_1E5DD3EA850,
          *(unsigned int *)(*(_QWORD *)v11 + 48LL));
  v13 = v10(qword_1E5DD3EA850, v12);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v14 = (void *)v41;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v14 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v14);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v41) = 0;
  if ( wParam == v13 )
  {
    if ( Msg == 256 )
    {
      if ( !byte_1E5DD76C878 )
      {
        byte_1E5DD76C878 = 1;
        byte_1E5DD76BC18 = byte_1E5DD76BC18 == 0;
      }
    }
    else if ( Msg == 257 )
    {
      byte_1E5DD76C878 = 0;
    }
  }
  v15 = *(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA850 + 368LL);
  v16 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
  si128 = v16;
  *(_QWORD *)&v41 = 0x5F656C6F736E6F63LL;
  *((_QWORD *)&v41 + 1) = 7955819;
  v17 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v43, &v41);
  v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA850 + 360LL))(
          qword_1E5DD3EA850,
          *(unsigned int *)(*(_QWORD *)v17 + 48LL));
  v19 = v15(qword_1E5DD3EA850, v18);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v20 = (void *)v41;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v20 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v20 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v20);
    v16 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
  }
  v21 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v21;
  LOBYTE(v41) = 0;
  if ( wParam == v19 )
  {
    if ( Msg == 256 )
    {
      if ( !byte_1E5DD76C940 )
      {
        byte_1E5DD76C940 = 1;
        byte_1E5DD76BC19 = byte_1E5DD76BC19 == 0;
      }
    }
    else if ( Msg == 257 )
    {
      byte_1E5DD76C940 = 0;
    }
  }
  if ( !byte_1E5DD76BC18 && !byte_1E5DD76BC19 )
  {
LABEL_29:
    if ( Msg == 256 )
    {
      v22 = *(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA850 + 368LL);
      v40 = v16;
      *(_QWORD *)&v39 = 0x5F656C6F736E6F63LL;
      *((_QWORD *)&v39 + 1) = 7955819;
      v9 = 1;
      v43[0] = 1;
      v23 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v41, &v39);
      v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA850 + 360LL))(
              qword_1E5DD3EA850,
              *(unsigned int *)(*(_QWORD *)v23 + 48LL));
      if ( wParam == v22(qword_1E5DD3EA850, v24)
        || (v25 = *(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA850 + 368LL),
            v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910),
            v44 = 0x79656B5F756E656DuLL,
            v9 = 3,
            v43[0] = 3,
            v26 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v41, &v44),
            v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA850 + 360LL))(
                    qword_1E5DD3EA850,
                    *(unsigned int *)(*(_QWORD *)v26 + 48LL)),
            wParam == v25(qword_1E5DD3EA850, v27)) )
      {
        v28 = 1;
        v21 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
LABEL_34:
        if ( (v9 & 2) != 0 )
        {
          v9 &= ~2u;
          if ( v45.m128i_i64[1] > 0xFuLL )
          {
            v29 = (void *)v44;
            if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
            {
              v29 = *(void **)(v44 - 8);
              if ( (unsigned __int64)(v44 - (_QWORD)v29 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v29);
            v21 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
          }
          v45 = v21;
          LOBYTE(v44) = 0;
        }
        if ( (v9 & 1) != 0 && v40.m128i_i64[1] > 0xFuLL )
        {
          v30 = (void *)v39;
          if ( (unsigned __int64)(v40.m128i_i64[1] + 1) >= 0x1000 )
          {
            v30 = *(void **)(v39 - 8);
            if ( (unsigned __int64)(v39 - (_QWORD)v30 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v30);
        }
        if ( v28 )
          return 0;
        v32 = 0;
        sub_1E5DCC57020(&v47);
        v33 = v47;
        v34 = v48;
        if ( v47 != v48 )
        {
          do
          {
            sub_1E5DCC0F400((__int64)&v44, v33);
            v35 = *(_QWORD *)(v33 + 32);
            v46 = v35;
            v40.m128i_i64[0] = 7;
            v40.m128i_i64[1] = 15;
            v39 = 0x636F7270646E77uLL;
            if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v35, (size_t *)&v39) )
            {
              qword_1E5DD3EA590(v35);
              v40.m128i_i64[0] = 7;
              v40.m128i_i64[1] = 15;
              v39 = 0x636F7270646E77uLL;
              sub_1E5DCD4D410((_QWORD *)qword_1E5DD76B160, v35, (__int64)&v39, 1u, 1);
              if ( sub_1E5DCC55C00(v35, 0xFFFFFFFF) )
                v32 = sub_1E5DCC52DC0(v35, 0xFFFFFFFF);
              sub_1E5DCC55E80(v35, 1u);
            }
            std::string::_Tidy_deallocate((__int64)&v44);
            v33 += 40;
          }
          while ( v33 != v34 );
          if ( v32 )
            goto LABEL_69;
        }
        if ( byte_1E5DD3EA107 && byte_1E5DD2F9E42 )
        {
          if ( Msg != 255 && Msg != 512 && wParam != 27 )
          {
            if ( Msg > 0x1C || (v36 = 269517248, !_bittest(&v36, Msg)) )
            {
              v37 = Msg - 74;
              if ( (unsigned int)v37 > 0x3E || (v38 = 0x5800000000000001LL, !_bittest64(&v38, v37)) )
              {
                if ( Msg != 797 )
                {
                  if ( !byte_1E5DD76C879 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA850 + 312LL))(qword_1E5DD3EA850);
                    byte_1E5DD76C879 = 1;
                  }
                  goto LABEL_69;
                }
              }
            }
          }
        }
        else
        {
          byte_1E5DD76C879 = 0;
        }
        v8 = CallWindowProcA(lpPrevWndFunc, hWnd, Msg, wParam, a4);
LABEL_69:
        sub_1E5DCC0EAC0(&v47);
        return v8;
      }
      v21 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    v28 = 0;
    goto LABEL_34;
  }
  if ( !sub_1E5DCE05D70(hWnd, Msg, wParam, v4) )
  {
    if ( Msg > 0x200 )
    {
      switch ( Msg )
      {
        case 0x201u:
        case 0x202u:
        case 0x204u:
        case 0x205u:
        case 0x207u:
        case 0x208u:
        case 0x20Au:
          return 1;
        default:
LABEL_28:
          v21 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
          v16 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
          goto LABEL_29;
      }
    }
    if ( Msg != 512 )
    {
      switch ( Msg )
      {
        case 0xFFu:
        case 0x100u:
        case 0x101u:
        case 0x102u:
        case 0x104u:
        case 0x105u:
          return 1;
        default:
          goto LABEL_28;
      }
    }
  }
  return 1;
}

