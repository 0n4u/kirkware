// RVA 0x2c1260  size 545 B  kind function
// class -
// symbol sub_1E5DCEC1260  category cheat
// body is Hex-Rays output, unmodified: 002c1260.c
// RVA 0x2C1260  EA 0x1E5DCEC1260  size 545
// name sub_1E5DCEC1260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 sub_1E5DCEC1260()
{
  __int64 v0; // rax
  void *v1; // rcx
  __int64 v2; // rax
  void *v3; // rcx
  _BYTE v5[16]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v6; // [rsp+50h] [rbp-9h] BYREF
  __m128i si128; // [rsp+60h] [rbp+7h]
  _BYTE v8[56]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v9; // [rsp+A8h] [rbp+4Fh]

  v9 = 0;
  v6 = 0;
  *(_QWORD *)&v6 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v6, "misc_screengrab_log");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v5, &v6);
  sub_1E5DCE0A810("log to console", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)v8, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v6;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v6 - 8);
      if ( (unsigned __int64)(v6 - (_QWORD)v1 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v1);
  }
  v9 = 0;
  v6 = 0;
  si128 = 0;
  *(_QWORD *)&v6 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  strcpy((char *)v6, "misc_screengrab_preview");
  v2 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v5, &v6);
  sub_1E5DCE0A810("show capture preview", (bool *)(*(_QWORD *)v2 + 48LL), 0, 0, (__int64)v8, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v6;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v6 - 8);
      if ( (unsigned __int64)(v6 - (_QWORD)v3 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v3);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  return sub_1E5DCEA1A00("displays a preview of the image grabbed by render.Capture. enabling this will cause a slight FP"
                         "S drop during capture.");
}

