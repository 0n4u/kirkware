// RVA 0x92420  EA 0x1E5DCC92420  size 553
// name sub_1E5DCC92420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC92420(__int64 a1, __int64 a2, char *a3)
{
  __int64 result; // rax
  const char *v4; // rdi
  __m128i si128; // xmm6
  char *v6; // rax
  char *v7; // rbx
  _BYTE *v8; // rdx
  size_t v9; // r8
  int *v10; // rax
  int *v11; // rsi
  const char *v12; // rbx
  int v13; // ebp
  char *v14; // rcx
  void *v15; // rcx
  _BYTE v16[16]; // [rsp+30h] [rbp-78h] BYREF
  char *String[2]; // [rsp+40h] [rbp-68h] BYREF
  __m128i v18; // [rsp+50h] [rbp-58h]
  __int128 v19; // [rsp+60h] [rbp-48h] BYREF
  __int128 v20; // [rsp+70h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h] BYREF
  char *EndPtr; // [rsp+C0h] [rbp+18h] BYREF

  result = (__int64)&retaddr;
  EndPtr = a3;
  v4 = *(const char **)a2;
  if ( *(_QWORD *)a2 != *(_QWORD *)(a2 + 8) && *v4 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    do
    {
      v6 = strchr(v4, 61);
      v7 = v6;
      if ( v6 )
      {
        v19 = 0;
        v20 = 0;
        sub_1E5DCC0CA90(&v19, v4, v6 - v4);
        v8 = v7 + 1;
        *(_OWORD *)String = 0;
        v18 = 0;
        v9 = -1;
        do
          ++v9;
        while ( v8[v9] );
        sub_1E5DCC0CA90(String, v8, v9);
        v10 = errno();
        v11 = v10;
        v12 = (const char *)String;
        if ( v18.m128i_i64[1] > 0xFuLL )
          v12 = String[0];
        *v10 = 0;
        v13 = strtol(v12, &EndPtr, 10);
        if ( v12 == EndPtr )
          std::_Xinvalid_argument("invalid stoi argument");
        if ( *v11 == 34 )
          std::_Xinvalid_argument("stoi argument out of range");
        *(_BYTE *)(*(_QWORD *)sub_1E5DCC103C0((__int64)&unk_1E5DD76E200, (__int64)v16, &v19) + 48LL) = v13 != 0;
        if ( v18.m128i_i64[1] > 0xFuLL )
        {
          v14 = String[0];
          if ( (unsigned __int64)(v18.m128i_i64[1] + 1) >= 0x1000 )
          {
            v14 = *((char **)String[0] - 1);
            if ( (unsigned __int64)(String[0] - v14 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v14);
        }
        v18 = si128;
        LOBYTE(String[0]) = 0;
        if ( *((_QWORD *)&v20 + 1) > 0xFu )
        {
          v15 = (void *)v19;
          if ( (unsigned __int64)(*((_QWORD *)&v20 + 1) + 1LL) >= 0x1000 )
          {
            v15 = *(void **)(v19 - 8);
            if ( (unsigned __int64)(v19 - (_QWORD)v15 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v15);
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

