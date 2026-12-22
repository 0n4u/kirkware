// RVA 0x3254a0  size 565 B  kind function
// class -
// symbol sub_1E5DCF254A0  category unclassified
// body is Hex-Rays output, unmodified: 003254a0.c
// RVA 0x3254A0  EA 0x1E5DCF254A0  size 565
// name sub_1E5DCF254A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF254A0(__int64 a1)
{
  char v2; // bl
  void *v3; // rcx
  char v4; // bl
  void *v5; // rcx
  _BYTE v7[16]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF
  __m128i si128; // [rsp+50h] [rbp-18h]

  byte_1E5DD3CE9BC = 1;
  v8 = 0;
  *(_QWORD *)&v8 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v8, "misc_screengrab_log");
  v2 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v7, &v8) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v8;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v8 - 8);
      if ( (unsigned __int64)(v8 - (_QWORD)v3 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v3);
  }
  if ( v2 )
  {
    if ( dword_1E5DD76E4C0 == 2 )
    {
      sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, "IVideoWriter:AddFrame has been called!", 1);
LABEL_8:
      sub_1E5DCE7E380((__int64)&unk_1E5DD76E380, "IVideoWriter:AddFrame has been called!", 1);
      goto LABEL_9;
    }
    if ( dword_1E5DD76E4C0 )
      goto LABEL_8;
    sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, "IVideoWriter:AddFrame has been called!", 1);
  }
LABEL_9:
  v8 = 0;
  si128 = 0;
  *(_QWORD *)&v8 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v8, "misc_screengrab_notify");
  v4 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v7, &v8) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v8;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v8 - 8);
      if ( (unsigned __int64)(v8 - (_QWORD)v5 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v5);
  }
  if ( v4 )
    sub_1E5DCE826E0("IVideoWriter:AddFrame has been called!", 1);
  byte_1E5DD3CE9BC = 0;
  return qword_1E5DD423848(a1);
}

