// RVA 0x25FF0  EA 0x1E5DCC25FF0  size 1214
// name sub_1E5DCC25FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC25FF0(_QWORD *a1, __int64 a2, char a3, __m128i *a4, __int64 a5)
{
  __int8 v8; // al
  __m128i v9; // xmm0
  __int32 v10; // eax
  int v11; // ecx
  int v12; // edi
  __int64 v13; // r14
  unsigned __int32 v14; // eax
  char *v15; // rcx
  char v16; // al
  __int8 v17; // cl
  const char *v18; // rcx
  struct std::locale::_Locimp *v19; // rdi
  struct std::_Facet_base *v20; // rax
  void *v21; // rcx
  void (__fastcall ***v22)(_QWORD, __int64); // rax
  __m128i *v23; // rax
  unsigned __int64 v24; // r8
  int v25; // r9d
  char *v26; // r10
  __int64 v27; // rdx
  char *v28; // rcx
  bool v29; // cl
  void *v30; // rcx
  int Reserved; // [rsp+20h] [rbp-E0h]
  bool v33; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int32 v34; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v35; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v37; // [rsp+60h] [rbp-A0h] BYREF
  __int32 v38; // [rsp+70h] [rbp-90h]
  __m128i v39; // [rsp+80h] [rbp-80h] BYREF
  __m128i v40; // [rsp+90h] [rbp-70h]
  char *v41; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v42; // [rsp+B0h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-40h]
  _QWORD v44[10]; // [rsp+D0h] [rbp-30h] BYREF
  char v45[65]; // [rsp+120h] [rbp+20h] BYREF
  char v46[15]; // [rsp+161h] [rbp+61h] BYREF
  char v47; // [rsp+1B0h] [rbp+B0h] BYREF
  char v48; // [rsp+1B8h] [rbp+B8h] BYREF

  v47 = a3;
  v8 = a4->m128i_i8[8];
  if ( v8 != 99 )
  {
    if ( !a4->m128i_i8[10] )
      a4->m128i_i8[10] = 2;
    v11 = 10;
    v12 = 2;
    switch ( v8 )
    {
      case 'B':
        goto LABEL_16;
      case 'X':
LABEL_14:
        v11 = 16;
        break;
      case 'b':
LABEL_16:
        v11 = 2;
        break;
      case 'o':
        v11 = 8;
        break;
      case 'x':
        goto LABEL_14;
      default:
        break;
    }
    sub_1E5DCC1D920((__int64)&v37, v45, (__int64)v46, a3, v11);
    v41 = v45;
    v13 = v37.m128i_i64[0];
    v14 = v37.m128i_i32[0] - (unsigned int)v45;
    v34 = v14;
    if ( a4->m128i_i8[10] != 2 )
      v34 = ++v14;
    if ( a4->m128i_i8[8] == 88 )
    {
      v15 = v45;
      if ( v45 != (char *)v37.m128i_i64[0] )
      {
        do
        {
          v16 = *v15;
          if ( *v15 >= 97 && v16 <= 122 )
            *v15 = v16 - 32;
          ++v15;
        }
        while ( v15 != (char *)v13 );
        v14 = v34;
      }
    }
    v35 = 0u;
    if ( !a4->m128i_i8[11] )
    {
LABEL_42:
      v36 = 0;
      v39 = 0;
      v40.m128i_i64[0] = 0;
      v40.m128i_i64[1] = 15;
      v39.m128i_i8[0] = 0;
      if ( a4->m128i_i8[12] )
      {
        if ( a5 )
        {
          v19 = *(struct std::locale::_Locimp **)(a5 + 8);
          v37.m128i_i64[1] = (__int64)v19;
          (*(void (__fastcall **)(struct std::locale::_Locimp *))(*(_QWORD *)v19 + 8LL))(v19);
        }
        else
        {
          v19 = std::locale::_Init(1);
          v37.m128i_i64[1] = (__int64)v19;
        }
        v20 = sub_1E5DCC21D70(&v37);
        (*(void (__fastcall **)(struct std::_Facet_base *, __m128i *))(*(_QWORD *)v20 + 40LL))(v20, &v42);
        if ( v40.m128i_i64[1] > 0xFuLL )
        {
          v21 = (void *)v39.m128i_i64[0];
          if ( (unsigned __int64)(v40.m128i_i64[1] + 1) >= 0x1000 )
          {
            v21 = *(void **)(v39.m128i_i64[0] - 8);
            if ( (unsigned __int64)(v39.m128i_i64[0] - (_QWORD)v21 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v21);
        }
        v39 = v42;
        v40 = si128;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v42.m128i_i8[0] = 0;
        if ( v19 )
        {
          v22 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(struct std::locale::_Locimp *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( v22 )
            (**v22)(v22, 1);
        }
        v23 = &v39;
        if ( v40.m128i_i64[1] > 0xFuLL )
          v23 = (__m128i *)v39.m128i_i64[0];
        v24 = v13 - (_QWORD)v41;
        v25 = 0;
        if ( v40.m128i_i64[0] && v24 > v23->m128i_i8[0] )
        {
          v26 = &v23->m128i_i8[v40.m128i_i64[0]];
          do
          {
            v27 = v23->m128i_i8[0];
            v24 -= v27;
            ++v25;
            v28 = &v23->m128i_i8[1];
            if ( &v23->m128i_i8[1] == v26 )
              v28 = (char *)v23;
            else
              LOBYTE(v27) = *v28;
            v23 = (__m128i *)v28;
          }
          while ( v24 > (char)v27 );
        }
        v36 = v25;
        v14 = v25 + v34;
        v34 += v25;
      }
      v29 = a4->m128i_i8[13] && !a4->m128i_i8[9];
      v33 = v29;
      v44[0] = v13;
      v44[1] = a4;
      v44[2] = &v47;
      v44[3] = &v35;
      v44[4] = &v33;
      v44[5] = &v34;
      v44[6] = &v36;
      v44[7] = &v41;
      v44[8] = &v39;
      v44[9] = &a5;
      if ( v29 )
      {
        sub_1E5DCC264B0(v44, a1, a2);
        if ( v40.m128i_i64[1] <= 0xFuLL )
          return a1;
        v30 = (void *)v39.m128i_i64[0];
        if ( (unsigned __int64)(v40.m128i_i64[1] + 1) < 0x1000
          || (v30 = *(void **)(v39.m128i_i64[0] - 8), (unsigned __int64)(v39.m128i_i64[0] - (_QWORD)v30 - 8) <= 0x1F) )
        {
LABEL_71:
          j_j_j__free_base(v30);
          return a1;
        }
      }
      else
      {
        sub_1E5DCC284F0((_DWORD)a1, a2, v14, (_DWORD)a4, Reserved, (__int64)v44);
        if ( v40.m128i_i64[1] <= 0xFuLL )
          return a1;
        v30 = (void *)v39.m128i_i64[0];
        if ( (unsigned __int64)(v40.m128i_i64[1] + 1) < 0x1000 )
          goto LABEL_71;
        v30 = *(void **)(v39.m128i_i64[0] - 8);
        if ( (unsigned __int64)(v39.m128i_i64[0] - (_QWORD)v30 - 8) <= 0x1F )
          goto LABEL_71;
      }
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    v17 = a4->m128i_i8[8];
    switch ( v17 )
    {
      case 'B':
        v18 = "0B";
        break;
      case 'X':
        v18 = "0X";
        break;
      case 'b':
        v18 = "0b";
        break;
      case 'o':
        if ( !v47 )
          goto LABEL_32;
        v18 = "0";
        *((_QWORD *)&v35 + 1) = 1;
        v12 = 1;
LABEL_40:
        *(_QWORD *)&v35 = v18;
        goto LABEL_41;
      case 'x':
        v18 = "0x";
        break;
      default:
LABEL_32:
        v35 = 0u;
        v12 = 0;
LABEL_41:
        v14 += v12;
        v34 = v14;
        goto LABEL_42;
    }
    *((_QWORD *)&v35 + 1) = 2;
    goto LABEL_40;
  }
  if ( (unsigned __int8)a3 > 0x7Fu )
    std::_Xinvalid_argument("integral cannot be stored in char");
  a4->m128i_i8[11] = 0;
  v9 = *a4;
  v42 = *a4;
  si128.m128i_i32[0] = a4[1].m128i_i32[0];
  v48 = a3;
  v10 = a4->m128i_i32[2];
  if ( !(_BYTE)v10 || (_BYTE)v10 == 99 )
  {
    v37.m128i_i64[0] = (__int64)&v48;
    v37.m128i_i64[1] = 1;
    sub_1E5DCC25AB0(a1, a2, &v37, v42.m128i_i32);
  }
  else
  {
    v37 = v9;
    v38 = a4[1].m128i_i32[0];
    sub_1E5DCC25FF0((_DWORD)a1, a2, a3, (unsigned int)&v37, a5);
  }
  return a1;
}

