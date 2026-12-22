// RVA 0x2EDF00  EA 0x1E5DCEEDF00  size 249
// name sub_1E5DCEEDF00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEEDF00()
{
  __int64 v0; // rax
  __int64 v1; // r8
  __int64 result; // rax
  void *v3; // rcx
  _QWORD v4[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[16]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v6; // [rsp+50h] [rbp-28h] BYREF
  __m128i si128; // [rsp+60h] [rbp-18h]

  v4[0] = "2D";
  v4[1] = "3D";
  v6 = 0;
  *(_QWORD *)&v6 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v6, "entities_box_style");
  v0 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v5, &v6);
  result = sub_1E5DCE0F870("style", (int *)(*(_QWORD *)v0 + 48LL), v1, (__int64)v4, 2, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v6;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v6 - 8);
      if ( (unsigned __int64)(v6 - (_QWORD)v3 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEEDFF8LL);
      }
    }
    return sub_1E5DD09C290(v3);
  }
  return result;
}

