// RVA 0x2b9930  size 569 B  kind function
// class -
// symbol sub_1E5DCEB9930  category crt-stl
// body is Hex-Rays output, unmodified: 002b9930.c
// RVA 0x2B9930  EA 0x1E5DCEB9930  size 569
// name sub_1E5DCEB9930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 sub_1E5DCEB9930()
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
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  strcpy((char *)v6, "entities_hardcoded_bbox");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v5, &v6);
  sub_1E5DCE0A810("use hardcoded bbox size ##ent", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)v8, 0, 0);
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
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("some servers may set unusual sizes for entity bounding boxes, causing visual issues with ESP. enabling"
                  " this will fix these issues.");
  v9 = 0;
  v6 = 0;
  si128 = 0;
  *(_QWORD *)&v6 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v6, "entities_filter_owner");
  v2 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v5, &v6);
  sub_1E5DCE0A810("filter by owner", (bool *)(*(_QWORD *)v2 + 48LL), 0, 0, (__int64)v8, 0, 0);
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
  return sub_1E5DCEA1A00("only show entities that have no owner (world entities).");
}

