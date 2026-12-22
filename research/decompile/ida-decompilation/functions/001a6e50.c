// RVA 0x1A6E50  EA 0x1E5DCDA6E50  size 914
// name sub_1E5DCDA6E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDA6E50(__int64 a1, __int64 a2)
{
  unsigned int v3; // eax
  __int64 v4; // rax
  float *v5; // rdi
  bool v6; // bl
  void *v7; // rcx
  bool v8; // bl
  void *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  bool v12; // bl
  void *v13; // rcx
  _BYTE v15[16]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  __m128i si128; // [rsp+50h] [rbp-10h]

  if ( qword_1E5DD3EA8A0 && qword_1E5DD3EA8A8 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v3);
    v5 = (float *)v4;
    if ( byte_1E5DD76942A )
    {
      sub_1E5DCDA4D20(v4);
      byte_1E5DD76942A = 0;
    }
    v16 = 0;
    *(_QWORD *)&v16 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
    strcpy((char *)v16, "misc_pathfinder_enable");
    v6 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v15, &v16) + 48LL)
      && (byte_1E5DD76967B || byte_1E5DD76970C);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v7 = (void *)v16;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v7 = *(void **)(v16 - 8);
        if ( (unsigned __int64)(v16 - (_QWORD)v7 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v7);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v16) = 0;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8)
      && v5
      && v6 )
    {
      sub_1E5DCD944E0(a2);
      v16 = 0;
      si128 = 0;
      *(_QWORD *)&v16 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
      strcpy((char *)v16, "misc_pathfinder_walk_path");
      v8 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v15, &v16) + 48LL)
        || byte_1E5DD76967B && byte_1E5DD769AD0
        || byte_1E5DD76970C && byte_1E5DD769AD0;
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v9 = (void *)v16;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v9 = *(void **)(v16 - 8);
          if ( (unsigned __int64)(v16 - (_QWORD)v9 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCDA71E1LL);
          }
        }
        sub_1E5DD09C290(v9);
      }
      if ( v8 )
        sub_1E5DCDA56E0(v5, a2);
    }
    else
    {
      v16 = 0;
      si128 = 0;
      *(_QWORD *)&v16 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
      strcpy((char *)v16, "misc_pathfinder_enable");
      v10 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v15, &v16);
      v11 = *(_QWORD *)v10;
      v12 = !*(_BYTE *)(*(_QWORD *)v10 + 48LL) && byte_1E5DD76967B;
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v13 = (void *)v16;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v13 = *(void **)(v16 - 8);
          if ( (unsigned __int64)(v16 - (_QWORD)v13 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v13);
      }
      if ( v12 )
        sub_1E5DCD97490(v11);
      if ( !byte_1E5DD76970C )
        sub_1E5DCDA6DD0();
    }
  }
  return sub_1E5DCD928A0();
}

