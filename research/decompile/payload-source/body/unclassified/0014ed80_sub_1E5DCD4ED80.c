// RVA 0x14ed80  size 1234 B  kind function
// class -
// symbol sub_1E5DCD4ED80  category unclassified
// body is Hex-Rays output, unmodified: 0014ed80.c
// RVA 0x14ED80  EA 0x1E5DCD4ED80  size 1234
// name sub_1E5DCD4ED80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4ED80(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __m128i si128; // xmm6
  unsigned __int64 v8; // r15
  size_t v9; // rdi
  _QWORD *v10; // rax
  _DWORD *v11; // rax
  _DWORD *v12; // rdi
  __int128 *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  char v16; // r13
  char v17; // r13
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  size_t v20; // rdi
  _QWORD *v21; // rax
  _DWORD *v22; // rax
  _DWORD *v23; // rdi
  __int128 *v24; // rbx
  char v25; // al
  char v26; // r13
  void *v27; // rcx
  void *v28; // rcx
  size_t v29; // rbx
  __int128 *v30; // rax
  unsigned __int64 v31; // rsi
  unsigned __int64 v32; // rcx
  void *v33; // rdi
  __int128 v35; // [rsp+38h] [rbp-61h] BYREF
  __int128 v36; // [rsp+48h] [rbp-51h]
  __int128 v37; // [rsp+58h] [rbp-41h] BYREF
  __m128i v38; // [rsp+68h] [rbp-31h]
  __int128 v39; // [rsp+78h] [rbp-21h] BYREF
  __int128 v40; // [rsp+88h] [rbp-11h]
  unsigned __int64 v42; // [rsp+108h] [rbp+6Fh]
  __int128 *v43; // [rsp+110h] [rbp+77h] BYREF
  __int128 *v44; // [rsp+118h] [rbp+7Fh] BYREF

  v3 = a1;
  v4 = a2[2];
  if ( (v4 & 1) != 0 )
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 15;
    *(_BYTE *)a1 = 0;
  }
  else
  {
    v35 = 0;
    *(_QWORD *)&v36 = 0;
    *((_QWORD *)&v36 + 1) = 15;
    LOBYTE(v35) = 0;
    sub_1E5DCC1E9F0((void **)&v35, v4 >> 1);
    v5 = 0;
    v42 = 0;
    v6 = a2[2];
    if ( v6 )
    {
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v8 = *((_QWORD *)&v36 + 1);
      do
      {
        v40 = 0;
        v39 = 0;
        v9 = v6 != v5;
        v10 = a2;
        if ( a2[3] > 0xFu )
          v10 = (_QWORD *)*a2;
        *(_QWORD *)&v40 = v9;
        *((_QWORD *)&v40 + 1) = 15;
        memmove(&v39, (char *)v10 + v5, v9);
        *((_BYTE *)&v39 + v9) = 0;
        v11 = (_DWORD *)sub_1E5DD0C5C70();
        v12 = v11;
        v13 = &v39;
        if ( *((_QWORD *)&v40 + 1) > 0xFu )
          v13 = (__int128 *)v39;
        *v11 = 0;
        v16 = sub_1E5DD0C6A98(v13, &v43, 16);
        if ( v13 == v43 )
          sub_1E5DD09D61C("invalid stoi argument");
        if ( *v12 == 34 )
          sub_1E5DD09D664("stoi argument out of range");
        v17 = 16 * v16;
        v37 = 0;
        v38 = 0;
        v18 = a2[2];
        v19 = v5 + 1;
        if ( v18 < v5 + 1 )
          sub_1E5DCC20E30(v19, v14, v15);
        v20 = v18 != v19;
        v21 = a2;
        if ( a2[3] > 0xFu )
          v21 = (_QWORD *)*a2;
        v38.m128i_i64[0] = v20;
        v38.m128i_i64[1] = 15;
        memmove(&v37, (char *)v21 + v19, v20);
        *((_BYTE *)&v37 + v20) = 0;
        v22 = (_DWORD *)sub_1E5DD0C5C70();
        v23 = v22;
        v24 = &v37;
        if ( v38.m128i_i64[1] > 0xFuLL )
          v24 = (__int128 *)v37;
        *v22 = 0;
        v25 = sub_1E5DD0C6A98(v24, &v44, 16);
        if ( v24 == v44 )
          sub_1E5DD09D61C("invalid stoi argument");
        if ( *v23 == 34 )
          sub_1E5DD09D664("stoi argument out of range");
        v26 = v25 | v17;
        if ( v38.m128i_i64[1] > 0xFuLL )
        {
          v27 = (void *)v37;
          if ( (unsigned __int64)(v38.m128i_i64[1] + 1) >= 0x1000 )
          {
            v27 = *(void **)(v37 - 8);
            if ( (unsigned __int64)(v37 - (_QWORD)v27 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v27);
        }
        v38 = si128;
        LOBYTE(v37) = 0;
        if ( *((_QWORD *)&v40 + 1) > 0xFu )
        {
          v28 = (void *)v39;
          if ( (unsigned __int64)(*((_QWORD *)&v40 + 1) + 1LL) >= 0x1000 )
          {
            v28 = *(void **)(v39 - 8);
            if ( (unsigned __int64)(v39 - (_QWORD)v28 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v28);
        }
        v29 = v36;
        if ( (unsigned __int64)v36 >= v8 )
        {
          if ( (_QWORD)v36 == 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          v31 = v8;
          v8 = (v36 + 1) | 0xF;
          if ( v8 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v32 = v31 >> 1;
            if ( v31 <= 0x7FFFFFFFFFFFFFFFLL - (v31 >> 1) )
            {
              if ( v8 < v31 + v32 )
                v8 = v31 + v32;
            }
            else
            {
              v8 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v8 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v33 = (void *)operator_new(v8 + 1);
          *(_QWORD *)&v36 = v29 + 1;
          *((_QWORD *)&v36 + 1) = v8;
          if ( v31 <= 0xF )
          {
            memmove(v33, &v35, v29);
            *((_BYTE *)v33 + v29) = v26;
            *((_BYTE *)v33 + v29 + 1) = 0;
          }
          else
          {
            memmove(v33, (const void *)v35, v29);
            *((_BYTE *)v33 + v29) = v26;
            *((_BYTE *)v33 + v29 + 1) = 0;
            sub_1E5DCC11830((__int64)&v35, (void *)v35, v31);
          }
          v5 = v42;
          *(_QWORD *)&v35 = v33;
        }
        else
        {
          *(_QWORD *)&v36 = v36 + 1;
          v30 = &v35;
          if ( v8 > 0xF )
            v30 = (__int128 *)v35;
          *((_BYTE *)v30 + v29) = v26;
          *((_BYTE *)v30 + v29 + 1) = 0;
          v8 = *((_QWORD *)&v36 + 1);
        }
        v5 += 2LL;
        v42 = v5;
        v6 = a2[2];
      }
      while ( v5 < v6 );
      v3 = a1;
    }
    *(_QWORD *)(v3 + 16) = 0;
    *(_QWORD *)(v3 + 24) = 0;
    *(_OWORD *)v3 = v35;
    *(_OWORD *)(v3 + 16) = v36;
  }
  return v3;
}

