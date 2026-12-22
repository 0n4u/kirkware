// RVA 0x12b870  size 562 B  kind function
// class -
// symbol sub_1E5DCD2B870  category unclassified
// body is Hex-Rays output, unmodified: 0012b870.c
// RVA 0x12B870  EA 0x1E5DCD2B870  size 562
// name sub_1E5DCD2B870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2B870(__int64 a1, __int64 a2, size_t *a3)
{
  size_t v6; // r8
  size_t v7; // rdx
  size_t v8; // rcx
  __int64 i; // r9
  __int64 v10; // rcx
  __int64 v11; // rax
  __m128i si128; // xmm6
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rdx
  _OWORD v20[2]; // [rsp+20h] [rbp-A8h] BYREF
  _OWORD v21[2]; // [rsp+40h] [rbp-88h] BYREF
  _OWORD v22[2]; // [rsp+60h] [rbp-68h] BYREF
  __int128 v23; // [rsp+80h] [rbp-48h]
  __m128i v24; // [rsp+90h] [rbp-38h]
  __int64 v25[4]; // [rsp+A0h] [rbp-28h] BYREF

  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA130) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FA17C == 0x7FFFFFFF )
  {
    dword_1E5DD2FA17C = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v6 = a3[2];
  v7 = (size_t)a3;
  if ( a3[3] > 0xF )
    v7 = *a3;
  v8 = 0;
  for ( i = 0xCBF29CE484222325uLL; v8 < v6; ++v8 )
    i = 0x100000001B3LL * (*(unsigned __int8 *)(v7 + v8) ^ (unsigned __int64)i);
  v10 = sub_1E5DCC10F60(&qword_1E5DD769820, v25, a3, i)[1];
  v11 = qword_1E5DD769828;
  if ( v10 )
    v11 = v10;
  if ( v11 == qword_1E5DD769828 )
  {
    sub_1E5DCC0F400((__int64)v20, a1);
    sub_1E5DCC0F400((__int64)v21, a2);
    sub_1E5DCC0F400((__int64)v22, (__int64)a3);
    v23 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v24 = si128;
    LOBYTE(v23) = 0;
    v13 = qword_1E5DD769810;
    v14 = qword_1E5DD769800;
    if ( qword_1E5DD769800 <= (unsigned __int64)(qword_1E5DD769810 + 1) )
    {
      sub_1E5DCD2D250();
      v13 = qword_1E5DD769810;
      v14 = qword_1E5DD769800;
    }
    qword_1E5DD769808 &= v14 - 1;
    v15 = qword_1E5DD769808 + v13;
    v16 = 8 * ((qword_1E5DD769808 + v13) & (v14 - 1));
    v17 = qword_1E5DD7697F8;
    if ( !*(_QWORD *)(v16 + qword_1E5DD7697F8) )
    {
      *(_QWORD *)(v16 + qword_1E5DD7697F8) = sub_1E5DD09BEE4(128);
      v14 = qword_1E5DD769800;
      v17 = qword_1E5DD7697F8;
    }
    v18 = *(_QWORD *)(v17 + 8 * (v15 & (v14 - 1)));
    *(_OWORD *)v18 = v20[0];
    *(_OWORD *)(v18 + 16) = v20[1];
    *(_OWORD *)(v18 + 32) = v21[0];
    *(_OWORD *)(v18 + 48) = v21[1];
    *(_OWORD *)(v18 + 64) = v22[0];
    *(_OWORD *)(v18 + 80) = v22[1];
    *(_OWORD *)(v18 + 96) = v23;
    *(__m128i *)(v18 + 112) = si128;
    ++qword_1E5DD769810;
  }
  return sub_1E5DD0A02D0(&unk_1E5DD2FA130);
}

