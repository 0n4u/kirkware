// RVA 0x2481C0  EA 0x1E5DCE481C0  size 539
// name sub_1E5DCE481C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE481C0(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  unsigned __int64 v5; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  unsigned __int8 v9; // di
  __int64 v10; // rdx
  __int64 v11; // r8
  _QWORD *v12; // rax
  unsigned __int64 i; // rdi
  unsigned __int8 v14; // si
  _QWORD *v15; // rax
  unsigned __int64 v16; // rcx
  size_t v17; // rdi
  size_t v18; // rcx
  __int64 v19; // rsi
  char *v20; // rbp
  void *v21; // rcx
  __int128 v23; // [rsp+30h] [rbp-38h] BYREF
  size_t v24; // [rsp+40h] [rbp-28h]
  unsigned __int64 v25; // [rsp+48h] [rbp-20h]

  v3 = *(_QWORD **)a1;
  v5 = a2;
  v7 = **(_QWORD ***)a1;
  if ( a2 < v7[2] )
  {
    do
    {
      if ( v7[3] > 0xFu )
        v7 = (_QWORD *)*v7;
      if ( !isspace(*((unsigned __int8 *)v7 + v5)) )
        break;
      v7 = (_QWORD *)*v3;
      ++v5;
    }
    while ( v5 < *(_QWORD *)(*v3 + 16LL) );
  }
  v8 = *(_QWORD **)(a1 + 8);
  if ( v5 >= v8[2] )
    return 0;
  if ( v8[3] > 0xFu )
    v8 = (_QWORD *)*v8;
  v9 = *((_BYTE *)v8 + v5);
  if ( !isalpha(v9) && v9 != 95 )
    return 0;
  v12 = *(_QWORD **)(a1 + 8);
  for ( i = v5 + 1; i < v12[2]; ++i )
  {
    if ( v12[3] > 0xFu )
      v12 = (_QWORD *)*v12;
    v14 = *((_BYTE *)v12 + i);
    if ( !isalnum(v14) && v14 != 95 )
      break;
    v12 = *(_QWORD **)(a1 + 8);
  }
  v15 = *(_QWORD **)(a1 + 8);
  v23 = 0;
  v16 = v15[2];
  if ( v16 < v5 )
    unknown_libname_68(v16, v10, v11);
  v17 = i - v5;
  v18 = v16 - v5;
  if ( v18 < v17 )
    v17 = v18;
  if ( v15[3] > 0xFu )
    v15 = (_QWORD *)*v15;
  v19 = 0x7FFFFFFFFFFFFFFFLL;
  v20 = (char *)v15 + v5;
  if ( v17 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v17 > 0xF )
  {
    if ( (v17 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v19 = v17 | 0xF;
      if ( (v17 | 0xF) < 0x16 )
        v19 = 22;
    }
    *(_QWORD *)&v23 = sub_1E5DCC108E0(v19 + 1);
    v24 = v17;
    v25 = v19;
    memcpy((void *)v23, v20, v17);
    *(_BYTE *)(v17 + v23) = 0;
  }
  else
  {
    v24 = v17;
    v25 = 15;
    memcpy(&v23, (char *)v15 + v5, v17);
    *((_BYTE *)&v23 + v17) = 0;
  }
  sub_1E5DCC1EB30(a3, (__int64)&v23);
  if ( v25 > 0xF )
  {
    v21 = (void *)v23;
    if ( v25 + 1 >= 0x1000 )
    {
      v21 = *(void **)(v23 - 8);
      if ( (unsigned __int64)(v23 - (_QWORD)v21 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v21);
  }
  return 1;
}

