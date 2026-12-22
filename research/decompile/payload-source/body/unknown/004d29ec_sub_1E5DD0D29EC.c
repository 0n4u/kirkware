// RVA 0x4d29ec  size 765 B  kind function
// class -
// symbol sub_1E5DD0D29EC  category unknown
// body is Hex-Rays output, unmodified: 004d29ec.c
// RVA 0x4D29EC  EA 0x1E5DD0D29EC  size 765
// name sub_1E5DD0D29EC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D29EC(__m128i *a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __m128i si128; // xmm0
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rdi
  int v10; // ecx
  __int64 v11; // r9
  int v12; // edx
  __int64 v13; // r8
  int v14; // edx
  unsigned __int64 v15; // r8
  __int64 v16; // r8
  int v17; // ecx
  int v18; // ecx
  int v19; // edx
  int v20; // ecx
  _QWORD v21[2]; // [rsp+30h] [rbp-10h] BYREF
  int v22; // [rsp+60h] [rbp+20h] BYREF
  int v23; // [rsp+70h] [rbp+30h] BYREF
  int v24; // [rsp+78h] [rbp+38h] BYREF

  if ( !a1
    || (si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1B4BB0),
        *a1 = si128,
        a1[1] = si128,
        a1[2].m128i_i32[0] = _mm_cvtsi128_si32(si128),
        !a2) )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v4);
    return 22;
  }
  if ( *a2 >= 0x793582B00uLL )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    return 22;
  }
  sub_1E5DD0E6158();
  v23 = 0;
  v24 = 0;
  v22 = 0;
  if ( (unsigned int)sub_1E5DD0E5550(&v23) || (unsigned int)sub_1E5DD0E5580(&v24) || (unsigned int)sub_1E5DD0E55B0(&v22) )
    invalid_parameter_noinfo_noreturn();
  if ( (unsigned __int64)(*a2 - 259201LL) > 0x7935041FDLL )
  {
    result = sub_1E5DD0D3BFC(a1, a2);
    if ( !(_DWORD)result )
    {
      v7 = a1->m128i_i32[0];
      if ( v23 && (unsigned int)sub_1E5DD0E619C(a1) )
      {
        v8 = v24 + v22;
        a1[2].m128i_i32[0] = 1;
      }
      else
      {
        v8 = v22;
      }
      v9 = v7 - v8;
      v10 = v9 % 60;
      a1->m128i_i32[0] = v10;
      if ( v10 < 0 )
      {
        v9 -= 60;
        a1->m128i_i32[0] = v10 + 60;
      }
      v11 = a1->m128i_i32[1] + v9 / 60;
      v12 = (int)v11 % 60;
      a1->m128i_i32[1] = (int)v11 % 60;
      if ( (int)v11 % 60 < 0 )
      {
        v11 -= 60;
        a1->m128i_i32[1] = v12 + 60;
      }
      v13 = a1->m128i_i32[2] + v11 / 60;
      v14 = (int)v13 % 24;
      a1->m128i_i32[2] = (int)v13 % 24;
      if ( (int)v13 % 24 < 0 )
      {
        v13 -= 24;
        a1->m128i_i32[2] = v14 + 24;
      }
      v15 = (__int64)((unsigned __int128)(v13 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 2;
      v16 = (v15 >> 63) + v15;
      if ( v16 <= 0 )
      {
        if ( v16 < 0 )
        {
          v18 = v16 + a1[1].m128i_i32[2] + 7;
          v19 = v16 + a1->m128i_i32[3];
          a1->m128i_i32[3] = v19;
          a1[1].m128i_i32[2] = v18 % 7;
          v20 = v16 + a1[1].m128i_i32[3];
          if ( v19 > 0 )
          {
            a1[1].m128i_i32[3] = v20;
          }
          else
          {
            --a1[1].m128i_i32[1];
            a1->m128i_i32[3] = v19 + 31;
            a1[1].m128i_i32[3] = v20 + 365;
            a1[1].m128i_i32[0] = 11;
          }
        }
      }
      else
      {
        v17 = a1[1].m128i_i32[2];
        a1->m128i_i32[3] += v16;
        a1[1].m128i_i32[3] += v16;
        a1[1].m128i_i32[2] = ((int)v16 + v17) % 7;
      }
      return 0;
    }
  }
  else
  {
    v21[0] = *a2 - v22;
    result = sub_1E5DD0D3BFC(a1, v21);
    if ( !(_DWORD)result )
    {
      if ( !v23 || !(unsigned int)sub_1E5DD0E619C(a1) )
        return 0;
      v21[0] -= v24;
      result = sub_1E5DD0D3BFC(a1, v21);
      if ( !(_DWORD)result )
      {
        a1[2].m128i_i32[0] = 1;
        return 0;
      }
    }
  }
  return result;
}

