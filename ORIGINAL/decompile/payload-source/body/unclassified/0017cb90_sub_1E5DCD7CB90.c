// RVA 0x17cb90  size 1043 B  kind function
// class -
// symbol sub_1E5DCD7CB90  category unclassified
// body is Hex-Rays output, unmodified: 0017cb90.c
// RVA 0x17CB90  EA 0x1E5DCD7CB90  size 1043
// name sub_1E5DCD7CB90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD7CB90(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rbx
  const void **v5; // rax
  __int64 v6; // r15
  __int64 v7; // r12
  __m128i si128; // xmm6
  __int64 v9; // r14
  unsigned __int64 v10; // rdi
  __int128 *v11; // rsi
  unsigned __int64 v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  bool v16; // bl
  int v17; // ecx
  void *v18; // rcx
  void *v19; // rcx
  __int64 v21; // [rsp+30h] [rbp-69h] BYREF
  __int64 v22; // [rsp+38h] [rbp-61h]
  __int128 v23; // [rsp+48h] [rbp-51h] BYREF
  __m128i v24; // [rsp+58h] [rbp-41h]
  size_t v25[4]; // [rsp+68h] [rbp-31h] BYREF
  _QWORD v26[2]; // [rsp+88h] [rbp-11h] BYREF
  unsigned __int64 v27; // [rsp+98h] [rbp-1h]
  unsigned __int64 v28; // [rsp+A0h] [rbp+7h]
  int v29; // [rsp+108h] [rbp+6Fh]
  double v30; // [rsp+110h] [rbp+77h] BYREF
  double v31; // [rsp+118h] [rbp+7Fh] BYREF

  v2 = qword_1E5DD3EA668();
  v3 = v2;
  v29 = v2;
  if ( byte_1E5DD3EA0BD
    && v2 >= 1
    && (unsigned int)qword_1E5DD3EA480(a1, 0xFFFFFFFFLL)
    && sub_1E5DCD79030(a1, &v31, &v30) )
  {
    sub_1E5DCC52A80((__int64)v26, a1, 1u);
    v4 = *(_QWORD *)(a1 + 120);
    v5 = (const void **)sub_1E5DCC0F400((__int64)v25, (__int64)v26);
    sub_1E5DCD6AC00(v5);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 312LL))(v4, 0xFFFFFFFFLL, 11) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 368LL))(v4, 0xFFFFFFFFLL);
      sub_1E5DCD8A2F0("\tnet.ReadAngle()\n\t--> Angle({}, {}, {})");
    }
    else
    {
      sub_1E5DCD8A5A0("\tnet.ReadAngle()");
      if ( qword_1E5DD76B568 )
        *((_BYTE *)qword_1E5DD76B568 + 56) = 1;
    }
    sub_1E5DCC57020(&v21);
    v6 = v21;
    v7 = v22;
    if ( v21 != v22 )
    {
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      while ( 1 )
      {
        v9 = *(_QWORD *)(v6 + 32);
        v24.m128i_i64[0] = 13;
        v24.m128i_i64[1] = 15;
        strcpy((char *)&v23, "net.ReadAngle");
        HIWORD(v23) = 0;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v9, (size_t *)&v23) )
        {
          v23 = 0;
          v24 = 0u;
          v10 = v27;
          v11 = (__int128 *)v26;
          if ( v28 > 0xF )
            v11 = (__int128 *)v26[0];
          if ( v27 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v27 > 0xF )
          {
            v12 = v27 | 0xF;
            if ( (v27 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v12 < 0x16 )
                v12 = 22;
            }
            else
            {
              v12 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v23 = operator_new(v12 + 1);
            v24.m128i_i64[0] = v10;
            v24.m128i_i64[1] = v12;
            memmove((void *)v23, v11, v10 + 1);
          }
          else
          {
            v24.m128i_i64[0] = v27;
            v24.m128i_i64[1] = 15;
            v23 = *v11;
          }
          sub_1E5DCC55850(v9, &v23);
          v13 = (_QWORD *)sub_1E5DCC0F400((__int64)&v23, (__int64)&qword_1E5DD2FA730);
          sub_1E5DCC55850(v9, v13);
          v14 = sub_1E5DCC572C0((__int64)&v23, v9);
          v15 = *(_QWORD *)(v14 + 16);
          if ( *(_QWORD *)(v14 + 24) > 0xFu )
            v14 = *(_QWORD *)v14;
          if ( v15 == 6 )
          {
            v17 = *(_DWORD *)v14 - 1701407843;
            if ( *(_DWORD *)v14 == 1701407843 )
              v17 = *(unsigned __int16 *)(v14 + 4) - 29806;
            v16 = v17 == 0;
          }
          else
          {
            v16 = 0;
          }
          if ( v24.m128i_i64[1] > 0xFuLL )
          {
            v18 = (void *)v23;
            if ( (unsigned __int64)(v24.m128i_i64[1] + 1) >= 0x1000 )
            {
              v18 = *(void **)(v23 - 8);
              if ( (unsigned __int64)(v23 - (_QWORD)v18 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v18);
          }
          v24 = si128;
          LOBYTE(v23) = 0;
          if ( v16 )
          {
            qword_1E5DD3EA168(v9, 4294967293LL);
          }
          else if ( (unsigned int)sub_1E5DCC58410(a1, v9, 0xFFFFFFFF, 1u) )
          {
            sub_1E5DCC55E80(v9, 2u);
            goto LABEL_36;
          }
          HIWORD(v25[1]) = 0;
          v25[2] = 13;
          v25[3] = 15;
          strcpy((char *)v25, "net.ReadAngle");
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v9, v25, 3u);
        }
LABEL_36:
        v6 += 40;
        if ( v6 == v7 )
        {
          v3 = v29;
          break;
        }
      }
    }
    sub_1E5DCC0EAC0(&v21);
    if ( v28 > 0xF )
    {
      v19 = (void *)v26[0];
      if ( v28 + 1 >= 0x1000 )
      {
        v19 = *(void **)(v26[0] - 8LL);
        if ( (unsigned __int64)(v26[0] - (_QWORD)v19 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v19);
    }
  }
  return v3;
}

