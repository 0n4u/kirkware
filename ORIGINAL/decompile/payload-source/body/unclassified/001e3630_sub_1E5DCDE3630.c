// RVA 0x1e3630  size 1488 B  kind function
// class -
// symbol sub_1E5DCDE3630  category unclassified
// body is Hex-Rays output, unmodified: 001e3630.c
// RVA 0x1E3630  EA 0x1E5DCDE3630  size 1488
// name sub_1E5DCDE3630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDE3630()
{
  __int128 *v0; // rdx
  char v1; // r9
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx
  _BYTE *v5; // rsi
  _BYTE *v6; // r14
  __int64 v7; // r12
  __int64 v8; // r13
  __m128i si128; // xmm6
  __m128i v10; // xmm8
  __m128i v11; // xmm7
  __m128i v12; // xmm9
  __int64 v13; // rdi
  __int64 v14; // r15
  bool v15; // zf
  _BYTE *v16; // rbx
  __int64 *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 *v21; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 *v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rdx
  void *v30; // rcx
  void *v31; // rcx
  __int128 v33; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+48h] [rbp-C0h]
  __int64 v35; // [rsp+50h] [rbp-B8h]
  unsigned __int8 v36[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v38; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v39; // [rsp+78h] [rbp-90h]
  __int64 v40; // [rsp+A0h] [rbp-68h]
  int v41; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v42; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v43; // [rsp+C0h] [rbp-48h]
  __int128 v44; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v45; // [rsp+E0h] [rbp-28h]
  char v46; // [rsp+F0h] [rbp-18h]
  _QWORD v47[8]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v48[2]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v49[160]; // [rsp+148h] [rbp+40h] BYREF
  __int64 (__fastcall **v50)(LPVOID); // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v51[56]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE *v52; // [rsp+280h] [rbp+178h]
  __int64 v53[7]; // [rsp+290h] [rbp+188h] BYREF
  _BYTE v54[24]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _BYTE v55[152]; // [rsp+2E0h] [rbp+1D8h] BYREF

  v0 = &xmmword_1E5DD769D28;
  if ( *((_QWORD *)&xmmword_1E5DD769D38 + 1) > 0xFu )
    v0 = (__int128 *)xmmword_1E5DD769D28;
  sub_1E5DCC87BD0((__int64)v48, (__int64)v0, 1, 0x40u, 1);
  *(_QWORD *)((char *)v48 + *(int *)(v48[0] + 4LL)) = &std::basic_ifstream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v47[7] + *(int *)(v48[0] + 4LL) + 4) = *(_DWORD *)(v48[0] + 4LL) - 176;
  if ( (unsigned int)sub_1E5DCDF0210(v48) == -1 )
  {
    sub_1E5DCCCF900((__int64)v48);
  }
  else if ( (v49[*(int *)(v48[0] + 4LL)] & 6) == 0 )
  {
    v33 = 0;
    sub_1E5DCDADE70((__int64)v36, (__int64 *)&v33, 0, v1);
    v40 = 0;
    *(_QWORD *)&v33 = v48;
    *((_QWORD *)&v33 + 1) = *(_QWORD *)&v49[*(int *)(v48[0] + 4LL) + 56];
    v2 = sub_1E5DCDF09B0(v51, &v33, &v38);
    sub_1E5DCDF0B70(v2, v3, v36);
    std::string::_Tidy_deallocate((__int64)v55);
    sub_1E5DCC10990((__int64)v54);
    sub_1E5DCDDFE30(v53);
    if ( v52 )
    {
      LOBYTE(v4) = v52 != v51;
      (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v52 + 32LL))(v52, v4);
    }
    if ( v36[0] == 2 )
    {
      if ( qword_1E5DD76B8A0 != qword_1E5DD76B8A8 )
      {
        sub_1E5DCDF0B30();
        qword_1E5DD76B8A8 = qword_1E5DD76B8A0;
      }
      sub_1E5DCC436A0((__int64)v36, &v33);
      sub_1E5DCC43610((__int64)v36, v47);
      v5 = (_BYTE *)v33;
      v6 = (_BYTE *)v47[0];
      if ( (_QWORD)v33 != v47[0] )
      {
LABEL_38:
        sub_1E5DCC0CA20((__int64)&v38, (__int64)"cannot compare iterators of different containers");
        sub_1E5DCC44B00((__int64)v47, 212, (__int64)&v38);
        sub_1E5DD0BE040(v47, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
        __debugbreak();
      }
      v7 = v47[3];
      v8 = v47[1];
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v10 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
      v11 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838B0);
      v12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
      v13 = v35;
      v14 = v34;
      while ( 1 )
      {
        switch ( *v5 )
        {
          case 1:
            v15 = *((_QWORD *)&v33 + 1) == v8;
            break;
          case 2:
            v15 = v14 == v47[2];
            break;
          default:
            v15 = v13 == v7;
            break;
        }
        if ( v15 )
          break;
        v16 = sub_1E5DCC434B0(&v33);
        v38 = 0;
        v39 = v11;
        strcpy((char *)&v38, "ID");
        v17 = sub_1E5DCC45B10((__int64)v16, &v38);
        v41 = sub_1E5DCC41980(v17, v18, v19, v20);
        v38 = 0;
        v39 = v12;
        strcpy((char *)&v38, "name");
        v21 = sub_1E5DCC45B10((__int64)v16, &v38);
        sub_1E5DCC43B70((__int64)v21, (__int64)&v42, v22, v23);
        v38 = 0;
        v39 = v11;
        strcpy((char *)&v38, "ip");
        v24 = sub_1E5DCC45B10((__int64)v16, &v38);
        sub_1E5DCC43B70((__int64)v24, (__int64)&v44, v25, v26);
        v39 = v10;
        v38 = 0x657469726F766166uLL;
        v27 = sub_1E5DCC45B10((__int64)v16, &v38);
        v46 = sub_1E5DCDAD340(v27);
        v29 = qword_1E5DD76B8A8;
        if ( qword_1E5DD76B8A8 == qword_1E5DD76B8B0 )
        {
          sub_1E5DCDF17A0(v28, qword_1E5DD76B8A8, &v41);
        }
        else
        {
          *(_DWORD *)qword_1E5DD76B8A8 = v41;
          *(_OWORD *)(v29 + 8) = 0;
          *(_QWORD *)(v29 + 24) = 0;
          *(_QWORD *)(v29 + 32) = 0;
          *(_OWORD *)(v29 + 8) = v42;
          *(__m128i *)(v29 + 24) = v43;
          v43 = si128;
          LOBYTE(v42) = 0;
          *(_OWORD *)(v29 + 40) = 0;
          *(_QWORD *)(v29 + 56) = 0;
          *(_QWORD *)(v29 + 64) = 0;
          *(_OWORD *)(v29 + 40) = v44;
          *(__m128i *)(v29 + 56) = v45;
          v45 = si128;
          LOBYTE(v44) = 0;
          *(_BYTE *)(v29 + 72) = v46;
          qword_1E5DD76B8A8 += 80;
        }
        if ( v45.m128i_i64[1] > 0xFuLL )
        {
          v30 = (void *)v44;
          if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
          {
            v30 = *(void **)(v44 - 8);
            if ( (unsigned __int64)(v44 - (_QWORD)v30 - 8) > 0x1F )
LABEL_37:
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v30);
        }
        v45 = si128;
        LOBYTE(v44) = 0;
        if ( v43.m128i_i64[1] > 0xFuLL )
        {
          v31 = (void *)v42;
          if ( (unsigned __int64)(v43.m128i_i64[1] + 1) >= 0x1000 )
          {
            v31 = *(void **)(v42 - 8);
            if ( (unsigned __int64)(v42 - (_QWORD)v31 - 8) > 0x1F )
              goto LABEL_37;
          }
          operator_delete(v31);
        }
        switch ( *v5 )
        {
          case 1:
            sub_1E5DCC44AA0((__int64 **)&v33 + 1);
            v13 = v35;
            v14 = v34;
            v5 = (_BYTE *)v33;
            break;
          case 2:
            v14 += 16;
            v34 = v14;
            break;
          default:
            v35 = ++v13;
            break;
        }
        if ( v5 != v6 )
          goto LABEL_38;
      }
    }
    sub_1E5DCCCF900((__int64)v48);
    sub_1E5DCC454C0(&v37, v36[0]);
  }
  *(_QWORD *)((char *)v48 + *(int *)(v48[0] + 4LL)) = &std::basic_ifstream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v47[7] + *(int *)(v48[0] + 4LL) + 4) = *(_DWORD *)(v48[0] + 4LL) - 176;
  sub_1E5DCC86680((__int64)v49);
  *(_QWORD *)((char *)v48 + *(int *)(v48[0] + 4LL)) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v47[7] + *(int *)(v48[0] + 4LL) + 4) = *(_DWORD *)(v48[0] + 4LL) - 24;
  v50 = &std::ios_base::vtable;
  return sub_1E5DD0A07C4(&v50);
}

