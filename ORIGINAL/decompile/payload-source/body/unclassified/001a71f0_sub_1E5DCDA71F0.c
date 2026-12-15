// RVA 0x1a71f0  size 993 B  kind function
// class -
// symbol sub_1E5DCDA71F0  category unclassified
// body is Hex-Rays output, unmodified: 001a71f0.c
// RVA 0x1A71F0  EA 0x1E5DCDA71F0  size 993
// name sub_1E5DCDA71F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDA71F0()
{
  char v0; // bl
  unsigned int v1; // eax
  __int64 v2; // rax
  float *v3; // rdi
  bool v4; // si
  void *v5; // rcx
  char *v6; // rax
  char v7; // bl
  __int64 v8; // rcx
  bool v9; // di
  void *v10; // rcx
  int v12; // ebx
  void *v13; // rcx
  int v14; // edx
  _BYTE v15[16]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v16; // [rsp+40h] [rbp-38h] BYREF
  __m128i si128; // [rsp+50h] [rbp-28h]

  v0 = 0;
  if ( !qword_1E5DD3EA8A0 || !qword_1E5DD3EA8A8 )
    return sub_1E5DCD928A0();
  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v1);
  v3 = (float *)v2;
  if ( byte_1E5DD76942A )
  {
    ClearGlobalState(v2);
    byte_1E5DD76942A = 0;
  }
  v4 = true;
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) )
  {
    if ( v3 )
    {
      v16 = 0;
      *(_QWORD *)&v16 = operator_new(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
      strcpy((char *)v16, "misc_pathfinder_enable");
      v0 = 1;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v15, &v16) + 48LL) )
      {
        if ( byte_1E5DD76967B || byte_1E5DD76970C )
          v4 = false;
      }
    }
  }
  if ( (v0 & 1) != 0 )
  {
    v0 &= ~1u;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v5 = (void *)v16;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v5 = *(void **)(v16 - 8);
        if ( (unsigned __int64)(v16 - (_QWORD)v5 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v5);
    }
  }
  v16 = 0;
  si128 = 0;
  v6 = (char *)operator_new(0x20u);
  if ( v4 )
  {
    *(_QWORD *)&v16 = v6;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
    strcpy(v6, "misc_pathfinder_enable");
    v7 = v0 | 2;
    v9 = !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v15, &v16) + 48LL)
      && byte_1E5DD76967B;
    if ( (v7 & 2) != 0 && si128.m128i_i64[1] > 0xFuLL )
    {
      v10 = (void *)v16;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v10 = *(void **)(v16 - 8);
        if ( (unsigned __int64)(v16 - (_QWORD)v10 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v10);
    }
    if ( v9 )
      sub_1E5DCD97490(v8);
    if ( !byte_1E5DD76970C )
      ResetGlobalState();
  }
  else
  {
    *(_QWORD *)&v16 = v6;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
    strcpy(v6, "misc_pathfinder_optimization");
    v12 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v15, &v16) + 48LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v13 = (void *)v16;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v13 = *(void **)(v16 - 8);
        if ( (unsigned __int64)(v16 - (_QWORD)v13 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v13);
    }
    if ( v12 < 1 )
      v12 = 1;
    v14 = (dword_1E5DD76BD14 + 1) % v12;
    dword_1E5DD76BD14 = v14;
    if ( !v14 )
    {
      sub_1E5DCDA47A0(v3);
      v14 = dword_1E5DD76BD14;
    }
    if ( (*(float *)&qword_1E5DD769BA0 != 0.0
       || *((float *)&qword_1E5DD769BA0 + 1) != 0.0
       || *(float *)&dword_1E5DD769BA8 != 0.0)
      && !v14 )
    {
      sub_1E5DCDA4E90(v3);
    }
  }
  return sub_1E5DCD928A0();
}

