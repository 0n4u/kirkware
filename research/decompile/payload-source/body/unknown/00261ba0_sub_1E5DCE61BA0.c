// RVA 0x261ba0  size 420 B  kind function
// class -
// symbol sub_1E5DCE61BA0  category unknown
// body is Hex-Rays output, unmodified: 00261ba0.c
// RVA 0x261BA0  EA 0x1E5DCE61BA0  size 420
// name sub_1E5DCE61BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE61BA0(__int64 a1)
{
  char result; // al
  bool v2; // zf
  bool v3; // sf
  bool v4; // of
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  __int128 v10; // [rsp+30h] [rbp-59h] BYREF
  __m128i si128; // [rsp+40h] [rbp-49h]
  __int128 v12; // [rsp+50h] [rbp-39h]
  __int128 v13; // [rsp+60h] [rbp-29h]
  __int128 v14; // [rsp+70h] [rbp-19h]
  __int128 v15; // [rsp+80h] [rbp-9h]
  __int128 v16; // [rsp+90h] [rbp+7h]
  __int64 v17; // [rsp+A0h] [rbp+17h]
  __int128 v18; // [rsp+A8h] [rbp+1Fh]
  __int64 v19; // [rsp+B8h] [rbp+2Fh]
  _OWORD v20[2]; // [rsp+C0h] [rbp+37h] BYREF

  if ( BYTE5(qword_1E5DD769ED4) )
    return sub_1E5DCE618B0(a1);
  v4 = __OFSUB__(DWORD2(xmmword_1E5DD769EA0), (_DWORD)xmmword_1E5DD769EA0);
  v2 = DWORD2(xmmword_1E5DD769EA0) == (_DWORD)xmmword_1E5DD769EA0;
  v3 = DWORD2(xmmword_1E5DD769EA0) - (int)xmmword_1E5DD769EA0 < 0;
  if ( DWORD2(xmmword_1E5DD769EA0) == (_DWORD)xmmword_1E5DD769EA0 )
  {
    v4 = __OFSUB__(HIDWORD(xmmword_1E5DD769EA0), DWORD1(xmmword_1E5DD769EA0));
    v2 = HIDWORD(xmmword_1E5DD769EA0) == DWORD1(xmmword_1E5DD769EA0);
    v3 = HIDWORD(xmmword_1E5DD769EA0) - DWORD1(xmmword_1E5DD769EA0) < 0;
  }
  result = !(v3 ^ v4 | v2);
  if ( !(v3 ^ v4 | v2) )
  {
    v10 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v10) = 0;
    v12 = 0;
    v16 = xmmword_1E5DD769EA0;
    v17 = qword_1E5DD769EB0;
    sub_1E5DCE57250(a1, (char *)v20, (signed int *)&xmmword_1E5DD769EA0, (int *)&xmmword_1E5DD769EA0 + 2);
    v13 = v20[0];
    v14 = v20[1];
    v15 = xmmword_1E5DD769EA0;
    sub_1E5DCE618B0(v5);
    sub_1E5DCE60670(v6);
    v18 = xmmword_1E5DD769EA0;
    v19 = qword_1E5DD769EB0;
    result = (unsigned __int8)sub_1E5DCE57CB0(v7, (const void **)&v10);
    if ( *((_QWORD *)&v14 + 1) > 0xFu )
    {
      v8 = (void *)v13;
      if ( (unsigned __int64)(*((_QWORD *)&v14 + 1) + 1LL) >= 0x1000 )
      {
        v8 = *(void **)(v13 - 8);
        if ( (unsigned __int64)(v13 - (_QWORD)v8 - 8) > 0x1F )
          goto LABEL_15;
      }
      result = operator_delete(v8);
    }
    if ( si128.m128i_i64[1] <= 0xFuLL )
      return result;
    v9 = (void *)v10;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000 )
      return operator_delete(v9);
    v9 = *(void **)(v10 - 8);
    if ( (unsigned __int64)(v10 - (_QWORD)v9 - 8) <= 0x1F )
      return operator_delete(v9);
LABEL_15:
    invalid_parameter_noinfo_noreturn();
  }
  return result;
}

