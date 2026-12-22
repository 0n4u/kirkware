// RVA 0x496B0  EA 0x1E5DCC496B0  size 640
// name sub_1E5DCC496B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC496B0(__int64 a1, int a2, _QWORD *a3)
{
  __int64 *v5; // rax
  __int64 v6; // rdx
  _BYTE *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  unsigned __int64 *v11; // r8
  void *v12; // rcx
  char v14[13]; // [rsp+38h] [rbp-51h] BYREF
  char v15; // [rsp+45h] [rbp-44h]
  __int16 v16; // [rsp+46h] [rbp-43h]
  __m128i v17; // [rsp+48h] [rbp-41h]
  unsigned __int64 v18[2]; // [rsp+58h] [rbp-31h] BYREF
  __m128i v19; // [rsp+68h] [rbp-21h]
  __int128 v20; // [rsp+78h] [rbp-11h] BYREF
  __m128i si128; // [rsp+88h] [rbp-1h]
  unsigned __int64 v22[3]; // [rsp+98h] [rbp+Fh] BYREF
  unsigned __int64 v23; // [rsp+B0h] [rbp+27h]
  _BYTE *v24; // [rsp+B8h] [rbp+2Fh] BYREF
  unsigned __int64 v25; // [rsp+D0h] [rbp+47h]
  int v26; // [rsp+F8h] [rbp+6Fh] BYREF

  v26 = a2;
  v20 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v20) = 0;
  v17 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy(v14, "out_of_range");
  v15 = 0;
  v16 = 0;
  v5 = sub_1E5DCC17160((__int64 *)&v24, 406);
  LOBYTE(v26) = 46;
  sub_1E5DCC41630(v18, v6, v14, (char *)&v26, v5);
  if ( v25 > 0xF )
  {
    v7 = v24;
    if ( v25 + 1 >= 0x1000 )
    {
      v7 = *((_BYTE **)v24 - 1);
      if ( (unsigned __int64)(v24 - v7 - 8) > 0x1F )
        goto LABEL_25;
    }
    sub_1E5DD09C290(v7);
  }
  sub_1E5DCC45F00(v22, v18, &v20, a3);
  if ( v19.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v18[0];
    if ( (unsigned __int64)(v19.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v18[0] - 8);
      if ( v18[0] - (unsigned __int64)v8 - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_27;
      }
    }
    sub_1E5DD09C290(v8);
  }
  v19 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v18[0]) = 0;
  if ( v17.m128i_i64[1] <= 0xFuLL )
    goto LABEL_13;
  v9 = *(void **)v14;
  if ( (unsigned __int64)(v17.m128i_i64[1] + 1) >= 0x1000 )
  {
    v9 = *(void **)(*(_QWORD *)v14 - 8LL);
    if ( (unsigned __int64)(*(_QWORD *)v14 - (_QWORD)v9 - 8LL) > 0x1F )
    {
LABEL_27:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_28;
    }
  }
  sub_1E5DD09C290(v9);
LABEL_13:
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_17;
  v10 = (void *)v20;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v10 = *(void **)(v20 - 8);
    if ( (unsigned __int64)(v20 - (_QWORD)v10 - 8) > 0x1F )
    {
LABEL_28:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
  sub_1E5DD09C290(v10);
LABEL_17:
  v11 = v22;
  if ( v23 > 0xF )
    v11 = (unsigned __int64 *)v22[0];
  sub_1E5DCC3E7B0(a1, 406, (__int64)v11);
  if ( v23 > 0xF )
  {
    v12 = (void *)v22[0];
    if ( v23 + 1 < 0x1000 || (v12 = *(void **)(v22[0] - 8), v22[0] - (unsigned __int64)v12 - 8 <= 0x1F) )
    {
      sub_1E5DD09C290(v12);
      return a1;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_25:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    __debugbreak();
  }
  return a1;
}

