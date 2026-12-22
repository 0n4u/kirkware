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
  size_t v8; // r15
  size_t v9; // rdi
  _QWORD *v10; // rax
  int *v11; // rax
  int *v12; // rdi
  const char *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  char v16; // r13
  char v17; // r13
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  size_t v20; // rdi
  _QWORD *v21; // rax
  int *v22; // rax
  int *v23; // rdi
  const char *v24; // rbx
  char v25; // al
  char v26; // r13
  char *v27; // rcx
  char *v28; // rcx
  size_t v29; // rbx
  void **v30; // rax
  unsigned __int64 v31; // rsi
  unsigned __int64 v32; // rcx
  _QWORD *v33; // rdi
  void *Src[2]; // [rsp+38h] [rbp-61h] BYREF
  size_t Size[2]; // [rsp+48h] [rbp-51h]
  char *v37[2]; // [rsp+58h] [rbp-41h] BYREF
  __m128i v38; // [rsp+68h] [rbp-31h]
  char *String[2]; // [rsp+78h] [rbp-21h] BYREF
  __int128 v40; // [rsp+88h] [rbp-11h]
  unsigned __int64 v42; // [rsp+108h] [rbp+6Fh]
  char *EndPtr; // [rsp+110h] [rbp+77h] BYREF
  char *v44; // [rsp+118h] [rbp+7Fh] BYREF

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
    *(_OWORD *)Src = 0;
    Size[0] = 0;
    Size[1] = 15;
    LOBYTE(Src[0]) = 0;
    sub_1E5DCC1E9F0(Src, v4 >> 1);
    v5 = 0;
    v42 = 0;
    v6 = a2[2];
    if ( v6 )
    {
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v8 = Size[1];
      do
      {
        v40 = 0;
        *(_OWORD *)String = 0;
        v9 = v6 != v5;
        v10 = a2;
        if ( a2[3] > 0xFu )
          v10 = (_QWORD *)*a2;
        *(_QWORD *)&v40 = v9;
        *((_QWORD *)&v40 + 1) = 15;
        memcpy(String, (char *)v10 + v5, v9);
        *((_BYTE *)String + v9) = 0;
        v11 = errno();
        v12 = v11;
        v13 = (const char *)String;
        if ( *((_QWORD *)&v40 + 1) > 0xFu )
          v13 = String[0];
        *v11 = 0;
        v16 = strtol(v13, &EndPtr, 16);
        if ( v13 == EndPtr )
          std::_Xinvalid_argument("invalid stoi argument");
        if ( *v12 == 34 )
          std::_Xinvalid_argument("stoi argument out of range");
        v17 = 16 * v16;
        *(_OWORD *)v37 = 0;
        v38 = 0;
        v18 = a2[2];
        v19 = v5 + 1;
        if ( v18 < v5 + 1 )
          unknown_libname_68(v19, v14, v15);
        v20 = v18 != v19;
        v21 = a2;
        if ( a2[3] > 0xFu )
          v21 = (_QWORD *)*a2;
        v38.m128i_i64[0] = v20;
        v38.m128i_i64[1] = 15;
        memcpy(v37, (char *)v21 + v19, v20);
        *((_BYTE *)v37 + v20) = 0;
        v22 = errno();
        v23 = v22;
        v24 = (const char *)v37;
        if ( v38.m128i_i64[1] > 0xFuLL )
          v24 = v37[0];
        *v22 = 0;
        v25 = strtol(v24, &v44, 16);
        if ( v24 == v44 )
          std::_Xinvalid_argument("invalid stoi argument");
        if ( *v23 == 34 )
          std::_Xinvalid_argument("stoi argument out of range");
        v26 = v25 | v17;
        if ( v38.m128i_i64[1] > 0xFuLL )
        {
          v27 = v37[0];
          if ( (unsigned __int64)(v38.m128i_i64[1] + 1) >= 0x1000 )
          {
            v27 = *((char **)v37[0] - 1);
            if ( (unsigned __int64)(v37[0] - v27 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v27);
        }
        v38 = si128;
        LOBYTE(v37[0]) = 0;
        if ( *((_QWORD *)&v40 + 1) > 0xFu )
        {
          v28 = String[0];
          if ( (unsigned __int64)(*((_QWORD *)&v40 + 1) + 1LL) >= 0x1000 )
          {
            v28 = *((char **)String[0] - 1);
            if ( (unsigned __int64)(String[0] - v28 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v28);
        }
        v29 = Size[0];
        if ( Size[0] >= v8 )
        {
          if ( Size[0] == 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          v31 = v8;
          v8 = (Size[0] + 1) | 0xF;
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
          v33 = sub_1E5DCC108E0(v8 + 1);
          Size[0] = v29 + 1;
          Size[1] = v8;
          if ( v31 <= 0xF )
          {
            memcpy(v33, Src, v29);
            *((_BYTE *)v33 + v29) = v26;
            *((_BYTE *)v33 + v29 + 1) = 0;
          }
          else
          {
            memcpy(v33, Src[0], v29);
            *((_BYTE *)v33 + v29) = v26;
            *((_BYTE *)v33 + v29 + 1) = 0;
            std::string::_Deallocate_for_capacity((__int64)Src, Src[0], v31);
          }
          v5 = v42;
          Src[0] = v33;
        }
        else
        {
          ++Size[0];
          v30 = Src;
          if ( v8 > 0xF )
            v30 = (void **)Src[0];
          *((_BYTE *)v30 + v29) = v26;
          *((_BYTE *)v30 + v29 + 1) = 0;
          v8 = Size[1];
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
    *(_OWORD *)v3 = *(_OWORD *)Src;
    *(_OWORD *)(v3 + 16) = *(_OWORD *)Size;
  }
  return v3;
}

