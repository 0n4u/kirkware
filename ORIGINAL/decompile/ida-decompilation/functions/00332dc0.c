// RVA 0x332DC0  EA 0x1E5DCF32DC0  size 1226
// name sub_1E5DCF32DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF32DC0(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // eax
  __int64 v5; // rax
  int v6; // esi
  int v7; // r15d
  bool v8; // di
  void *v9; // rcx
  double v10; // xmm0_8
  float v11; // xmm6_4
  void *v12; // rcx
  int v13; // r8d
  __int64 v14; // rcx
  __int64 i; // rdx
  int v16; // r14d
  char v17; // di
  void *v18; // rcx
  unsigned int v19; // edi
  char v20; // si
  void *v21; // rcx
  _BYTE v23[16]; // [rsp+38h] [rbp-39h] BYREF
  __int128 v24; // [rsp+48h] [rbp-29h] BYREF
  __m128i v25; // [rsp+58h] [rbp-19h]
  __int128 v26; // [rsp+68h] [rbp-9h] BYREF
  __m128i si128; // [rsp+78h] [rbp+7h]

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v4);
  if ( !a1 || a2 || !v5 )
    return qword_1E5DD40AA58(a1, a2);
  v6 = a1[4];
  v7 = a1[7];
  v26 = 0;
  si128 = 0;
  *(_QWORD *)&v26 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v26, "exploits_fake_latency");
  v8 = false;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v23, &v26) + 48LL) )
  {
    v24 = 0;
    v25 = 0u;
    *(_QWORD *)&v24 = sub_1E5DCC108E0(0x20u);
    v25.m128i_i64[0] = 25;
    v25.m128i_i64[1] = 31;
    strcpy((char *)v24, "exploits_fake_latency_key");
    if ( sub_1E5DCC065E0(&v24, 0) )
      v8 = true;
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v26;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v26 - 8);
      if ( (unsigned __int64)(v26 - (_QWORD)v9 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v9);
  }
  if ( v8 )
  {
    v10 = (*(double (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, 0);
    v24 = 0;
    v25 = 0;
    *(_QWORD *)&v24 = sub_1E5DCC108E0(0x20u);
    v25 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
    strcpy((char *)v24, "exploits_fake_latency_amount");
    v11 = (float)*(int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v23, &v24) + 48LL) / 1000.0;
    if ( v25.m128i_i64[1] > 0xFuLL )
    {
      v12 = (void *)v24;
      if ( (unsigned __int64)(v25.m128i_i64[1] + 1) >= 0x1000 )
      {
        v12 = *(void **)(v24 - 8);
        if ( (unsigned __int64)(v24 - (_QWORD)v12 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v12);
    }
    v25 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v24) = 0;
    if ( v11 > *(float *)&v10 )
    {
      v13 = a1[4] - (int)((float)(v11 - *(float *)&v10) / *(double *)(qword_1E5DD3EA8B8 + 40) + 0.5);
      a1[4] = v13;
      v14 = qword_1E5DD76BAB0;
      for ( i = xmmword_1E5DD76BAB8; v14 != i; v14 += 16 )
      {
        if ( *(_QWORD *)v14 == v13 )
          a1[7] = *(_DWORD *)(v14 + 8);
      }
    }
  }
  v16 = a1[58];
  v26 = 0;
  si128 = 0;
  *(_QWORD *)&v26 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v26, "exploits_net_delimiter");
  v17 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v23, &v26) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v18 = (void *)v26;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v18 = *(void **)(v26 - 8);
      if ( (unsigned __int64)(v26 - (_QWORD)v18 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCF33289LL);
      }
    }
    sub_1E5DD09C290(v18);
  }
  if ( v17 )
    a1[58] = 0x7FFFFFFF;
  v19 = qword_1E5DD40AA58(a1, 0);
  a1[4] = v6;
  a1[7] = v7;
  v26 = 0;
  si128 = 0;
  *(_QWORD *)&v26 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v26, "exploits_net_delimiter");
  v20 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v23, &v26) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v21 = (void *)v26;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v21 = *(void **)(v26 - 8);
      if ( (unsigned __int64)(v26 - (_QWORD)v21 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v21);
  }
  if ( v20 )
    a1[58] = v16;
  return v19;
}

