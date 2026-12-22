// RVA 0x14b210  size 656 B  kind function
// class -
// symbol sub_1E5DCD4B210  category unclassified
// body is Hex-Rays output, unmodified: 0014b210.c
// RVA 0x14B210  EA 0x1E5DCD4B210  size 656
// name sub_1E5DCD4B210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4B210(__int64 a1)
{
  int v2; // r12d
  unsigned __int64 v3; // rsi
  __int128 *v4; // r14
  __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  __int128 *v8; // rsi
  void *v9; // rcx
  void *v10; // rcx
  __int128 v12; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-49h]
  __int64 v14; // [rsp+48h] [rbp-41h]
  __int128 v15; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int64 v16; // [rsp+60h] [rbp-29h]
  __int64 v17; // [rsp+68h] [rbp-21h]
  _QWORD v18[2]; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int64 v19; // [rsp+80h] [rbp-9h]
  unsigned __int64 v20; // [rsp+88h] [rbp-1h]
  _QWORD v21[2]; // [rsp+90h] [rbp+7h] BYREF
  unsigned __int64 v22; // [rsp+A0h] [rbp+17h]
  unsigned __int64 v23; // [rsp+A8h] [rbp+1Fh]

  sub_1E5DCC52D50(v21, a1, 1u);
  sub_1E5DCC52D50(v18, a1, 2u);
  sub_1E5DCC52F70(a1, 3u);
  qword_1E5DD3EA168(a1, 4294957293LL);
  v2 = sub_1E5DCC52E60(a1, 0xFFFFFFFF);
  sub_1E5DCC55E80(a1, 1u);
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v3 = v19;
  v4 = (__int128 *)v18;
  if ( v20 > 0xF )
    v4 = (__int128 *)v18[0];
  v5 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v19 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v19 > 0xF )
  {
    v6 = v19 | 0xF;
    if ( (v19 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v6 < 0x16 )
        v6 = 22;
    }
    else
    {
      v6 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v12 = operator_new(v6 + 1);
    v13 = v3;
    v14 = v6;
    memmove((void *)v12, v4, v3 + 1);
  }
  else
  {
    v13 = v19;
    v14 = 15;
    v12 = *v4;
  }
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v7 = v22;
  v8 = (__int128 *)v21;
  if ( v23 > 0xF )
    v8 = (__int128 *)v21[0];
  if ( v22 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v22 > 0xF )
  {
    if ( (v22 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v5 = v22 | 0xF;
      if ( (v22 | 0xF) < 0x16 )
        v5 = 22;
    }
    *(_QWORD *)&v15 = operator_new(v5 + 1);
    v16 = v7;
    v17 = v5;
    memmove((void *)v15, v8, v7 + 1);
  }
  else
  {
    v16 = v22;
    v17 = 15;
    v15 = *v8;
  }
  sub_1E5DCD4C440(v2, a1, (unsigned int)&v15, (unsigned int)&v12, 3);
  if ( v20 > 0xF )
  {
    v9 = (void *)v18[0];
    if ( v20 + 1 >= 0x1000 )
    {
      v9 = *(void **)(v18[0] - 8LL);
      if ( (unsigned __int64)(v18[0] - (_QWORD)v9 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v9);
  }
  v19 = 0;
  v20 = 15;
  LOBYTE(v18[0]) = 0;
  if ( v23 > 0xF )
  {
    v10 = (void *)v21[0];
    if ( v23 + 1 >= 0x1000 )
    {
      v10 = *(void **)(v21[0] - 8LL);
      if ( (unsigned __int64)(v21[0] - (_QWORD)v10 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v10);
  }
  return 0;
}

