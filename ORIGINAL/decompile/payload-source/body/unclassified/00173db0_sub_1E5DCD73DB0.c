// RVA 0x173db0  size 1446 B  kind function
// class -
// symbol sub_1E5DCD73DB0  category unclassified
// body is Hex-Rays output, unmodified: 00173db0.c
// RVA 0x173DB0  EA 0x1E5DCD73DB0  size 1446
// name sub_1E5DCD73DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD73DB0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // r13
  __int64 v5; // r15
  unsigned __int64 v6; // rsi
  LPVOID *v7; // r14
  unsigned __int64 v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // r13
  __int64 i; // rdi
  __int64 v12; // r14
  unsigned __int64 v13; // rsi
  LPVOID *v14; // r15
  unsigned __int64 v15; // rbx
  __int64 v16; // rsi
  __int64 *v17; // r15
  unsigned __int64 v18; // rbx
  unsigned int v19; // esi
  __m128 (__fastcall *v20)(__int64, _QWORD); // rbx
  double v21; // xmm0_8
  __m128 (__fastcall *v22)(__int64, _QWORD); // rbx
  double v23; // xmm0_8
  unsigned int v24; // ebx
  void *v25; // r8
  __int128 v27; // [rsp+30h] [rbp-79h] BYREF
  __int64 v28; // [rsp+40h] [rbp-69h]
  __int64 v29; // [rsp+48h] [rbp-61h]
  LPVOID lpMem[2]; // [rsp+50h] [rbp-59h] BYREF
  unsigned __int64 v31; // [rsp+60h] [rbp-49h]
  unsigned __int64 v32; // [rsp+68h] [rbp-41h]
  char v33[13]; // [rsp+70h] [rbp-39h] BYREF
  char v34; // [rsp+7Dh] [rbp-2Ch]
  __int16 v35; // [rsp+7Eh] [rbp-2Bh]
  __int64 v36; // [rsp+80h] [rbp-29h]
  __int64 v37; // [rsp+88h] [rbp-21h]
  __int64 v38; // [rsp+90h] [rbp-19h] BYREF
  __int64 v39; // [rsp+98h] [rbp-11h]
  char v40[13]; // [rsp+A8h] [rbp-1h] BYREF
  char v41; // [rsp+B5h] [rbp+Ch]
  __int16 v42; // [rsp+B6h] [rbp+Dh]
  __int64 v43; // [rsp+B8h] [rbp+Fh]
  __int64 v44; // [rsp+C0h] [rbp+17h]
  unsigned int v45; // [rsp+118h] [rbp+6Fh]
  __int64 v46; // [rsp+120h] [rbp+77h]

  if ( !(unsigned int)qword_1E5DD3EA130(a1, 1) || !(unsigned int)qword_1E5DD3EA130(a1, 2) )
    return qword_1E5DD3EA708(a1);
  v45 = (int)qword_1E5DD3EA128(a1, 1);
  v46 = (unsigned int)(int)qword_1E5DD3EA128(a1, 2);
  sub_1E5DCD8A010(v2, v45, v46);
  sub_1E5DCC52A80((__int64)lpMem, a1, 1u);
  sub_1E5DCC57020(&v38);
  v3 = v38;
  v4 = v39;
  if ( v38 != v39 )
  {
    do
    {
      v5 = *(_QWORD *)(v3 + 32);
      v43 = 12;
      v44 = 15;
      strcpy(v40, "net.WriteInt");
      v41 = 0;
      v42 = 0;
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v5, (size_t *)v40) )
      {
        v27 = 0;
        v28 = 0;
        v29 = 0;
        v6 = v31;
        v7 = lpMem;
        if ( v32 > 0xF )
          v7 = (LPVOID *)lpMem[0];
        if ( v31 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v31 > 0xF )
        {
          v8 = v31 | 0xF;
          if ( (v31 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v8 < 0x16 )
              v8 = 22;
          }
          else
          {
            v8 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v27 = operator_new(v8 + 1);
          v28 = v6;
          v29 = v8;
          memmove((void *)v27, v7, v6 + 1);
        }
        else
        {
          v28 = v31;
          v29 = 15;
          v27 = *(_OWORD *)v7;
        }
        sub_1E5DCC55850(v5, &v27);
        v9 = (_QWORD *)sub_1E5DCC0F400((__int64)v33, (__int64)&qword_1E5DD2FA750);
        sub_1E5DCC55850(v5, v9);
        qword_1E5DD3EA590(v5);
        qword_1E5DD3EA590(v5);
        v36 = 12;
        v37 = 15;
        strcpy(v33, "net.WriteInt");
        v34 = 0;
        v35 = 0;
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v5, (size_t *)v33, 4u);
      }
      v3 += 40;
    }
    while ( v3 != v4 );
    v10 = v39;
    for ( i = v38; i != v10; i += 40 )
    {
      v12 = *(_QWORD *)(i + 32);
      v28 = 12;
      v29 = 15;
      strcpy((char *)&v27, "net.WriteInt");
      BYTE13(v27) = 0;
      HIWORD(v27) = 0;
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v12, (size_t *)&v27) )
      {
        v27 = 0;
        v28 = 0;
        v29 = 0;
        v13 = v31;
        v14 = lpMem;
        if ( v32 > 0xF )
          v14 = (LPVOID *)lpMem[0];
        if ( v31 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v31 > 0xF )
        {
          v15 = v31 | 0xF;
          if ( (v31 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v15 < 0x16 )
              v15 = 22;
          }
          else
          {
            v15 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v27 = operator_new(v15 + 1);
          v28 = v13;
          v29 = v15;
          memmove((void *)v27, v14, v13 + 1);
        }
        else
        {
          v28 = v31;
          v29 = 15;
          v27 = *(_OWORD *)v14;
        }
        sub_1E5DCC55850(v12, &v27);
        v27 = 0;
        v28 = 0;
        v29 = 0;
        v16 = xmmword_1E5DD2FA760;
        v17 = &qword_1E5DD2FA750;
        if ( *((_QWORD *)&xmmword_1E5DD2FA760 + 1) > 0xFu )
          v17 = (__int64 *)qword_1E5DD2FA750;
        if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( (unsigned __int64)xmmword_1E5DD2FA760 > 0xF )
        {
          v18 = xmmword_1E5DD2FA760 | 0xF;
          if ( ((unsigned __int64)xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v18 < 0x16 )
              v18 = 22;
          }
          else
          {
            v18 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v27 = operator_new(v18 + 1);
          v28 = v16;
          v29 = v18;
          memmove((void *)v27, v17, v16 + 1);
        }
        else
        {
          v28 = xmmword_1E5DD2FA760;
          v29 = 15;
          v27 = *(_OWORD *)v17;
        }
        sub_1E5DCC55850(v12, &v27);
        qword_1E5DD3EA598(v12, v45);
        v28 = 12;
        v29 = 15;
        strcpy((char *)&v27, "net.WriteInt");
        BYTE13(v27) = 0;
        HIWORD(v27) = 0;
        v19 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v12, (__int64)&v27, 3u, 2);
        if ( (unsigned int)qword_1E5DD3EA130(v12, 0xFFFFFFFFLL) )
        {
          v20 = qword_1E5DD3EA598;
          v21 = qword_1E5DD3EA128(v12, 0xFFFFFFFFLL);
          v20(a1, (unsigned int)(int)v21);
          qword_1E5DD3EA488(a1, 2);
        }
        if ( (unsigned int)qword_1E5DD3EA130(v12, 4294967294LL) )
        {
          v22 = qword_1E5DD3EA598;
          v23 = qword_1E5DD3EA128(v12, 4294967294LL);
          v22(a1, (unsigned int)(int)v23);
          qword_1E5DD3EA488(a1, 1);
        }
        sub_1E5DCC55E80(v12, v19);
      }
    }
  }
  v24 = qword_1E5DD3EA708(a1);
  sub_1E5DCC0EAC0(&v38);
  if ( v32 > 0xF )
  {
    v25 = lpMem[0];
    if ( v32 + 1 >= 0x1000 )
    {
      v25 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v25 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v25);
  }
  return v24;
}

