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
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 *v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 *v30; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rdx
  void *v38; // rcx
  void *v39; // rcx
  __int128 v41; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v42; // [rsp+48h] [rbp-C0h]
  __int64 v43; // [rsp+50h] [rbp-B8h]
  unsigned __int8 v44[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v46; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v47; // [rsp+78h] [rbp-90h]
  __int64 v48; // [rsp+A0h] [rbp-68h]
  int v49; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v50; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v51; // [rsp+C0h] [rbp-48h]
  __int128 v52; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v53; // [rsp+E0h] [rbp-28h]
  char v54; // [rsp+F0h] [rbp-18h]
  _QWORD v55[8]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v56[2]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v57[160]; // [rsp+148h] [rbp+40h] BYREF
  void **v58; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v59[56]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE *v60; // [rsp+280h] [rbp+178h]
  __int64 v61[7]; // [rsp+290h] [rbp+188h] BYREF
  _BYTE v62[24]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _BYTE v63[152]; // [rsp+2E0h] [rbp+1D8h] BYREF

  v0 = &xmmword_1E5DD769D28;
  if ( *((_QWORD *)&xmmword_1E5DD769D38 + 1) > 0xFu )
    v0 = (__int128 *)xmmword_1E5DD769D28;
  sub_1E5DCC87BD0((__int64)v56, (__int64)v0, 1, 0x40u, 1);
  *(_QWORD *)((char *)v56 + *(int *)(v56[0] + 4LL)) = &std::ifstream::`vftable';
  *(_DWORD *)((char *)&v55[7] + *(int *)(v56[0] + 4LL) + 4) = *(_DWORD *)(v56[0] + 4LL) - 176;
  if ( (unsigned int)sub_1E5DCDF0210(v56) == -1 )
  {
    sub_1E5DCCCF900((__int64)v56);
  }
  else if ( (v57[*(int *)(v56[0] + 4LL)] & 6) == 0 )
  {
    v41 = 0;
    sub_1E5DCDADE70((__int64)v44, (__int64 *)&v41, 0, v1);
    v48 = 0;
    *(_QWORD *)&v41 = v56;
    *((_QWORD *)&v41 + 1) = *(_QWORD *)&v57[*(int *)(v56[0] + 4LL) + 56];
    v2 = sub_1E5DCDF09B0(v59, &v41, &v46);
    sub_1E5DCDF0B70(v2, v3, v44);
    sub_1E5DCC10CE0((__int64)v63);
    sub_1E5DCC10990((__int64)v62);
    sub_1E5DCDDFE30(v61);
    if ( v60 )
    {
      LOBYTE(v4) = v60 != v59;
      (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v60 + 32LL))(v60, v4);
    }
    if ( v44[0] == 2 )
    {
      if ( qword_1E5DD76B8A0 != qword_1E5DD76B8A8 )
      {
        sub_1E5DCDF0B30();
        qword_1E5DD76B8A8 = qword_1E5DD76B8A0;
      }
      sub_1E5DCC436A0((__int64)v44, &v41);
      sub_1E5DCC43610((__int64)v44, v55);
      v5 = (_BYTE *)v41;
      v6 = (_BYTE *)v55[0];
      if ( (_QWORD)v41 != v55[0] )
      {
LABEL_38:
        sub_1E5DCC0CA20((__int64)&v46, (__int64)"cannot compare iterators of different containers");
        sub_1E5DCC44B00((__int64)v55, 212, (__int64)&v46);
        sub_1E5DD0BE040(v55, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
        __debugbreak();
      }
      v7 = v55[3];
      v8 = v55[1];
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v10 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
      v11 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838B0);
      v12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
      v13 = v43;
      v14 = v42;
      while ( 1 )
      {
        switch ( *v5 )
        {
          case 1:
            v15 = *((_QWORD *)&v41 + 1) == v8;
            break;
          case 2:
            v15 = v14 == v55[2];
            break;
          default:
            v15 = v13 == v7;
            break;
        }
        if ( v15 )
          break;
        v16 = sub_1E5DCC434B0(&v41);
        v46 = 0;
        v47 = v11;
        strcpy((char *)&v46, "ID");
        v19 = sub_1E5DCC45B10((__int64)v16, &v46, v17, v18);
        v49 = sub_1E5DCC41980(v19, v20, v21, v22);
        v46 = 0;
        v47 = v12;
        strcpy((char *)&v46, "name");
        v25 = sub_1E5DCC45B10((__int64)v16, &v46, v23, v24);
        sub_1E5DCC43B70((__int64)v25, (__int64)&v50, v26, v27);
        v46 = 0;
        v47 = v11;
        strcpy((char *)&v46, "ip");
        v30 = sub_1E5DCC45B10((__int64)v16, &v46, v28, v29);
        sub_1E5DCC43B70((__int64)v30, (__int64)&v52, v31, v32);
        v47 = v10;
        v46 = 0x657469726F766166uLL;
        v35 = sub_1E5DCC45B10((__int64)v16, &v46, v33, v34);
        v54 = sub_1E5DCDAD340(v35);
        v37 = qword_1E5DD76B8A8;
        if ( qword_1E5DD76B8A8 == qword_1E5DD76B8B0 )
        {
          sub_1E5DCDF17A0(v36, qword_1E5DD76B8A8, &v49);
        }
        else
        {
          *(_DWORD *)qword_1E5DD76B8A8 = v49;
          *(_OWORD *)(v37 + 8) = 0;
          *(_QWORD *)(v37 + 24) = 0;
          *(_QWORD *)(v37 + 32) = 0;
          *(_OWORD *)(v37 + 8) = v50;
          *(__m128i *)(v37 + 24) = v51;
          v51 = si128;
          LOBYTE(v50) = 0;
          *(_OWORD *)(v37 + 40) = 0;
          *(_QWORD *)(v37 + 56) = 0;
          *(_QWORD *)(v37 + 64) = 0;
          *(_OWORD *)(v37 + 40) = v52;
          *(__m128i *)(v37 + 56) = v53;
          v53 = si128;
          LOBYTE(v52) = 0;
          *(_BYTE *)(v37 + 72) = v54;
          qword_1E5DD76B8A8 += 80;
        }
        if ( v53.m128i_i64[1] > 0xFuLL )
        {
          v38 = (void *)v52;
          if ( (unsigned __int64)(v53.m128i_i64[1] + 1) >= 0x1000 )
          {
            v38 = *(void **)(v52 - 8);
            if ( (unsigned __int64)(v52 - (_QWORD)v38 - 8) > 0x1F )
            {
LABEL_37:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v38);
        }
        v53 = si128;
        LOBYTE(v52) = 0;
        if ( v51.m128i_i64[1] > 0xFuLL )
        {
          v39 = (void *)v50;
          if ( (unsigned __int64)(v51.m128i_i64[1] + 1) >= 0x1000 )
          {
            v39 = *(void **)(v50 - 8);
            if ( (unsigned __int64)(v50 - (_QWORD)v39 - 8) > 0x1F )
              goto LABEL_37;
          }
          sub_1E5DD09C290(v39);
        }
        switch ( *v5 )
        {
          case 1:
            sub_1E5DCC44AA0((__int64 **)&v41 + 1);
            v13 = v43;
            v14 = v42;
            v5 = (_BYTE *)v41;
            break;
          case 2:
            v14 += 16;
            v42 = v14;
            break;
          default:
            v43 = ++v13;
            break;
        }
        if ( v5 != v6 )
          goto LABEL_38;
      }
    }
    sub_1E5DCCCF900((__int64)v56);
    sub_1E5DCC454C0(&v45, v44[0]);
  }
  *(_QWORD *)((char *)v56 + *(int *)(v56[0] + 4LL)) = &std::ifstream::`vftable';
  *(_DWORD *)((char *)&v55[7] + *(int *)(v56[0] + 4LL) + 4) = *(_DWORD *)(v56[0] + 4LL) - 176;
  sub_1E5DCC86680((__int64)v57);
  *(_QWORD *)((char *)v56 + *(int *)(v56[0] + 4LL)) = &std::istream::`vftable';
  *(_DWORD *)((char *)&v55[7] + *(int *)(v56[0] + 4LL) + 4) = *(_DWORD *)(v56[0] + 4LL) - 24;
  v58 = &std::ios_base::`vftable';
  return sub_1E5DD0A07C4(&v58);
}

