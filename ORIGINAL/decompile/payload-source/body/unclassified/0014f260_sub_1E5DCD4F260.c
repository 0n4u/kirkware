// RVA 0x14f260  size 484 B  kind function
// class -
// symbol sub_1E5DCD4F260  category unclassified
// body is Hex-Rays output, unmodified: 0014f260.c
// RVA 0x14F260  EA 0x1E5DCD4F260  size 484
// name sub_1E5DCD4F260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4F260(__int64 a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdi
  _QWORD *v4; // rcx
  _QWORD *i; // rsi
  __int64 v6; // rax
  _QWORD *v7; // rdx
  void *v8; // rcx
  void *v9; // rcx
  _QWORD v11[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h]
  _QWORD v13[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v15; // [rsp+68h] [rbp-98h]
  _BYTE v16[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v18; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v19[232]; // [rsp+98h] [rbp-68h] BYREF

  sub_1E5DCC52D50(v13, a1, 1u);
  sub_1E5DCC79690((__int64)v17, 1);
  v2 = *(int *)(v18 + 4);
  *(_DWORD *)&v19[v2 + 16] &= 0xFFFFF9FF;
  *(_DWORD *)&v19[v2 + 16] |= 0x800u;
  v19[*(int *)(v18 + 4) + 80] = 48;
  v3 = v13;
  if ( v15 > 0xF )
    v3 = (_QWORD *)v13[0];
  v4 = v13;
  if ( v15 > 0xF )
    v4 = (_QWORD *)v13[0];
  for ( i = (_QWORD *)((char *)v4 + v14); v3 != i; v3 = (_QWORD *)((char *)v3 + 1) )
  {
    v6 = sub_1E5DD0A0C5C(v16, 2);
    (*(void (__fastcall **)(_BYTE *, _QWORD))v6)(&v19[*(int *)(v18 + 4) - 8], *(_QWORD *)(v6 + 8));
    sub_1E5DCC37340(&v18);
  }
  sub_1E5DCC39A80((__int64)v19, (__int64)v11);
  sub_1E5DCC734C0((__int64)v17);
  v7 = v11;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v7 = (_QWORD *)v11[0];
  qword_1E5DD3EA558(a1, v7, si128.m128i_i64[0]);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v11[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v11[0] - 8LL);
      if ( (unsigned __int64)(v11[0] - (_QWORD)v8 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v8);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v11[0]) = 0;
  if ( v15 > 0xF )
  {
    v9 = (void *)v13[0];
    if ( v15 + 1 >= 0x1000 )
    {
      v9 = *(void **)(v13[0] - 8LL);
      if ( (unsigned __int64)(v13[0] - (_QWORD)v9 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v9);
  }
  return 1;
}

