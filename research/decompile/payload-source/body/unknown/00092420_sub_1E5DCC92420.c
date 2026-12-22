// RVA 0x92420  size 553 B  kind function
// class -
// symbol sub_1E5DCC92420  category unknown
// body is Hex-Rays output, unmodified: 00092420.c
// RVA 0x92420  EA 0x1E5DCC92420  size 553
// name sub_1E5DCC92420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC92420(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 result; // rax
  _BYTE *v4; // rdi
  __m128i si128; // xmm6
  __int64 v6; // rax
  __int64 v7; // rbx
  _BYTE *v8; // rdx
  size_t v9; // r8
  _DWORD *v10; // rax
  _DWORD *v11; // rsi
  __int128 *v12; // rbx
  int v13; // ebp
  void *v14; // rcx
  void *v15; // rcx
  char v16[16]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v17; // [rsp+40h] [rbp-68h] BYREF
  __m128i v18; // [rsp+50h] [rbp-58h]
  __int128 v19; // [rsp+60h] [rbp-48h] BYREF
  __int128 v20; // [rsp+70h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h] BYREF
  __int128 *v22; // [rsp+C0h] [rbp+18h] BYREF

  result = (__int64)&retaddr;
  v22 = a3;
  v4 = *(_BYTE **)a2;
  if ( *(_QWORD *)a2 != *(_QWORD *)(a2 + 8) && *v4 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    do
    {
      v6 = sub_1E5DD0BDD7C(v4, 61);
      v7 = v6;
      if ( v6 )
      {
        v19 = 0;
        v20 = 0;
        std::string::string(&v19, v4, v6 - (_QWORD)v4);
        v8 = (_BYTE *)(v7 + 1);
        v17 = 0;
        v18 = 0;
        v9 = -1;
        do
          ++v9;
        while ( v8[v9] );
        std::string::string(&v17, v8, v9);
        v10 = (_DWORD *)sub_1E5DD0C5C70();
        v11 = v10;
        v12 = &v17;
        if ( v18.m128i_i64[1] > 0xFuLL )
          v12 = (__int128 *)v17;
        *v10 = 0;
        v13 = sub_1E5DD0C6A98(v12, &v22, 10);
        if ( v12 == v22 )
          sub_1E5DD09D61C("invalid stoi argument");
        if ( *v11 == 34 )
          sub_1E5DD09D664("stoi argument out of range");
        *(_BYTE *)(*(_QWORD *)sub_1E5DCC103C0((__int64)&unk_1E5DD76E200, (__int64)v16, &v19) + 48LL) = v13 != 0;
        if ( v18.m128i_i64[1] > 0xFuLL )
        {
          v14 = (void *)v17;
          if ( (unsigned __int64)(v18.m128i_i64[1] + 1) >= 0x1000 )
          {
            v14 = *(void **)(v17 - 8);
            if ( (unsigned __int64)(v17 - (_QWORD)v14 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v14);
        }
        v18 = si128;
        LOBYTE(v17) = 0;
        if ( *((_QWORD *)&v20 + 1) > 0xFu )
        {
          v15 = (void *)v19;
          if ( (unsigned __int64)(*((_QWORD *)&v20 + 1) + 1LL) >= 0x1000 )
          {
            v15 = *(void **)(v19 - 8);
            if ( (unsigned __int64)(v19 - (_QWORD)v15 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v15);
        }
      }
      result = -1;
      do
        ++result;
      while ( v4[result] );
      v4 += result + 1;
    }
    while ( *v4 );
  }
  return result;
}

