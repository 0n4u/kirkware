// RVA 0x2481c0  size 539 B  kind function
// class -
// symbol sub_1E5DCE481C0  category crt-stl
// body is Hex-Rays output, unmodified: 002481c0.c
// RVA 0x2481C0  EA 0x1E5DCE481C0  size 539
// name sub_1E5DCE481C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE481C0(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rdi
  unsigned __int64 v6; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  unsigned __int8 v10; // di
  __int64 v11; // rdx
  __int64 v12; // r8
  _QWORD *v13; // rax
  unsigned __int64 i; // rdi
  unsigned __int8 v15; // si
  _QWORD *v16; // rax
  unsigned __int64 v17; // rcx
  size_t v18; // rdi
  size_t v19; // rcx
  __int64 v20; // rsi
  char *v21; // rbp
  void *v22; // rcx
  __int128 v24; // [rsp+30h] [rbp-38h] BYREF
  size_t v25; // [rsp+40h] [rbp-28h]
  unsigned __int64 v26; // [rsp+48h] [rbp-20h]

  v4 = *(_QWORD **)a1;
  v6 = a2;
  v8 = **(_QWORD ***)a1;
  if ( a2 < v8[2] )
  {
    do
    {
      if ( v8[3] > 0xFu )
        v8 = (_QWORD *)*v8;
      if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v8 + v6)) )
        break;
      v8 = (_QWORD *)*v4;
      ++v6;
    }
    while ( v6 < *(_QWORD *)(*v4 + 16LL) );
  }
  v9 = *(_QWORD **)(a1 + 8);
  if ( v6 >= v9[2] )
    return 0;
  if ( v9[3] > 0xFu )
    v9 = (_QWORD *)*v9;
  v10 = *((_BYTE *)v9 + v6);
  if ( !(unsigned int)sub_1E5DD0CB0C0(v10, a2, a3, a4) && v10 != 95 )
    return 0;
  v13 = *(_QWORD **)(a1 + 8);
  for ( i = v6 + 1; i < v13[2]; ++i )
  {
    if ( v13[3] > 0xFu )
      v13 = (_QWORD *)*v13;
    v15 = *((_BYTE *)v13 + i);
    if ( !(unsigned int)sub_1E5DD0CB010(v15) && v15 != 95 )
      break;
    v13 = *(_QWORD **)(a1 + 8);
  }
  v16 = *(_QWORD **)(a1 + 8);
  v24 = 0;
  v17 = v16[2];
  if ( v17 < v6 )
    sub_1E5DCC20E30(v17, v11, v12);
  v18 = i - v6;
  v19 = v17 - v6;
  if ( v19 < v18 )
    v18 = v19;
  if ( v16[3] > 0xFu )
    v16 = (_QWORD *)*v16;
  v20 = 0x7FFFFFFFFFFFFFFFLL;
  v21 = (char *)v16 + v6;
  if ( v18 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v18 > 0xF )
  {
    if ( (v18 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v20 = v18 | 0xF;
      if ( (v18 | 0xF) < 0x16 )
        v20 = 22;
    }
    *(_QWORD *)&v24 = operator_new(v20 + 1);
    v25 = v18;
    v26 = v20;
    memmove((void *)v24, v21, v18);
    *(_BYTE *)(v18 + v24) = 0;
  }
  else
  {
    v25 = v18;
    v26 = 15;
    memmove(&v24, (char *)v16 + v6, v18);
    *((_BYTE *)&v24 + v18) = 0;
  }
  sub_1E5DCC1EB30(a3, (__int64)&v24);
  if ( v26 > 0xF )
  {
    v22 = (void *)v24;
    if ( v26 + 1 >= 0x1000 )
    {
      v22 = *(void **)(v24 - 8);
      if ( (unsigned __int64)(v24 - (_QWORD)v22 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v22);
  }
  return 1;
}

