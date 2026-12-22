// RVA 0x26DB0  EA 0x1E5DCC26DB0  size 1214
// name sub_1E5DCC26DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC26DB0(_QWORD *a1, __int64 a2, unsigned int a3, __m128i *a4, __int64 a5)
{
  __int8 v8; // al
  unsigned int v9; // ecx
  int v10; // edi
  __int64 v11; // r14
  unsigned __int32 v12; // eax
  char *v13; // rcx
  char v14; // al
  __int8 v15; // cl
  const char *v16; // rcx
  struct std::locale::_Locimp *v17; // rdi
  struct std::_Facet_base *v18; // rax
  void *v19; // rcx
  void (__fastcall ***v20)(_QWORD, __int64); // rax
  __m128i *v21; // rax
  unsigned __int64 v22; // r8
  int v23; // r9d
  char *v24; // r10
  __int64 v25; // rdx
  __m128i *v26; // rcx
  bool v27; // cl
  void *v28; // rcx
  int Reserved; // [rsp+20h] [rbp-E0h]
  bool v31; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int32 v32; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v35; // [rsp+60h] [rbp-A0h] BYREF
  __int32 v36; // [rsp+70h] [rbp-90h]
  __m128i v37; // [rsp+80h] [rbp-80h] BYREF
  __m128i v38; // [rsp+90h] [rbp-70h]
  char *v39; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v40; // [rsp+B0h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-40h]
  _QWORD v42[10]; // [rsp+D0h] [rbp-30h] BYREF
  char v43[65]; // [rsp+120h] [rbp+20h] BYREF
  char v44[15]; // [rsp+161h] [rbp+61h] BYREF
  unsigned int v45; // [rsp+1B0h] [rbp+B0h] BYREF
  char v46; // [rsp+1B8h] [rbp+B8h] BYREF

  v45 = a3;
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
    sub_1E5DCC1DD50((__int64)&v35, v43, (__int64)v44, a3, v9);
    v39 = v43;
    v11 = v35.m128i_i64[0];
    v12 = v35.m128i_i32[0] - (unsigned int)v43;
    v32 = v12;
    if ( a4->m128i_i8[10] != 2 )
      v32 = ++v12;
    if ( a4->m128i_i8[8] == 88 )
    {
      v13 = v43;
      if ( v43 != (char *)v35.m128i_i64[0] )
      {
        do
        {
          v14 = *v13;
          if ( *v13 >= 97 && v14 <= 122 )
            *v13 = v14 - 32;
          ++v13;
        }
        while ( v13 != (char *)v11 );
        v12 = v32;
      }
    }
    v33 = 0u;
    if ( !a4->m128i_i8[11] )
    {
LABEL_42:
      v34 = 0;
      v37 = 0;
      v38.m128i_i64[0] = 0;
      v38.m128i_i64[1] = 15;
      v37.m128i_i8[0] = 0;
      if ( a4->m128i_i8[12] )
      {
        if ( a5 )
        {
          v17 = *(struct std::locale::_Locimp **)(a5 + 8);
          v35.m128i_i64[1] = (__int64)v17;
          (*(void (__fastcall **)(struct std::locale::_Locimp *))(*(_QWORD *)v17 + 8LL))(v17);
        }
        else
        {
          v17 = std::locale::_Init(1);
          v35.m128i_i64[1] = (__int64)v17;
        }
        v18 = sub_1E5DCC21D70(&v35);
        (*(void (__fastcall **)(struct std::_Facet_base *, __m128i *))(*(_QWORD *)v18 + 40LL))(v18, &v40);
        if ( v38.m128i_i64[1] > 0xFuLL )
        {
          v19 = (void *)v37.m128i_i64[0];
          if ( (unsigned __int64)(v38.m128i_i64[1] + 1) >= 0x1000 )
          {
            v19 = *(void **)(v37.m128i_i64[0] - 8);
            if ( (unsigned __int64)(v37.m128i_i64[0] - (_QWORD)v19 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v19);
        }
        v37 = v40;
        v38 = si128;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v40.m128i_i8[0] = 0;
        if ( v17 )
        {
          v20 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(struct std::locale::_Locimp *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( v20 )
            (**v20)(v20, 1);
        }
        v21 = &v37;
        if ( v38.m128i_i64[1] > 0xFuLL )
          v21 = (__m128i *)v37.m128i_i64[0];
        v22 = v11 - (_QWORD)v39;
        v23 = 0;
        if ( v38.m128i_i64[0] && v22 > v21->m128i_i8[0] )
        {
          v24 = &v21->m128i_i8[v38.m128i_i64[0]];
          do
          {
            v25 = v21->m128i_i8[0];
            v22 -= v25;
            ++v23;
            v26 = (__m128i *)&v21->m128i_i8[1];
            if ( &v21->m128i_i8[1] == v24 )
              v26 = v21;
            else
              LOBYTE(v25) = v26->m128i_i8[0];
            v21 = v26;
          }
          while ( v22 > (char)v25 );
        }
        v34 = v23;
        v12 = v23 + v32;
        v32 += v23;
      }
      v27 = a4->m128i_i8[13] && !a4->m128i_i8[9];
      v31 = v27;
      v42[0] = v11;
      v42[1] = a4;
      v42[2] = &v45;
      v42[3] = &v33;
      v42[4] = &v31;
      v42[5] = &v32;
      v42[6] = &v34;
      v42[7] = &v39;
      v42[8] = &v37;
      v42[9] = &a5;
      if ( v27 )
      {
        sub_1E5DCC264B0((__int64)v42, (__int64)a1, a2);
        if ( v38.m128i_i64[1] <= 0xFuLL )
          return a1;
        v28 = (void *)v37.m128i_i64[0];
        if ( (unsigned __int64)(v38.m128i_i64[1] + 1) < 0x1000
          || (v28 = *(void **)(v37.m128i_i64[0] - 8), (unsigned __int64)(v37.m128i_i64[0] - (_QWORD)v28 - 8) <= 0x1F) )
        {
LABEL_71:
          j_j_j__free_base(v28);
          return a1;
        }
      }
      else
      {
        sub_1E5DCC284F0((_DWORD)a1, a2, v12, (_DWORD)a4, Reserved, (__int64)v42);
        if ( v38.m128i_i64[1] <= 0xFuLL )
          return a1;
        v28 = (void *)v37.m128i_i64[0];
        if ( (unsigned __int64)(v38.m128i_i64[1] + 1) < 0x1000 )
          goto LABEL_71;
        v28 = *(void **)(v37.m128i_i64[0] - 8);
        if ( (unsigned __int64)(v37.m128i_i64[0] - (_QWORD)v28 - 8) <= 0x1F )
          goto LABEL_71;
      }
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    v15 = a4->m128i_i8[8];
    switch ( v15 )
    {
      case 'B':
        v16 = "0B";
        break;
      case 'X':
        v16 = "0X";
        break;
      case 'b':
        v16 = "0b";
        break;
      case 'o':
        if ( !v45 )
          goto LABEL_32;
        v16 = "0";
        *((_QWORD *)&v33 + 1) = 1;
        v10 = 1;
LABEL_40:
        *(_QWORD *)&v33 = v16;
        goto LABEL_41;
      case 'x':
        v16 = "0x";
        break;
      default:
LABEL_32:
        v33 = 0u;
        v10 = 0;
LABEL_41:
        v12 += v10;
        v32 = v12;
        goto LABEL_42;
    }
    *((_QWORD *)&v33 + 1) = 2;
    goto LABEL_40;
  }
  if ( a3 > 0x7F )
    std::_Xinvalid_argument("integral cannot be stored in char");
  a4->m128i_i8[11] = 0;
  v40 = *a4;
  si128.m128i_i32[0] = a4[1].m128i_i32[0];
  v46 = a3;
  if ( !v40.m128i_i8[8] || v40.m128i_i8[8] == 99 )
  {
    v35.m128i_i64[0] = (__int64)&v46;
    v35.m128i_i64[1] = 1;
    sub_1E5DCC25AB0(a1, a2, &v35, v40.m128i_i32);
  }
  else
  {
    v35 = *a4;
    v36 = a4[1].m128i_i32[0];
    sub_1E5DCC25FF0(a1, a2, a3, &v35, a5);
  }
  return a1;
}

