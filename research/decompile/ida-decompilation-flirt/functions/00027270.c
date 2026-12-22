// RVA 0x27270  EA 0x1E5DCC27270  size 1230
// name sub_1E5DCC27270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC27270(_QWORD *a1, __int64 a2, unsigned __int64 a3, __m128i *a4, __int64 a5)
{
  __int8 v8; // al
  int v9; // ecx
  int v10; // edi
  char *v11; // rcx
  __int64 v12; // r14
  unsigned __int32 v13; // eax
  __int64 v14; // rdx
  char v15; // al
  __int8 v16; // cl
  const char *v17; // rcx
  struct std::locale::_Locimp *v18; // rdi
  struct std::_Facet_base *v19; // rax
  void *v20; // rcx
  void (__fastcall ***v21)(_QWORD, __int64); // rax
  __m128i *v22; // rax
  unsigned __int64 v23; // r8
  int v24; // r9d
  char *v25; // r10
  __int64 v26; // rdx
  __m128i *v27; // rcx
  bool v28; // cl
  void *v29; // rcx
  int Reserved; // [rsp+20h] [rbp-E0h]
  bool v32; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int32 v33; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v34; // [rsp+40h] [rbp-C0h] BYREF
  int v35; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v36; // [rsp+60h] [rbp-A0h] BYREF
  __int32 v37; // [rsp+70h] [rbp-90h]
  __m128i v38; // [rsp+80h] [rbp-80h] BYREF
  __m128i v39; // [rsp+90h] [rbp-70h]
  char *v40; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v41; // [rsp+B0h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-40h]
  _QWORD v43[10]; // [rsp+D0h] [rbp-30h] BYREF
  char v44; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v45[64]; // [rsp+121h] [rbp+21h] BYREF
  char v46[15]; // [rsp+161h] [rbp+61h] BYREF
  __int64 v47; // [rsp+1B0h] [rbp+B0h] BYREF
  char v48; // [rsp+1B8h] [rbp+B8h] BYREF

  v47 = a3;
  v8 = a4->m128i_i8[8];
  if ( v8 != 99 )
  {
    if ( !a4->m128i_i8[10] )
      a4->m128i_i8[10] = 2;
    v9 = 10;
    v10 = 2;
    switch ( v8 )
    {
      case 'B':
        goto LABEL_16;
      case 'X':
LABEL_14:
        v9 = 16;
        break;
      case 'b':
LABEL_16:
        v9 = 2;
        break;
      case 'o':
        v9 = 8;
        break;
      case 'x':
        goto LABEL_14;
      default:
        break;
    }
    sub_1E5DCC1DF50((__int64)&v36, &v44, v46, a3, v9);
    v11 = &v44;
    v40 = &v44;
    v12 = v36.m128i_i64[0];
    v13 = v36.m128i_i32[0] - (unsigned int)&v44;
    v33 = v13;
    v14 = v47;
    if ( v47 < 0 )
    {
      v11 = v45;
      v40 = v45;
    }
    else if ( a4->m128i_i8[10] != 2 )
    {
      v33 = ++v13;
    }
    if ( a4->m128i_i8[8] == 88 && v11 != (char *)v36.m128i_i64[0] )
    {
      do
      {
        v15 = *v11;
        if ( *v11 >= 97 && v15 <= 122 )
          *v11 = v15 - 32;
        ++v11;
      }
      while ( v11 != (char *)v12 );
      v14 = v47;
      v13 = v33;
    }
    v34 = 0u;
    if ( !a4->m128i_i8[11] )
    {
LABEL_44:
      v35 = 0;
      v38 = 0;
      v39.m128i_i64[0] = 0;
      v39.m128i_i64[1] = 15;
      v38.m128i_i8[0] = 0;
      if ( a4->m128i_i8[12] )
      {
        if ( a5 )
        {
          v18 = *(struct std::locale::_Locimp **)(a5 + 8);
          v36.m128i_i64[1] = (__int64)v18;
          (*(void (__fastcall **)(struct std::locale::_Locimp *))(*(_QWORD *)v18 + 8LL))(v18);
        }
        else
        {
          v18 = std::locale::_Init(1);
          v36.m128i_i64[1] = (__int64)v18;
        }
        v19 = sub_1E5DCC21D70(&v36);
        (*(void (__fastcall **)(struct std::_Facet_base *, __m128i *))(*(_QWORD *)v19 + 40LL))(v19, &v41);
        if ( v39.m128i_i64[1] > 0xFuLL )
        {
          v20 = (void *)v38.m128i_i64[0];
          if ( (unsigned __int64)(v39.m128i_i64[1] + 1) >= 0x1000 )
          {
            v20 = *(void **)(v38.m128i_i64[0] - 8);
            if ( (unsigned __int64)(v38.m128i_i64[0] - (_QWORD)v20 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v20);
        }
        v38 = v41;
        v39 = si128;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v41.m128i_i8[0] = 0;
        if ( v18 )
        {
          v21 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(struct std::locale::_Locimp *))(*(_QWORD *)v18 + 16LL))(v18);
          if ( v21 )
            (**v21)(v21, 1);
        }
        v22 = &v38;
        if ( v39.m128i_i64[1] > 0xFuLL )
          v22 = (__m128i *)v38.m128i_i64[0];
        v23 = v12 - (_QWORD)v40;
        v24 = 0;
        if ( v39.m128i_i64[0] && v23 > v22->m128i_i8[0] )
        {
          v25 = &v22->m128i_i8[v39.m128i_i64[0]];
          do
          {
            v26 = v22->m128i_i8[0];
            v23 -= v26;
            ++v24;
            v27 = (__m128i *)&v22->m128i_i8[1];
            if ( &v22->m128i_i8[1] == v25 )
              v27 = v22;
            else
              LOBYTE(v26) = v27->m128i_i8[0];
            v22 = v27;
          }
          while ( v23 > (char)v26 );
        }
        v35 = v24;
        v13 = v24 + v33;
        v33 += v24;
      }
      v28 = a4->m128i_i8[13] && !a4->m128i_i8[9];
      v32 = v28;
      v43[0] = v12;
      v43[1] = a4;
      v43[2] = &v47;
      v43[3] = &v34;
      v43[4] = &v32;
      v43[5] = &v33;
      v43[6] = &v35;
      v43[7] = &v40;
      v43[8] = &v38;
      v43[9] = &a5;
      if ( v28 )
      {
        sub_1E5DCC27740(v43, a1, a2);
        if ( v39.m128i_i64[1] <= 0xFuLL )
          return a1;
        v29 = (void *)v38.m128i_i64[0];
        if ( (unsigned __int64)(v39.m128i_i64[1] + 1) < 0x1000
          || (v29 = *(void **)(v38.m128i_i64[0] - 8), (unsigned __int64)(v38.m128i_i64[0] - (_QWORD)v29 - 8) <= 0x1F) )
        {
LABEL_73:
          j_j_j__free_base(v29);
          return a1;
        }
      }
      else
      {
        sub_1E5DCC287D0((_DWORD)a1, a2, v13, (_DWORD)a4, Reserved, (__int64)v43);
        if ( v39.m128i_i64[1] <= 0xFuLL )
          return a1;
        v29 = (void *)v38.m128i_i64[0];
        if ( (unsigned __int64)(v39.m128i_i64[1] + 1) < 0x1000 )
          goto LABEL_73;
        v29 = *(void **)(v38.m128i_i64[0] - 8);
        if ( (unsigned __int64)(v38.m128i_i64[0] - (_QWORD)v29 - 8) <= 0x1F )
          goto LABEL_73;
      }
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    v16 = a4->m128i_i8[8];
    switch ( v16 )
    {
      case 'B':
        v17 = "0B";
        break;
      case 'X':
        v17 = "0X";
        break;
      case 'b':
        v17 = "0b";
        break;
      case 'o':
        if ( !v14 )
          goto LABEL_34;
        v17 = "0";
        *((_QWORD *)&v34 + 1) = 1;
        v10 = 1;
LABEL_42:
        *(_QWORD *)&v34 = v17;
        goto LABEL_43;
      case 'x':
        v17 = "0x";
        break;
      default:
LABEL_34:
        v34 = 0u;
        v10 = 0;
LABEL_43:
        v13 += v10;
        v33 = v13;
        goto LABEL_44;
    }
    *((_QWORD *)&v34 + 1) = 2;
    goto LABEL_42;
  }
  if ( a3 + 128 > 0xFF )
    std::_Xinvalid_argument("integral cannot be stored in char");
  a4->m128i_i8[11] = 0;
  v41 = *a4;
  si128.m128i_i32[0] = a4[1].m128i_i32[0];
  v48 = a3;
  if ( !v41.m128i_i8[8] || v41.m128i_i8[8] == 99 )
  {
    v36.m128i_i64[0] = (__int64)&v48;
    v36.m128i_i64[1] = 1;
    sub_1E5DCC25AB0(a1, a2, &v36, v41.m128i_i32);
  }
  else
  {
    v36 = *a4;
    v37 = a4[1].m128i_i32[0];
    sub_1E5DCC25FF0(a1, a2, a3, &v36, a5);
  }
  return a1;
}

