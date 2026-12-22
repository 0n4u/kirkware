// RVA 0x14f910  size 404 B  kind function
// class -
// symbol sub_1E5DCD4F910  category unclassified
// body is Hex-Rays output, unmodified: 0014f910.c
// RVA 0x14F910  EA 0x1E5DCD4F910  size 404
// name sub_1E5DCD4F910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4F910(__int64 a1)
{
  int v2; // esi
  int v3; // ebp
  char v4; // bl
  __int64 v5; // rax
  _BYTE *v6; // rcx
  _QWORD *v7; // rdx
  void *v8; // rcx
  _QWORD v10[3]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-30h]
  _BYTE *v12; // [rsp+50h] [rbp-28h] BYREF
  __m128i si128; // [rsp+60h] [rbp-18h]

  v2 = (int)qword_1E5DD3EA108(a1, 1);
  v3 = (int)qword_1E5DD3EA108(a1, 2);
  v4 = 0;
  if ( sub_1E5DCC55C00(a1, 3u) )
    v4 = (unsigned int)qword_1E5DD3EA160(a1, 3) != 0;
  sub_1E5DCD4F570((__int64)v10, v2, v3, v4);
  if ( !v4 )
  {
    v5 = sub_1E5DCD4EC80((__int64)&v12, v10);
    sub_1E5DCC1EB30((__int64)v10, v5);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v6 = v12;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v6 = *((_BYTE **)v12 - 1);
        if ( (unsigned __int64)(v12 - v6 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v6);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v12) = 0;
  }
  v7 = v10;
  if ( v11 > 0xF )
    v7 = (_QWORD *)v10[0];
  qword_1E5DD3EA558(a1, v7, v10[2]);
  if ( v11 > 0xF )
  {
    v8 = (void *)v10[0];
    if ( v11 + 1 >= 0x1000 )
    {
      v8 = *(void **)(v10[0] - 8LL);
      if ( (unsigned __int64)(v10[0] - (_QWORD)v8 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v8);
  }
  return 1;
}

