// RVA 0x2f3ec0  size 1143 B  kind function
// class -
// symbol sub_1E5DCEF3EC0  category unclassified
// body is Hex-Rays output, unmodified: 002f3ec0.c
// RVA 0x2F3EC0  EA 0x1E5DCEF3EC0  size 1143
// name sub_1E5DCEF3EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEF3EC0(__int64 a1, int a2)
{
  char v3; // di
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // r15
  _BYTE *v7; // r14
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx
  char v17; // bl
  void *v18; // rcx
  void *v19; // rcx
  __int64 v20; // rdx
  _BYTE *v21; // r8
  __int64 v22; // rax
  _QWORD v23[2]; // [rsp+30h] [rbp-69h] BYREF
  __m128i v24; // [rsp+40h] [rbp-59h]
  __int128 v25; // [rsp+50h] [rbp-49h] BYREF
  __m128i si128; // [rsp+60h] [rbp-39h]
  __int128 v27; // [rsp+70h] [rbp-29h]
  void (__fastcall **v28)(__int128 *); // [rsp+80h] [rbp-19h]
  struct CUserCmd **v29; // [rsp+88h] [rbp-11h]
  _BYTE v30[16]; // [rsp+90h] [rbp-9h] BYREF
  __int128 v31; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v32; // [rsp+B0h] [rbp+17h]
  __int64 v33; // [rsp+B8h] [rbp+1Fh]
  _BYTE v34[16]; // [rsp+C0h] [rbp+27h] BYREF
  int v35; // [rsp+108h] [rbp+6Fh] BYREF

  v3 = 0;
  v35 = 0;
  qword_1E5DD3EA908();
  result = (unsigned int)(90 * (a2 / 90));
  v5 = a2 % 90;
  v6 = *(_QWORD *)(qword_1E5DD3EA820 + 216) + 320 * v5;
  v7 = (_BYTE *)(*(_QWORD *)(qword_1E5DD3EA820 + 208) + 316 * v5);
  if ( v7 && *(_DWORD *)v7 && v6 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v8);
    if ( v10 && qword_1E5DD3EA860 )
    {
      v35 = 5;
      v11 = sub_1E5DCDC1A00(v9, (__int64)v30, (unsigned __int8 *)&v35);
      sub_1E5DCC525A0((_QWORD *)(*(_QWORD *)v11 + 24LL));
      v13 = (_QWORD *)(*(_QWORD *)sub_1E5DCDC1A00(v12, (__int64)v30, (unsigned __int8 *)&v35) + 24LL);
      si128 = 0;
      v27 = 0;
      v28 = nullptr;
      v25 = (unsigned __int64)v7;
      v29 = &CUserCmd * `RTTI Type Descriptor';
      sub_1E5DCEF3560(v13, (__int64)&v25);
      if ( ((unsigned __int8)v29 & 3) == 1 )
      {
        (*v28)(*((__int128 **)&v27 + 1));
      }
      else if ( ((unsigned __int8)v29 & 3) == 2 )
      {
        (*v28)(&v25);
      }
      sub_1E5DCC510A0(v14, 5);
      v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 2232LL))(v10);
      v16 = v15;
      if ( (v7[32] & 1) == 0 )
        goto LABEL_19;
      if ( !v15 )
        goto LABEL_19;
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v15 + 2744LL))(v15) == -1 )
        goto LABEL_19;
      if ( !AttackReady(v16, v10, *(double *)(qword_1E5DD3EA8B8 + 40)) )
        goto LABEL_19;
      if ( *(_BYTE *)qword_1E5DD3EA7E8 )
        goto LABEL_19;
      v25 = 0;
      si128 = 0;
      *(_QWORD *)&v25 = operator_new(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
      strcpy((char *)v25, "misc_fakelag_onshot");
      v3 = 1;
      v35 = 1;
      if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v30, &v25) + 48LL) )
        goto LABEL_19;
      v24 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
      v23[0] = *(_QWORD *)"misc_fakelag";
      v23[1] = *(unsigned int *)"elag";
      v3 = 3;
      v35 = 3;
      if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v34, v23) + 48LL) )
        goto LABEL_19;
      v31 = 0;
      v32 = 0;
      v33 = 0;
      *(_QWORD *)&v31 = operator_new(0x20u);
      v32 = 16;
      v33 = 31;
      strcpy((char *)v31, "misc_fakelag_key");
      if ( sub_1E5DCC065E0(&v31, 0) )
        v17 = 1;
      else
LABEL_19:
        v17 = 0;
      if ( (v3 & 2) != 0 )
      {
        v3 &= ~2u;
        if ( v24.m128i_i64[1] > 0xFuLL )
        {
          v18 = (void *)v23[0];
          if ( (unsigned __int64)(v24.m128i_i64[1] + 1) >= 0x1000 )
          {
            v18 = *(void **)(v23[0] - 8LL);
            if ( (unsigned __int64)(v23[0] - (_QWORD)v18 - 8LL) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v18);
        }
        v24 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(v23[0]) = 0;
      }
      if ( (v3 & 1) != 0 && si128.m128i_i64[1] > 0xFuLL )
      {
        v19 = (void *)v25;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v19 = *(void **)(v25 - 8);
          if ( (unsigned __int64)(v25 - (_QWORD)v19 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v19);
      }
      if ( v17 )
        *(_BYTE *)qword_1E5DD3EA7E8 = 1;
    }
    v20 = v6;
    v21 = v7;
    v22 = 2;
    do
    {
      *(_OWORD *)v20 = *(_OWORD *)v21;
      *(_OWORD *)(v20 + 16) = *((_OWORD *)v21 + 1);
      *(_OWORD *)(v20 + 32) = *((_OWORD *)v21 + 2);
      *(_OWORD *)(v20 + 48) = *((_OWORD *)v21 + 3);
      *(_OWORD *)(v20 + 64) = *((_OWORD *)v21 + 4);
      *(_OWORD *)(v20 + 80) = *((_OWORD *)v21 + 5);
      *(_OWORD *)(v20 + 96) = *((_OWORD *)v21 + 6);
      v20 += 128;
      *(_OWORD *)(v20 - 16) = *((_OWORD *)v21 + 7);
      v21 += 128;
      --v22;
    }
    while ( v22 );
    *(_OWORD *)v20 = *(_OWORD *)v21;
    *(_OWORD *)(v20 + 16) = *((_OWORD *)v21 + 1);
    *(_OWORD *)(v20 + 32) = *((_OWORD *)v21 + 2);
    *(_QWORD *)(v20 + 48) = *((_QWORD *)v21 + 6);
    *(_DWORD *)(v20 + 56) = *((_DWORD *)v21 + 14);
    result = sub_1E5DCEF3AD0(v7);
    *(_DWORD *)(v6 + 316) = result;
  }
  return result;
}

