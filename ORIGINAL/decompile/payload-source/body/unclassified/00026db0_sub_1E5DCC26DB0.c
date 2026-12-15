// RVA 0x26db0  size 1214 B  kind function
// class -
// symbol sub_1E5DCC26DB0  category unclassified
// body is Hex-Rays output, unmodified: 00026db0.c
// RVA 0x26DB0  EA 0x1E5DCC26DB0  size 1214
// name sub_1E5DCC26DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC26DB0(_QWORD *a1, __int64 a2, unsigned int a3, __m128i *a4, __int64 a5)
{
  __int8 v8; // al
  unsigned int v9; // ecx
  int v10; // edi
  char *v11; // rcx
  __int64 v12; // r14
  unsigned __int32 v13; // eax
  char v14; // al
  __int64 v15; // rdi
  __int64 v16; // rax
  void *v17; // rcx
  void (__fastcall ***v18)(_QWORD, __int64); // rax
  __m128i *v19; // rax
  unsigned __int64 v20; // r8
  int v21; // r9d
  char *v22; // r10
  __int64 v23; // rdx
  __m128i *v24; // rcx
  bool v25; // cl
  void *v26; // rcx
  int v28; // [rsp+20h] [rbp-E0h]
  bool v29; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int32 v30; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v33; // [rsp+60h] [rbp-A0h] BYREF
  __int32 v34; // [rsp+70h] [rbp-90h]
  __m128i v35; // [rsp+80h] [rbp-80h] BYREF
  __m128i v36; // [rsp+90h] [rbp-70h]
  char *v37; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v38; // [rsp+B0h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-40h]
  _QWORD v40[10]; // [rsp+D0h] [rbp-30h] BYREF
  char v41[65]; // [rsp+120h] [rbp+20h] BYREF
  char v42[15]; // [rsp+161h] [rbp+61h] BYREF
  unsigned int v43; // [rsp+1B0h] [rbp+B0h] BYREF
  char v44; // [rsp+1B8h] [rbp+B8h] BYREF

  v43 = a3;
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
    sub_1E5DCC1DD50((__int64)&v33, v41, (__int64)v42, a3, v9);
    v11 = v41;
    v37 = v41;
    v12 = v33.m128i_i64[0];
    v13 = v33.m128i_i32[0] - (unsigned int)v41;
    v30 = v13;
    if ( a4->m128i_i8[10] != 2 )
      v30 = ++v13;
    if ( a4->m128i_i8[8] == 88 )
    {
      v11 = v41;
      if ( v41 != (char *)v33.m128i_i64[0] )
      {
        do
        {
          v14 = *v11;
          if ( *v11 >= 97 && v14 <= 122 )
            *v11 = v14 - 32;
          ++v11;
        }
        while ( v11 != (char *)v12 );
        v13 = v30;
      }
    }
    v31 = 0u;
    if ( !a4->m128i_i8[11] )
    {
LABEL_42:
      v32 = 0;
      v35 = 0;
      v36.m128i_i64[0] = 0;
      v36.m128i_i64[1] = 15;
      v35.m128i_i8[0] = 0;
      if ( a4->m128i_i8[12] )
      {
        if ( a5 )
        {
          v15 = *(_QWORD *)(a5 + 8);
          v33.m128i_i64[1] = v15;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
        }
        else
        {
          LOBYTE(v11) = 1;
          v15 = sub_1E5DD09FDC8(v11);
          v33.m128i_i64[1] = v15;
        }
        v16 = sub_1E5DCC21D70((__int64)&v33);
        (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v16 + 40LL))(v16, &v38);
        if ( v36.m128i_i64[1] > 0xFuLL )
        {
          v17 = (void *)v35.m128i_i64[0];
          if ( (unsigned __int64)(v36.m128i_i64[1] + 1) >= 0x1000 )
          {
            v17 = *(void **)(v35.m128i_i64[0] - 8);
            if ( (unsigned __int64)(v35.m128i_i64[0] - (_QWORD)v17 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v17);
        }
        v35 = v38;
        v36 = si128;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v38.m128i_i8[0] = 0;
        if ( v15 )
        {
          v18 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          if ( v18 )
            (**v18)(v18, 1);
        }
        v19 = &v35;
        if ( v36.m128i_i64[1] > 0xFuLL )
          v19 = (__m128i *)v35.m128i_i64[0];
        v20 = v12 - (_QWORD)v37;
        v21 = 0;
        if ( v36.m128i_i64[0] && v20 > v19->m128i_i8[0] )
        {
          v22 = &v19->m128i_i8[v36.m128i_i64[0]];
          do
          {
            v23 = v19->m128i_i8[0];
            v20 -= v23;
            ++v21;
            v24 = (__m128i *)&v19->m128i_i8[1];
            if ( &v19->m128i_i8[1] == v22 )
              v24 = v19;
            else
              LOBYTE(v23) = v24->m128i_i8[0];
            v19 = v24;
          }
          while ( v20 > (char)v23 );
        }
        v32 = v21;
        v13 = v21 + v30;
        v30 += v21;
      }
      v25 = a4->m128i_i8[13] && !a4->m128i_i8[9];
      v29 = v25;
      v40[0] = v12;
      v40[1] = a4;
      v40[2] = &v43;
      v40[3] = &v31;
      v40[4] = &v29;
      v40[5] = &v30;
      v40[6] = &v32;
      v40[7] = &v37;
      v40[8] = &v35;
      v40[9] = &a5;
      if ( v25 )
      {
        sub_1E5DCC264B0((__int64)v40, (__int64)a1, a2);
        if ( v36.m128i_i64[1] <= 0xFuLL )
          return a1;
        v26 = (void *)v35.m128i_i64[0];
        if ( (unsigned __int64)(v36.m128i_i64[1] + 1) < 0x1000
          || (v26 = *(void **)(v35.m128i_i64[0] - 8), (unsigned __int64)(v35.m128i_i64[0] - (_QWORD)v26 - 8) <= 0x1F) )
        {
LABEL_71:
          operator_delete(v26);
          return a1;
        }
      }
      else
      {
        sub_1E5DCC284F0((_DWORD)a1, a2, v13, (_DWORD)a4, v28, (__int64)v40);
        if ( v36.m128i_i64[1] <= 0xFuLL )
          return a1;
        v26 = (void *)v35.m128i_i64[0];
        if ( (unsigned __int64)(v36.m128i_i64[1] + 1) < 0x1000 )
          goto LABEL_71;
        v26 = *(void **)(v35.m128i_i64[0] - 8);
        if ( (unsigned __int64)(v35.m128i_i64[0] - (_QWORD)v26 - 8) <= 0x1F )
          goto LABEL_71;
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
        if ( !v43 )
          goto LABEL_32;
        v11 = "0";
        *((_QWORD *)&v31 + 1) = 1;
        v10 = 1;
LABEL_40:
        *(_QWORD *)&v31 = v11;
        goto LABEL_41;
      case 'x':
        v11 = "0x";
        break;
      default:
LABEL_32:
        v31 = 0u;
        v10 = 0;
LABEL_41:
        v13 += v10;
        v30 = v13;
        goto LABEL_42;
    }
    *((_QWORD *)&v31 + 1) = 2;
    goto LABEL_40;
  }
  if ( a3 > 0x7F )
    sub_1E5DCC17520((__int64)"integral cannot be stored in char");
  a4->m128i_i8[11] = 0;
  v38 = *a4;
  si128.m128i_i32[0] = a4[1].m128i_i32[0];
  v44 = a3;
  if ( !v38.m128i_i8[8] || v38.m128i_i8[8] == 99 )
  {
    v33.m128i_i64[0] = (__int64)&v44;
    v33.m128i_i64[1] = 1;
    sub_1E5DCC25AB0(a1, a2, &v33, v38.m128i_i32);
  }
  else
  {
    v33 = *a4;
    v34 = a4[1].m128i_i32[0];
    sub_1E5DCC25FF0(a1, a2, a3, &v33, a5);
  }
  return a1;
}

