// RVA 0x27270  size 1230 B  kind function
// class -
// symbol sub_1E5DCC27270  category unclassified
// body is Hex-Rays output, unmodified: 00027270.c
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
  __int64 v16; // rdi
  __int64 v17; // rax
  void *v18; // rcx
  void (__fastcall ***v19)(_QWORD, __int64); // rax
  __m128i *v20; // rax
  unsigned __int64 v21; // r8
  int v22; // r9d
  char *v23; // r10
  __int64 v24; // rdx
  __m128i *v25; // rcx
  bool v26; // cl
  void *v27; // rcx
  int v29; // [rsp+20h] [rbp-E0h]
  bool v30; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int32 v31; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v32; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v34; // [rsp+60h] [rbp-A0h] BYREF
  __int32 v35; // [rsp+70h] [rbp-90h]
  __m128i v36; // [rsp+80h] [rbp-80h] BYREF
  __m128i v37; // [rsp+90h] [rbp-70h]
  char *v38; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v39; // [rsp+B0h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-40h]
  _QWORD v41[10]; // [rsp+D0h] [rbp-30h] BYREF
  char v42; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v43[64]; // [rsp+121h] [rbp+21h] BYREF
  char v44[15]; // [rsp+161h] [rbp+61h] BYREF
  __int64 v45; // [rsp+1B0h] [rbp+B0h] BYREF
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
    sub_1E5DCC1DF50((__int64)&v34, &v42, v44, a3, v9);
    v11 = &v42;
    v38 = &v42;
    v12 = v34.m128i_i64[0];
    v13 = v34.m128i_i32[0] - (unsigned int)&v42;
    v31 = v13;
    v14 = v45;
    if ( v45 < 0 )
    {
      v11 = v43;
      v38 = v43;
    }
    else if ( a4->m128i_i8[10] != 2 )
    {
      v31 = ++v13;
    }
    if ( a4->m128i_i8[8] == 88 && v11 != (char *)v34.m128i_i64[0] )
    {
      do
      {
        v15 = *v11;
        if ( *v11 >= 97 && v15 <= 122 )
          *v11 = v15 - 32;
        ++v11;
      }
      while ( v11 != (char *)v12 );
      v14 = v45;
      v13 = v31;
    }
    v32 = 0u;
    if ( !a4->m128i_i8[11] )
    {
LABEL_44:
      v33 = 0;
      v36 = 0;
      v37.m128i_i64[0] = 0;
      v37.m128i_i64[1] = 15;
      v36.m128i_i8[0] = 0;
      if ( a4->m128i_i8[12] )
      {
        if ( a5 )
        {
          v16 = *(_QWORD *)(a5 + 8);
          v34.m128i_i64[1] = v16;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
        }
        else
        {
          LOBYTE(v11) = 1;
          v16 = sub_1E5DD09FDC8(v11);
          v34.m128i_i64[1] = v16;
        }
        v17 = sub_1E5DCC21D70((__int64)&v34);
        (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v17 + 40LL))(v17, &v39);
        if ( v37.m128i_i64[1] > 0xFuLL )
        {
          v18 = (void *)v36.m128i_i64[0];
          if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
          {
            v18 = *(void **)(v36.m128i_i64[0] - 8);
            if ( (unsigned __int64)(v36.m128i_i64[0] - (_QWORD)v18 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v18);
        }
        v36 = v39;
        v37 = si128;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v39.m128i_i8[0] = 0;
        if ( v16 )
        {
          v19 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          if ( v19 )
            (**v19)(v19, 1);
        }
        v20 = &v36;
        if ( v37.m128i_i64[1] > 0xFuLL )
          v20 = (__m128i *)v36.m128i_i64[0];
        v21 = v12 - (_QWORD)v38;
        v22 = 0;
        if ( v37.m128i_i64[0] && v21 > v20->m128i_i8[0] )
        {
          v23 = &v20->m128i_i8[v37.m128i_i64[0]];
          do
          {
            v24 = v20->m128i_i8[0];
            v21 -= v24;
            ++v22;
            v25 = (__m128i *)&v20->m128i_i8[1];
            if ( &v20->m128i_i8[1] == v23 )
              v25 = v20;
            else
              LOBYTE(v24) = v25->m128i_i8[0];
            v20 = v25;
          }
          while ( v21 > (char)v24 );
        }
        v33 = v22;
        v13 = v22 + v31;
        v31 += v22;
      }
      v26 = a4->m128i_i8[13] && !a4->m128i_i8[9];
      v30 = v26;
      v41[0] = v12;
      v41[1] = a4;
      v41[2] = &v45;
      v41[3] = &v32;
      v41[4] = &v30;
      v41[5] = &v31;
      v41[6] = &v33;
      v41[7] = &v38;
      v41[8] = &v36;
      v41[9] = &a5;
      if ( v26 )
      {
        sub_1E5DCC27740(v41, a1, a2);
        if ( v37.m128i_i64[1] <= 0xFuLL )
          return a1;
        v27 = (void *)v36.m128i_i64[0];
        if ( (unsigned __int64)(v37.m128i_i64[1] + 1) < 0x1000
          || (v27 = *(void **)(v36.m128i_i64[0] - 8), (unsigned __int64)(v36.m128i_i64[0] - (_QWORD)v27 - 8) <= 0x1F) )
        {
LABEL_73:
          operator_delete(v27);
          return a1;
        }
      }
      else
      {
        sub_1E5DCC287D0((_DWORD)a1, a2, v13, (_DWORD)a4, v29, (__int64)v41);
        if ( v37.m128i_i64[1] <= 0xFuLL )
          return a1;
        v27 = (void *)v36.m128i_i64[0];
        if ( (unsigned __int64)(v37.m128i_i64[1] + 1) < 0x1000 )
          goto LABEL_73;
        v27 = *(void **)(v36.m128i_i64[0] - 8);
        if ( (unsigned __int64)(v36.m128i_i64[0] - (_QWORD)v27 - 8) <= 0x1F )
          goto LABEL_73;
      }
      invalid_parameter_noinfo_noreturn();
    }
    v11 = (char *)a4->m128i_u8[8];
    switch ( (_BYTE)v11 )
    {
      case 'B':
        v11 = "0B";
        break;
      case 'X':
        v11 = "0X";
        break;
      case 'b':
        v11 = "0b";
        break;
      case 'o':
        if ( !v14 )
          goto LABEL_34;
        v11 = "0";
        *((_QWORD *)&v32 + 1) = 1;
        v10 = 1;
LABEL_42:
        *(_QWORD *)&v32 = v11;
        goto LABEL_43;
      case 'x':
        v11 = "0x";
        break;
      default:
LABEL_34:
        v32 = 0u;
        v10 = 0;
LABEL_43:
        v13 += v10;
        v31 = v13;
        goto LABEL_44;
    }
    *((_QWORD *)&v32 + 1) = 2;
    goto LABEL_42;
  }
  if ( a3 + 128 > 0xFF )
    sub_1E5DCC17520((__int64)"integral cannot be stored in char");
  a4->m128i_i8[11] = 0;
  v39 = *a4;
  si128.m128i_i32[0] = a4[1].m128i_i32[0];
  v46 = a3;
  if ( !v39.m128i_i8[8] || v39.m128i_i8[8] == 99 )
  {
    v34.m128i_i64[0] = (__int64)&v46;
    v34.m128i_i64[1] = 1;
    sub_1E5DCC25AB0(a1, a2, &v34, v39.m128i_i32);
  }
  else
  {
    v34 = *a4;
    v35 = a4[1].m128i_i32[0];
    sub_1E5DCC25FF0(a1, a2, a3, &v34, a5);
  }
  return a1;
}

