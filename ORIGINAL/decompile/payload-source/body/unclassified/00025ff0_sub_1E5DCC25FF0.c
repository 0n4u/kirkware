// RVA 0x25ff0  size 1214 B  kind function
// class -
// symbol sub_1E5DCC25FF0  category unclassified
// body is Hex-Rays output, unmodified: 00025ff0.c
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
  char *v13; // rcx
  __int64 v14; // r14
  unsigned __int32 v15; // eax
  char v16; // al
  __int64 v17; // rdi
  __int64 v18; // rax
  void *v19; // rcx
  void (__fastcall ***v20)(_QWORD, __int64); // rax
  __m128i *v21; // rax
  unsigned __int64 v22; // r8
  int v23; // r9d
  char *v24; // r10
  __int64 v25; // rdx
  char *v26; // rcx
  bool v27; // cl
  void *v28; // rcx
  int v30; // [rsp+20h] [rbp-E0h]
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
  char v45; // [rsp+1B0h] [rbp+B0h] BYREF
  char v46; // [rsp+1B8h] [rbp+B8h] BYREF

  v45 = a3;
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
    sub_1E5DCC1D920((__int64)&v35, v43, (__int64)v44, a3, v11);
    v13 = v43;
    v39 = v43;
    v14 = v35.m128i_i64[0];
    v15 = v35.m128i_i32[0] - (unsigned int)v43;
    v32 = v15;
    if ( a4->m128i_i8[10] != 2 )
      v32 = ++v15;
    if ( a4->m128i_i8[8] == 88 )
    {
      v13 = v43;
      if ( v43 != (char *)v35.m128i_i64[0] )
      {
        do
        {
          v16 = *v13;
          if ( *v13 >= 97 && v16 <= 122 )
            *v13 = v16 - 32;
          ++v13;
        }
        while ( v13 != (char *)v14 );
        v15 = v32;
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
          v17 = *(_QWORD *)(a5 + 8);
          v35.m128i_i64[1] = v17;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
        }
        else
        {
          LOBYTE(v13) = 1;
          v17 = sub_1E5DD09FDC8(v13);
          v35.m128i_i64[1] = v17;
        }
        v18 = sub_1E5DCC21D70((__int64)&v35);
        (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v18 + 40LL))(v18, &v40);
        if ( v38.m128i_i64[1] > 0xFuLL )
        {
          v19 = (void *)v37.m128i_i64[0];
          if ( (unsigned __int64)(v38.m128i_i64[1] + 1) >= 0x1000 )
          {
            v19 = *(void **)(v37.m128i_i64[0] - 8);
            if ( (unsigned __int64)(v37.m128i_i64[0] - (_QWORD)v19 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v19);
        }
        v37 = v40;
        v38 = si128;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v40.m128i_i8[0] = 0;
        if ( v17 )
        {
          v20 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          if ( v20 )
            (**v20)(v20, 1);
        }
        v21 = &v37;
        if ( v38.m128i_i64[1] > 0xFuLL )
          v21 = (__m128i *)v37.m128i_i64[0];
        v22 = v14 - (_QWORD)v39;
        v23 = 0;
        if ( v38.m128i_i64[0] && v22 > v21->m128i_i8[0] )
        {
          v24 = &v21->m128i_i8[v38.m128i_i64[0]];
          do
          {
            v25 = v21->m128i_i8[0];
            v22 -= v25;
            ++v23;
            v26 = &v21->m128i_i8[1];
            if ( &v21->m128i_i8[1] == v24 )
              v26 = (char *)v21;
            else
              LOBYTE(v25) = *v26;
            v21 = (__m128i *)v26;
          }
          while ( v22 > (char)v25 );
        }
        v34 = v23;
        v15 = v23 + v32;
        v32 += v23;
      }
      v27 = a4->m128i_i8[13] && !a4->m128i_i8[9];
      v31 = v27;
      v42[0] = v14;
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
        sub_1E5DCC264B0(v42, a1, a2);
        if ( v38.m128i_i64[1] <= 0xFuLL )
          return a1;
        v28 = (void *)v37.m128i_i64[0];
        if ( (unsigned __int64)(v38.m128i_i64[1] + 1) < 0x1000
          || (v28 = *(void **)(v37.m128i_i64[0] - 8), (unsigned __int64)(v37.m128i_i64[0] - (_QWORD)v28 - 8) <= 0x1F) )
        {
LABEL_71:
          operator_delete(v28);
          return a1;
        }
      }
      else
      {
        sub_1E5DCC284F0((_DWORD)a1, a2, v15, (_DWORD)a4, v30, (__int64)v42);
        if ( v38.m128i_i64[1] <= 0xFuLL )
          return a1;
        v28 = (void *)v37.m128i_i64[0];
        if ( (unsigned __int64)(v38.m128i_i64[1] + 1) < 0x1000 )
          goto LABEL_71;
        v28 = *(void **)(v37.m128i_i64[0] - 8);
        if ( (unsigned __int64)(v37.m128i_i64[0] - (_QWORD)v28 - 8) <= 0x1F )
          goto LABEL_71;
      }
      invalid_parameter_noinfo_noreturn();
    }
    v13 = (char *)a4->m128i_u8[8];
    switch ( (_BYTE)v13 )
    {
      case 'B':
        v13 = "0B";
        break;
      case 'X':
        v13 = "0X";
        break;
      case 'b':
        v13 = "0b";
        break;
      case 'o':
        if ( !v45 )
          goto LABEL_32;
        v13 = "0";
        *((_QWORD *)&v33 + 1) = 1;
        v12 = 1;
LABEL_40:
        *(_QWORD *)&v33 = v13;
        goto LABEL_41;
      case 'x':
        v13 = "0x";
        break;
      default:
LABEL_32:
        v33 = 0u;
        v12 = 0;
LABEL_41:
        v15 += v12;
        v32 = v15;
        goto LABEL_42;
    }
    *((_QWORD *)&v33 + 1) = 2;
    goto LABEL_40;
  }
  if ( (unsigned __int8)a3 > 0x7Fu )
    sub_1E5DCC17520((__int64)"integral cannot be stored in char");
  a4->m128i_i8[11] = 0;
  v9 = *a4;
  v40 = *a4;
  si128.m128i_i32[0] = a4[1].m128i_i32[0];
  v46 = a3;
  v10 = a4->m128i_i32[2];
  if ( !(_BYTE)v10 || (_BYTE)v10 == 99 )
  {
    v35.m128i_i64[0] = (__int64)&v46;
    v35.m128i_i64[1] = 1;
    sub_1E5DCC25AB0(a1, a2, &v35, v40.m128i_i32);
  }
  else
  {
    v35 = v9;
    v36 = a4[1].m128i_i32[0];
    sub_1E5DCC25FF0((_DWORD)a1, a2, a3, (unsigned int)&v35, a5);
  }
  return a1;
}

