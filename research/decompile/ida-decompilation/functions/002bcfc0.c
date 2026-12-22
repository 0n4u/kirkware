// RVA 0x2BCFC0  EA 0x1E5DCEBCFC0  size 1457
// name sub_1E5DCEBCFC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEBCFC0()
{
  __int64 v0; // rax
  void *v1; // rcx
  __int64 result; // rax
  char v3; // bl
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  int *v7; // rbx
  int *v8; // rcx
  int *v9; // rax
  int v10; // ebx
  void *v11; // rcx
  __m128i v12; // xmm0
  void *v13; // rcx
  void *v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-69h]
  __int128 v16; // [rsp+40h] [rbp-59h] BYREF
  __m128i si128; // [rsp+50h] [rbp-49h]
  __int128 v18; // [rsp+68h] [rbp-31h] BYREF
  __m128i v19; // [rsp+78h] [rbp-21h]
  __int64 v20; // [rsp+A0h] [rbp+7h]
  __int128 v21; // [rsp+A8h] [rbp+Fh] BYREF
  __m128i v22; // [rsp+B8h] [rbp+1Fh]
  _BYTE v23[16]; // [rsp+C8h] [rbp+2Fh] BYREF
  _BYTE v24[24]; // [rsp+D8h] [rbp+3Fh] BYREF
  __int128 *v25; // [rsp+100h] [rbp+67h] BYREF
  __int64 v26; // [rsp+108h] [rbp+6Fh] BYREF

  v25 = &v18;
  v20 = 0;
  v16 = 0;
  *(_QWORD *)&v16 = sub_1E5DCC108E0(0x30u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AC0);
  strcpy((char *)v16, "exploits_tickbase_set_uncharge_rate");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v23, &v16);
  sub_1E5DCE0A810("set uncharge rate", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)&v18, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v16;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v16 - 8);
      if ( (unsigned __int64)(v16 - (_QWORD)v1 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v1);
  }
  v16 = 0;
  si128 = 0;
  *(_QWORD *)&v16 = sub_1E5DCC108E0(0x30u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AC0);
  strcpy((char *)v16, "exploits_tickbase_set_uncharge_rate");
  result = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v23, &v16);
  v3 = *(_BYTE *)(*(_QWORD *)result + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v16;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v16 - 8);
      if ( (unsigned __int64)(v16 - (_QWORD)v4 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    result = sub_1E5DD09C290(v4);
  }
  if ( v3 )
  {
    v18 = 0;
    v19 = 0;
    *(_QWORD *)&v18 = sub_1E5DCC108E0(0x20u);
    v19 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A80);
    strcpy((char *)v18, "exploits_tickbase_uncharge_rate");
    LODWORD(v25) = 45;
    LODWORD(v26) = 1;
    v5 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v23, &v18);
    LODWORD(v15) = 16;
    sub_1E5DCE11570("uncharge rate", 4, (_BYTE *)(*(_QWORD *)v5 + 48LL), &v26, (__int64 *)&v25, "%d ticks", v15);
    if ( v19.m128i_i64[1] > 0xFuLL )
    {
      v6 = (void *)v18;
      if ( (unsigned __int64)(v19.m128i_i64[1] + 1) >= 0x1000 )
      {
        v6 = *(void **)(v18 - 8);
        if ( (unsigned __int64)(v18 - (_QWORD)v6 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_35;
        }
      }
      sub_1E5DD09C290(v6);
    }
    v16 = 0;
    si128 = 0;
    *(_QWORD *)&v16 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
    strcpy((char *)v16, "exploits_tickbase_shift_ticks");
    v7 = (int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v23, &v16) + 48LL);
    LODWORD(v25) = 1;
    v18 = 0;
    v19 = 0;
    *(_QWORD *)&v18 = sub_1E5DCC108E0(0x20u);
    v19 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A80);
    strcpy((char *)v18, "exploits_tickbase_uncharge_rate");
    v8 = (int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v24, &v18) + 48LL);
    v9 = (int *)&v25;
    if ( *v8 >= 1 )
      v9 = v8;
    if ( *v7 < *v8 )
      v9 = v7;
    v10 = *v9;
    v21 = 0;
    v22 = 0;
    *(_QWORD *)&v21 = sub_1E5DCC108E0(0x20u);
    v22 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A80);
    strcpy((char *)v21, "exploits_tickbase_uncharge_rate");
    result = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v24, &v21);
    *(_DWORD *)(*(_QWORD *)result + 48LL) = v10;
    if ( v22.m128i_i64[1] <= 0xFuLL )
      goto LABEL_22;
    v11 = (void *)v21;
    if ( (unsigned __int64)(v22.m128i_i64[1] + 1) < 0x1000
      || (v11 = *(void **)(v21 - 8), (unsigned __int64)(v21 - (_QWORD)v11 - 8) <= 0x1F) )
    {
      result = sub_1E5DD09C290(v11);
LABEL_22:
      v12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v22 = v12;
      LOBYTE(v21) = 0;
      if ( v19.m128i_i64[1] <= 0xFuLL )
        goto LABEL_26;
      v13 = (void *)v18;
      if ( (unsigned __int64)(v19.m128i_i64[1] + 1) < 0x1000
        || (v13 = *(void **)(v18 - 8), (unsigned __int64)(v18 - (_QWORD)v13 - 8) <= 0x1F) )
      {
        result = sub_1E5DD09C290(v13);
        v12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
LABEL_26:
        v19 = v12;
        LOBYTE(v18) = 0;
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v14 = (void *)v16;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v14 = *(void **)(v16 - 8);
            if ( (unsigned __int64)(v16 - (_QWORD)v14 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          return sub_1E5DD09C290(v14);
        }
        return result;
      }
LABEL_36:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCEBD570LL);
    }
LABEL_35:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_36;
  }
  return result;
}

