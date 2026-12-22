// RVA 0x41e6b0  size 668 B  kind function
// class -
// symbol sub_1E5DD01E6B0  category unclassified
// body is Hex-Rays output, unmodified: 0041e6b0.c
// RVA 0x41E6B0  EA 0x1E5DD01E6B0  size 668
// name sub_1E5DD01E6B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01E6B0(__int64 a1, __int64 a2, char *a3, size_t a4, __int64 *a5, _BYTE *a6)
{
  __int64 v6; // rdi
  unsigned int v7; // esi
  size_t v8; // r15
  char *v9; // rbp
  __int64 result; // rax
  char *v13; // r15
  __int64 v14; // rbp
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r14
  char *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r8
  _BYTE *v21; // r14
  unsigned __int64 v22; // [rsp+30h] [rbp-48h] BYREF
  __int64 v23[8]; // [rsp+38h] [rbp-40h] BYREF
  char v24; // [rsp+88h] [rbp+10h] BYREF
  char *v25; // [rsp+90h] [rbp+18h]
  size_t v26; // [rsp+98h] [rbp+20h]

  v26 = a4;
  v25 = a3;
  v6 = *(_QWORD *)(a2 + 16);
  v7 = 0;
  v8 = a4;
  v9 = a3;
  if ( *(_BYTE *)(v6 + 112) || !sub_1E5DCFE8980(v6 + 32) )
  {
LABEL_31:
    v21 = a6;
    *a6 = 0;
    if ( sub_1E5DCFE8980(v6 + 32) )
      *a5 = 0;
    else
      v7 = sub_1E5DCFE87E0((__int64 *)(v6 + 32), v9, v8, a5);
    if ( *(_BYTE *)(v6 + 112) )
    {
      if ( sub_1E5DCFE8980(v6 + 32) )
        *(_BYTE *)(v6 + 113) = 1;
    }
    *v21 = *(_BYTE *)(v6 + 113);
    return v7;
  }
  result = sub_1E5DCFE7520(a1, *(_QWORD *)(a2 + 8), (__int64)v9, v8, &v22, &v24);
  v7 = result;
  if ( (_DWORD)result )
    return result;
  v13 = "\r\n.\r\n";
  *(_BYTE *)(v6 + 112) = v24;
  v14 = v22;
  if ( !v22 )
    goto LABEL_40;
  v15 = *(_QWORD *)(v6 + 96);
  if ( !v15 && !sub_1E5DD16BB50(v25, 13) )
  {
    *a5 = v14;
    *a6 = 0;
    return 0;
  }
  v16 = 0;
  v17 = 0;
  if ( !v22 )
    goto LABEL_40;
  v18 = v25;
  do
  {
    if ( v15 >= 3 )
    {
      result = sub_1E5DCFE88C0(v6 + 32, (__int64)&v18[v16], v17 - v16, v23);
      if ( (_DWORD)result )
        return result;
      result = sub_1E5DCFE88C0(v6 + 32, (__int64)".", 1, v23);
      v7 = result;
      if ( (_DWORD)result )
        return result;
      v18 = v25;
      v16 = v17;
      *(_QWORD *)(v6 + 96) = 0;
      v19 = *(_QWORD *)(a1 + 4448);
      if ( v19 > 0 )
        *(_QWORD *)(a1 + 4448) = v19 + 1;
    }
    v15 = *(_QWORD *)(v6 + 96);
    if ( v18[v17] != asc_1E5DD1B8C70[v15] )
    {
      *(_QWORD *)(v6 + 96) = 0;
      v15 = 0;
    }
    if ( v18[v17] == asc_1E5DD1B8C70[v15] )
      *(_QWORD *)(v6 + 96) = ++v15;
    ++v17;
  }
  while ( v17 < v22 );
  if ( v16 >= v22 || (result = sub_1E5DCFE88C0(v6 + 32, (__int64)&v18[v16], v22 - v16, v23), (v7 = result) == 0) )
  {
LABEL_40:
    if ( !*(_BYTE *)(v6 + 112) )
      goto LABEL_30;
    if ( *(_QWORD *)(v6 + 96) == 2 )
    {
      v13 = ".\r\n";
    }
    else if ( *(_QWORD *)(v6 + 96) == 3 )
    {
      v13 = ".\r\n.\r\n";
    }
    v20 = -1;
    do
      ++v20;
    while ( v13[v20] );
    result = sub_1E5DCFE88C0(v6 + 32, (__int64)v13, v20, v23);
    v7 = result;
    if ( !(_DWORD)result )
    {
LABEL_30:
      v8 = v26;
      v9 = v25;
      goto LABEL_31;
    }
  }
  return result;
}

