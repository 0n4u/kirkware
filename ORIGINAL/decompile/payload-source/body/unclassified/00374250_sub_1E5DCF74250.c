// RVA 0x374250  size 752 B  kind function
// class -
// symbol sub_1E5DCF74250  category unclassified
// body is Hex-Rays output, unmodified: 00374250.c
// RVA 0x374250  EA 0x1E5DCF74250  size 752
// name sub_1E5DCF74250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF74250(__int64 a1, __int128 *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rdi
  char v10; // bp
  void (__fastcall ***v11)(_QWORD, __int64); // rax
  void (__fastcall ***v12)(_QWORD, __int64); // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rbp
  __int64 v15; // r15
  __int64 v16; // r14
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r15
  unsigned __int64 v20; // rbp
  __int64 v21; // r14
  __int64 v22; // rax
  unsigned __int8 v23; // bl
  __int64 v24; // rax
  void (__fastcall ***v25)(_QWORD, __int64); // rax
  int v27; // [rsp+20h] [rbp-F8h] BYREF
  _BYTE v28[4]; // [rsp+24h] [rbp-F4h] BYREF
  _BYTE v29[8]; // [rsp+28h] [rbp-F0h] BYREF
  __int64 v30; // [rsp+30h] [rbp-E8h]
  __int128 v31; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-C8h]
  _QWORD v33[14]; // [rsp+60h] [rbp-B8h] BYREF

  v6 = a1;
  v7 = 0;
  v27 = 0;
  if ( a4 )
  {
    v8 = *(_QWORD *)(a4 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    v9 = v8;
    v30 = v8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    v10 = 5;
  }
  else
  {
    LOBYTE(a1) = 1;
    v9 = sub_1E5DD09FDC8(a1);
    v30 = v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    v10 = 4;
    if ( v9 )
    {
      v11 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      if ( v11 )
        (**v11)(v11, 1);
    }
    v8 = v30;
  }
  if ( (v10 & 1) != 0 )
  {
    if ( v8 )
    {
      v12 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      if ( v12 )
        (**v12)(v12, 1);
    }
  }
  sub_1E5DD09FBFC(&v27, 0);
  v14 = qword_1E5DD3E3DF8;
  if ( !qword_1E5DD3E3DF8 )
  {
    sub_1E5DD09FBFC(v28, 0);
    if ( !qword_1E5DD3E3DF8 )
      qword_1E5DD3E3DF8 = ++dword_1E5DD3E4900;
    sub_1E5DD09FC74(v28);
    v14 = qword_1E5DD3E3DF8;
  }
  v15 = 8 * v14;
  if ( v14 >= *(_QWORD *)(v9 + 24) )
  {
    v16 = 0;
  }
  else
  {
    v16 = *(_QWORD *)(v15 + *(_QWORD *)(v9 + 16));
    if ( v16 )
      goto LABEL_23;
  }
  if ( *(_BYTE *)(v9 + 36) )
  {
    v17 = sub_1E5DD09FDC0(v13);
    if ( v14 >= *(_QWORD *)(v17 + 24) )
      v16 = 0;
    else
      v16 = *(_QWORD *)(v15 + *(_QWORD *)(v17 + 16));
  }
LABEL_23:
  sub_1E5DD09FC74(&v27);
  if ( !v16 )
  {
    v24 = sub_1E5DCF6EB70((__int64)v33, (__int64)v29);
    v31 = *a2;
    v32 = *((_QWORD *)a2 + 2);
    v23 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64, int))(*(_QWORD *)v24 + 24LL))(
            v24,
            v6,
            &v31,
            a3,
            v27);
    sub_1E5DCF6EF50(v33);
    v9 = v30;
    goto LABEL_38;
  }
  sub_1E5DD09FBFC(v28, 0);
  v19 = qword_1E5DD3E3E08;
  v20 = qword_1E5DD3E3DF8;
  if ( !qword_1E5DD3E3DF8 )
  {
    sub_1E5DD09FBFC(&v27, 0);
    if ( !qword_1E5DD3E3DF8 )
      qword_1E5DD3E3DF8 = ++dword_1E5DD3E4900;
    sub_1E5DD09FC74(&v27);
    v20 = qword_1E5DD3E3DF8;
  }
  v21 = 8 * v20;
  if ( v20 >= *(_QWORD *)(v9 + 24) || (v7 = *(_QWORD *)(v21 + *(_QWORD *)(v9 + 16))) == 0 )
  {
    if ( *(_BYTE *)(v9 + 36) )
    {
      v22 = sub_1E5DD09FDC0(v18);
      if ( v20 >= *(_QWORD *)(v22 + 24) )
      {
LABEL_34:
        if ( !v19 )
          sub_1E5DCC17100(v18);
        v7 = v19;
        goto LABEL_36;
      }
      v7 = *(_QWORD *)(v21 + *(_QWORD *)(v22 + 16));
    }
    if ( !v7 )
      goto LABEL_34;
  }
LABEL_36:
  sub_1E5DD09FC74(v28);
  v31 = *a2;
  v32 = *((_QWORD *)a2 + 2);
  v23 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64, int))(*(_QWORD *)v7 + 24LL))(
          v7,
          v6,
          &v31,
          a3,
          v27);
LABEL_38:
  if ( v9 )
  {
    v25 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v25 )
      (**v25)(v25, 1);
  }
  return v23;
}

