// RVA 0x14b730  size 663 B  kind function
// class -
// symbol sub_1E5DCD4B730  category unclassified
// body is Hex-Rays output, unmodified: 0014b730.c
// RVA 0x14B730  EA 0x1E5DCD4B730  size 663
// name sub_1E5DCD4B730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4B730(__int64 a1)
{
  unsigned int v2; // r12d
  __int64 v3; // r13
  unsigned __int64 v4; // rsi
  __int128 *v5; // r15
  __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rbx
  __int128 *v9; // rsi
  int v10; // eax
  void *v11; // rcx
  void *v12; // rcx
  __int128 v14; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-49h]
  __int64 v16; // [rsp+48h] [rbp-41h]
  __int128 v17; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-29h]
  __int64 v19; // [rsp+68h] [rbp-21h]
  _QWORD v20[2]; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int64 v21; // [rsp+80h] [rbp-9h]
  unsigned __int64 v22; // [rsp+88h] [rbp-1h]
  _QWORD v23[2]; // [rsp+90h] [rbp+7h] BYREF
  unsigned __int64 v24; // [rsp+A0h] [rbp+17h]
  unsigned __int64 v25; // [rsp+A8h] [rbp+1Fh]

  v2 = 1;
  sub_1E5DCC52D50(v23, a1, 1u);
  sub_1E5DCC52D50(v20, a1, 2u);
  qword_1E5DD3EA168(a1, 4294957293LL);
  v3 = sub_1E5DCC52E60(a1, 0xFFFFFFFF);
  sub_1E5DCC55E80(a1, 1u);
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v4 = v21;
  v5 = (__int128 *)v20;
  if ( v22 > 0xF )
    v5 = (__int128 *)v20[0];
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v21 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v21 > 0xF )
  {
    v7 = v21 | 0xF;
    if ( (v21 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v7 < 0x16 )
        v7 = 22;
    }
    else
    {
      v7 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v14 = operator_new(v7 + 1);
    v15 = v4;
    v16 = v7;
    memmove((void *)v14, v5, v4 + 1);
  }
  else
  {
    v15 = v21;
    v16 = 15;
    v14 = *v5;
  }
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v8 = v24;
  v9 = (__int128 *)v23;
  if ( v25 > 0xF )
    v9 = (__int128 *)v23[0];
  if ( v24 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v24 > 0xF )
  {
    if ( (v24 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v6 = v24 | 0xF;
      if ( (v24 | 0xF) < 0x16 )
        v6 = 22;
    }
    *(_QWORD *)&v17 = operator_new(v6 + 1);
    v18 = v8;
    v19 = v6;
    memmove((void *)v17, v9, v8 + 1);
  }
  else
  {
    v18 = v24;
    v19 = 15;
    v17 = *v9;
  }
  v10 = sub_1E5DCD4C6F0(v3, a1, &v17, &v14);
  if ( v10 )
    sub_1E5DCC55970(a1, v10 != 0);
  else
    v2 = 0;
  if ( v22 > 0xF )
  {
    v11 = (void *)v20[0];
    if ( v22 + 1 >= 0x1000 )
    {
      v11 = *(void **)(v20[0] - 8LL);
      if ( (unsigned __int64)(v20[0] - (_QWORD)v11 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v11);
  }
  v21 = 0;
  v22 = 15;
  LOBYTE(v20[0]) = 0;
  if ( v25 > 0xF )
  {
    v12 = (void *)v23[0];
    if ( v25 + 1 >= 0x1000 )
    {
      v12 = *(void **)(v23[0] - 8LL);
      if ( (unsigned __int64)(v23[0] - (_QWORD)v12 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v12);
  }
  return v2;
}

