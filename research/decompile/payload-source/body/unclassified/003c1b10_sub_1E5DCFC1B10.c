// RVA 0x3c1b10  size 569 B  kind function
// class -
// symbol sub_1E5DCFC1B10  category unclassified
// body is Hex-Rays output, unmodified: 003c1b10.c
// RVA 0x3C1B10  EA 0x1E5DCFC1B10  size 569
// name sub_1E5DCFC1B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC1B10(__int64 a1, int a2)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  int v4; // ebp
  int v5; // r14d
  __int64 result; // rax
  unsigned __int64 *v7; // rdx
  unsigned __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned int v12; // edx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rax
  int v15; // r14d
  __int64 v16; // r13
  __int64 v17; // rax
  __int64 i; // rbx
  int v19; // esi
  int v20; // eax
  int v21; // r14d
  int v22; // r12d
  int v23; // ebp
  int v24; // esi
  int v25; // ebp
  int v26; // r15d
  __int64 v27; // rdi
  int v28; // ecx
  int v29; // edx
  int v30; // eax
  __int64 v31; // [rsp+20h] [rbp-58h]
  int v32; // [rsp+80h] [rbp+8h]
  int v33; // [rsp+88h] [rbp+10h]
  int v34; // [rsp+90h] [rbp+18h]
  unsigned __int64 *v35; // [rsp+98h] [rbp+20h]

  v2 = 204LL * a2;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(_DWORD *)(v2 + v3 + 204);
  v5 = *(_DWORD *)(v2 + v3 + 208);
  result = *(unsigned int *)(a1 + 4);
  v7 = *(unsigned __int64 **)(a1 + 16);
  v35 = v7;
  v32 = v4;
  v34 = v5;
  v33 = result;
  if ( (_DWORD)result )
  {
    while ( 1 )
    {
      v8 = *v7;
      v9 = 0;
      v10 = v8;
      v11 = (unsigned __int64)*((unsigned int *)v7 + 2) << 6;
      v12 = 0;
      v13 = v8 + v11;
      if ( v8 >= v13 )
        goto LABEL_33;
      do
      {
        if ( (*(_BYTE *)(v10 + 28) & 0x20) != 0 )
        {
          ++v12;
          v14 = v10;
          if ( v9 )
            v14 = v9;
          v9 = v14;
        }
        v10 += 64LL;
      }
      while ( v10 < v13 );
      if ( v12 >= 2 )
        break;
      if ( v12 == 1 )
      {
        v15 = *(_DWORD *)(v9 + 56);
        v5 = v15 - sub_1E5DCF77760(*(_DWORD *)(v9 + 48), v4);
        v34 = v5;
        do
        {
LABEL_36:
          if ( v8 != v9 )
            *(_DWORD *)(v8 + 56) = v5 + sub_1E5DCF77760(*(_DWORD *)(v8 + 48), v4);
          v8 += 64LL;
        }
        while ( v8 < v13 );
LABEL_32:
        LODWORD(result) = v33;
        goto LABEL_33;
      }
      LODWORD(result) = v33;
      if ( v8 < v13 )
        goto LABEL_36;
LABEL_33:
      result = (unsigned int)(result - 1);
      v5 = v34;
      v7 = v35 + 2;
      v33 = result;
      v35 += 2;
      if ( !(_DWORD)result )
        return result;
    }
    v16 = v9;
    v31 = v9;
    while ( 1 )
    {
LABEL_12:
      v17 = *(_QWORD *)(v9 + 8);
      if ( v17 == v16 )
        goto LABEL_31;
      if ( (*(_BYTE *)(v17 + 28) & 0x20) == 0 )
        break;
      v9 = *(_QWORD *)(v9 + 8);
    }
    for ( i = *(_QWORD *)(v17 + 8); (*(_BYTE *)(i + 28) & 0x20) == 0; i = *(_QWORD *)(i + 8) )
      ;
    v19 = *(_DWORD *)(i + 48);
    v20 = *(_DWORD *)(v9 + 48);
    if ( v20 > v19 )
    {
      v21 = *(_DWORD *)(i + 56);
      v23 = *(_DWORD *)(v9 + 56);
      v22 = *(_DWORD *)(i + 48);
      v24 = v20 - v19;
    }
    else
    {
      v21 = *(_DWORD *)(v9 + 56);
      v22 = *(_DWORD *)(v9 + 48);
      v23 = *(_DWORD *)(i + 56);
      v24 = v19 - v20;
    }
    v25 = v23 - v21;
    v26 = 0x10000;
    if ( v24 > 0 )
      v26 = sub_1E5DCF753E0(v25, v24);
    v27 = *(_QWORD *)(v9 + 8);
    while ( 1 )
    {
      v28 = *(_DWORD *)(v27 + 48) - v22;
      if ( v28 <= 0 )
        break;
      if ( v28 < v24 )
      {
        v29 = v26;
        goto LABEL_28;
      }
      v30 = v25 + sub_1E5DCF77760(v28 - v24, v32);
LABEL_29:
      *(_DWORD *)(v27 + 56) = v21 + v30;
      v27 = *(_QWORD *)(v27 + 8);
      if ( v27 == i )
      {
        v16 = v31;
        v9 = i;
        if ( i == v31 )
        {
LABEL_31:
          v4 = v32;
          goto LABEL_32;
        }
        goto LABEL_12;
      }
    }
    v29 = v32;
LABEL_28:
    v30 = sub_1E5DCF77760(v28, v29);
    goto LABEL_29;
  }
  return result;
}

