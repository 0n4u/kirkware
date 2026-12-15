// RVA 0x3e6b50  size 643 B  kind function
// class -
// symbol sub_1E5DCFE6B50  category unclassified
// body is Hex-Rays output, unmodified: 003e6b50.c
// RVA 0x3E6B50  EA 0x1E5DCFE6B50  size 643
// name sub_1E5DCFE6B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE6B50(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 *a5,
        unsigned __int8 *a6)
{
  _BYTE *v6; // rdi
  __int64 result; // rax
  unsigned __int64 *v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  unsigned int v15; // esi
  unsigned __int64 v16; // r14
  __int64 v17; // r8
  bool *v18; // rcx
  char v19; // al
  unsigned __int64 v20; // rsi
  __int64 v21; // rax
  unsigned __int8 *v22; // rbx
  unsigned __int64 *v23; // r15
  unsigned __int64 *v24; // r9
  unsigned __int64 v25; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v26[48]; // [rsp+38h] [rbp-30h] BYREF
  char v27; // [rsp+78h] [rbp+10h] BYREF

  v6 = *(_BYTE **)(a2 + 16);
  if ( v6[97] )
  {
    *a5 = 0;
    *a6 = 1;
    return 0;
  }
  if ( !(unsigned __int8)sub_1E5DCFE8980(v6 + 32) )
    goto LABEL_25;
  if ( v6[96] )
  {
    v12 = a5;
    v6[97] = 1;
    *v12 = 0;
    *a6 = 1;
    return 0;
  }
  v13 = *(_QWORD *)(a2 + 8);
  v14 = 0;
  v25 = 0;
  v27 = 0;
  if ( !v13 )
    return 26;
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, unsigned __int64 *, char *))(*(_QWORD *)v13 + 16LL))(
          a1,
          v13,
          a3,
          a4,
          &v25,
          &v27);
  if ( v15 )
    return v15;
  v6[96] = v27;
  v16 = v25;
  if ( !v25 || !sub_1E5DD16BB50(a3, v15 + 10) )
  {
    if ( v27 )
    {
      v6[97] = 1;
      v16 = v25;
    }
    v23 = a5;
    v22 = a6;
    *a5 = v16;
    *v22 = v6[97];
    goto LABEL_29;
  }
  v17 = 0;
  if ( !v16 )
    goto LABEL_25;
  v18 = v6 + 98;
  do
  {
    v19 = *(_BYTE *)(v17 + a3);
    v20 = v17 + 1;
    if ( v19 != 10 || *v18 )
    {
      *v18 = v19 == 13;
    }
    else
    {
      *v18 = 0;
      result = sub_1E5DCFE88C0(v6 + 32, v14 + a3, v17 - v14, v26);
      if ( (_DWORD)result )
        return result;
      result = sub_1E5DCFE88C0(v6 + 32, "\r\n", 2, v26);
      if ( (_DWORD)result )
        return result;
      v14 = v20;
      if ( !*(_BYTE *)(a1 + 2626) )
      {
        v21 = *(_QWORD *)(a1 + 4448);
        if ( v21 != -1 )
          *(_QWORD *)(a1 + 4448) = v21 + 1;
      }
      v18 = v6 + 98;
    }
    v17 = v20;
  }
  while ( v20 < v25 );
  if ( v14 >= v20 || (result = sub_1E5DCFE88C0(v6 + 32, v14 + a3, v20 - v14, v26), !(_DWORD)result) )
  {
LABEL_25:
    v22 = a6;
    v23 = a5;
    v24 = a5;
    *a6 = 0;
    v15 = sub_1E5DCFE87E0(v6 + 32, a3, a4, v24);
    if ( !v15 && v6[96] )
    {
      if ( (unsigned __int8)sub_1E5DCFE8980(v6 + 32) )
      {
        v6[97] = 1;
        *v22 = 1;
      }
    }
LABEL_29:
    sub_1E5DCFE93B0(a1, "cr_lc_read(len=%zu) -> %d, nread=%zu, eos=%d", a4, v15, *v23, *v22);
    return v15;
  }
  return result;
}

