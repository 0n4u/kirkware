// RVA 0x17cfb0  size 1397 B  kind function
// class -
// symbol sub_1E5DCD7CFB0  category unclassified
// body is Hex-Rays output, unmodified: 0017cfb0.c
// RVA 0x17CFB0  EA 0x1E5DCD7CFB0  size 1397
// name sub_1E5DCD7CFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD7CFB0(__int64 a1)
{
  __int64 v2; // rsi
  int v3; // eax
  unsigned int v4; // r14d
  __int64 v5; // rbx
  const void **v6; // rax
  __int64 v7; // rdi
  __int64 i; // rbx
  __int64 v9; // rcx
  size_t *v10; // rdx
  void *v11; // rcx
  __int64 v12; // r15
  __int64 v13; // r12
  __m128i si128; // xmm6
  __int64 v15; // r14
  unsigned __int64 v16; // rdi
  __int128 *v17; // rsi
  unsigned __int64 v18; // rbx
  _QWORD *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  bool v22; // bl
  int v23; // ecx
  void *v24; // rcx
  void *v25; // rcx
  __int128 v27; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v28; // [rsp+40h] [rbp-C0h]
  size_t v29[3]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v30; // [rsp+68h] [rbp-98h]
  _QWORD v31[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v32; // [rsp+80h] [rbp-80h]
  unsigned __int64 v33; // [rsp+88h] [rbp-78h]
  __int64 v34; // [rsp+90h] [rbp-70h] BYREF
  __int64 v35; // [rsp+98h] [rbp-68h]
  _BYTE v36[16]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v38[232]; // [rsp+C8h] [rbp-38h] BYREF
  int v39; // [rsp+208h] [rbp+108h]
  double v40; // [rsp+210h] [rbp+110h] BYREF
  double v41; // [rsp+218h] [rbp+118h] BYREF

  v2 = 0;
  v3 = qword_1E5DD3EA718();
  v4 = v3;
  v39 = v3;
  if ( byte_1E5DD3EA0BD
    && v3 >= 1
    && (unsigned int)qword_1E5DD3EA480(a1, 0xFFFFFFFFLL)
    && sub_1E5DCD79030(a1, &v41, &v40) )
  {
    sub_1E5DCC52A80((__int64)v31, a1, 1u);
    v5 = *(_QWORD *)(a1 + 120);
    v6 = (const void **)sub_1E5DCC0F400((__int64)v29, (__int64)v31);
    sub_1E5DCD6AC00(v6);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v5 + 312LL))(v5, 0xFFFFFFFFLL, 29)
      && (v7 = *(_QWORD *)qword_1E5DD3EA490(a1, 0xFFFFFFFFLL)) != 0 )
    {
      sub_1E5DCC79690((__int64)v36, 1);
      sub_1E5DCC35AF0(&v37, (__int64)"\tnet.ReadMatrix()\n\t--> Matrix({");
      do
      {
        sub_1E5DCC35AF0(&v37, (__int64)"{");
        for ( i = 0; i < 4; ++i )
        {
          sub_1E5DCD8B2F0(&v37);
          if ( i != 3 )
            sub_1E5DCC35AF0(&v37, (__int64)",");
          v7 += 4;
        }
        sub_1E5DCC35AF0(&v37, (__int64)"}");
        if ( v2 != 3 )
          sub_1E5DCC35AF0(&v37, (__int64)",");
        ++v2;
      }
      while ( v2 < 4 );
      sub_1E5DCC35AF0(&v37, (__int64)"})");
      sub_1E5DCC39A80((__int64)v38, (__int64)v29);
      v10 = v29;
      if ( v30 > 0xF )
        v10 = (size_t *)v29[0];
      sub_1E5DCD8AEE0(v9, v10);
      if ( v30 > 0xF )
      {
        v11 = (void *)v29[0];
        if ( v30 + 1 >= 0x1000 )
        {
          v11 = *(void **)(v29[0] - 8);
          if ( v29[0] - (unsigned __int64)v11 - 8 > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v11);
      }
      sub_1E5DCC734C0((__int64)v36);
    }
    else
    {
      sub_1E5DCD8A5A0("\tnet.ReadMatrix()");
      if ( qword_1E5DD76B568 )
        *((_BYTE *)qword_1E5DD76B568 + 56) = 1;
    }
    sub_1E5DCC57020(&v34);
    v12 = v34;
    v13 = v35;
    if ( v34 != v35 )
    {
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      while ( 1 )
      {
        v15 = *(_QWORD *)(v12 + 32);
        v28.m128i_i64[0] = 14;
        v28.m128i_i64[1] = 15;
        strcpy((char *)&v27, "net.ReadMatrix");
        HIBYTE(v27) = 0;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v15, (size_t *)&v27) )
        {
          v27 = 0;
          v28 = 0u;
          v16 = v32;
          v17 = (__int128 *)v31;
          if ( v33 > 0xF )
            v17 = (__int128 *)v31[0];
          if ( v32 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v32 > 0xF )
          {
            v18 = v32 | 0xF;
            if ( (v32 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v18 < 0x16 )
                v18 = 22;
            }
            else
            {
              v18 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v27 = operator_new(v18 + 1);
            v28.m128i_i64[0] = v16;
            v28.m128i_i64[1] = v18;
            memmove((void *)v27, v17, v16 + 1);
          }
          else
          {
            v28.m128i_i64[0] = v32;
            v28.m128i_i64[1] = 15;
            v27 = *v17;
          }
          sub_1E5DCC55850(v15, &v27);
          v19 = (_QWORD *)sub_1E5DCC0F400((__int64)&v27, (__int64)&qword_1E5DD2FA730);
          sub_1E5DCC55850(v15, v19);
          v20 = sub_1E5DCC572C0((__int64)&v27, v15);
          v21 = *(_QWORD *)(v20 + 16);
          if ( *(_QWORD *)(v20 + 24) > 0xFu )
            v20 = *(_QWORD *)v20;
          if ( v21 == 6 )
          {
            v23 = *(_DWORD *)v20 - 1701407843;
            if ( *(_DWORD *)v20 == 1701407843 )
              v23 = *(unsigned __int16 *)(v20 + 4) - 29806;
            v22 = v23 == 0;
          }
          else
          {
            v22 = 0;
          }
          if ( v28.m128i_i64[1] > 0xFuLL )
          {
            v24 = (void *)v27;
            if ( (unsigned __int64)(v28.m128i_i64[1] + 1) >= 0x1000 )
            {
              v24 = *(void **)(v27 - 8);
              if ( (unsigned __int64)(v27 - (_QWORD)v24 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v24);
          }
          v28 = si128;
          LOBYTE(v27) = 0;
          if ( v22 )
          {
            qword_1E5DD3EA168(v15, 4294967293LL);
          }
          else if ( (unsigned int)sub_1E5DCC58410(a1, v15, 0xFFFFFFFF, 1u) )
          {
            sub_1E5DCC55E80(v15, 2u);
            goto LABEL_51;
          }
          HIBYTE(v29[1]) = 0;
          v29[2] = 14;
          v30 = 15;
          strcpy((char *)v29, "net.ReadMatrix");
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v15, v29, 3u);
        }
LABEL_51:
        v12 += 40;
        if ( v12 == v13 )
        {
          v4 = v39;
          break;
        }
      }
    }
    sub_1E5DCC0EAC0(&v34);
    if ( v33 > 0xF )
    {
      v25 = (void *)v31[0];
      if ( v33 + 1 >= 0x1000 )
      {
        v25 = *(void **)(v31[0] - 8LL);
        if ( (unsigned __int64)(v31[0] - (_QWORD)v25 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v25);
    }
  }
  return v4;
}

