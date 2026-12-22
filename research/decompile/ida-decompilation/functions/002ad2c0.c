// RVA 0x2AD2C0  EA 0x1E5DCEAD2C0  size 414
// name sub_1E5DCEAD2C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEAD2C0()
{
  _WORD *v0; // rax
  __int64 v1; // rax
  void *v2; // rcx
  __int64 v3; // rax
  __int64 result; // rax
  void *v5; // rcx
  _BYTE v6[16]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF
  __m128i si128; // [rsp+50h] [rbp-18h]

  v7 = 0;
  v0 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v7 = v0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  qmemcpy(v0, "fov_circle_color_rag", 20);
  v0[10] = (unsigned __int8)aFovCircleColor_2[20];
  v1 = sub_1E5DCC200C0((unsigned __int8)aFovCircleColor_2[20], (__int64)v6, &v7);
  sub_1E5DCE954D0("inner color", (float *)(*(_QWORD *)v1 + 48LL), 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v2 = (void *)v7;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v2 = *(void **)(v7 - 8);
      if ( (unsigned __int64)(v7 - (_QWORD)v2 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEAD45DLL);
      }
    }
    sub_1E5DD09C290(v2);
  }
  v7 = 0;
  si128 = 0;
  *(_QWORD *)&v7 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
  strcpy((char *)v7, "fov_circle_color_rage_border");
  v3 = sub_1E5DCC200C0(*(unsigned int *)"rder", (__int64)v6, &v7);
  result = sub_1E5DCE954D0("border color", (float *)(*(_QWORD *)v3 + 48LL), 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v7;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v7 - 8);
      if ( (unsigned __int64)(v7 - (_QWORD)v5 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    return sub_1E5DD09C290(v5);
  }
  return result;
}

