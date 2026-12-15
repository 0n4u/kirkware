// RVA 0x38ae50  size 643 B  kind function
// class -
// symbol sub_1E5DCF8AE50  category unclassified
// body is Hex-Rays output, unmodified: 0038ae50.c
// RVA 0x38AE50  EA 0x1E5DCF8AE50  size 643
// name sub_1E5DCF8AE50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8AE50(__int64 *a1)
{
  __int64 result; // rax
  bool v3; // zf
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r13
  char v7; // r12
  int v8; // edx
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  unsigned int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // edi
  unsigned int v14; // ecx
  unsigned int v15; // r15d
  unsigned int v16; // r9d
  unsigned int v17; // esi
  int v18; // edx
  _DWORD *v19; // rcx
  __int64 v20; // r8
  __int64 i; // rcx
  _QWORD v22[3]; // [rsp+30h] [rbp-58h] BYREF
  int v23; // [rsp+48h] [rbp-40h]
  unsigned int v24; // [rsp+90h] [rbp+8h]
  int v25; // [rsp+98h] [rbp+10h]
  __int64 v26; // [rsp+A0h] [rbp+18h]

  result = *a1;
  if ( *(_DWORD *)(*(_QWORD *)(*a1 + 144) + 120LL) == 40 && *((_BYTE *)a1 + 923) )
  {
    if ( *((_BYTE *)a1 + 924) && *((_BYTE *)a1 + 925) )
      return result;
    if ( (a1[68] & 1) != 0 )
      *((_BYTE *)a1 + 924) = 1;
    else
      *((_BYTE *)a1 + 925) = 1;
  }
  if ( *((_WORD *)a1 + 131) )
  {
    v3 = (a1[68] & 1) == 0;
    v4 = a1[33];
    v5 = a1[35];
    v6 = a1[34];
    v26 = v4;
    if ( v3 )
    {
      v4 += 4;
      v6 += 4;
      v26 = v4;
      v5 += 4;
      v7 = 16;
    }
    else
    {
      v7 = 8;
    }
    LOWORD(v8) = 0;
    v22[2] = v5;
    v9 = 0;
    v23 = *((unsigned __int16 *)a1 + 130);
    v22[1] = v6;
    v22[0] = v4;
    v25 = 0;
    while ( 1 )
    {
      v10 = v9;
      v24 = v9;
      v11 = *(unsigned __int16 *)(a1[37] + 2LL * (__int16)v8) - *((unsigned __int16 *)a1 + 152);
      v12 = *((unsigned __int16 *)a1 + 130);
      v13 = v12 - 1;
      if ( v11 < v12 )
        v13 = v11;
      if ( v9 > v13 )
        goto LABEL_33;
      while ( 1 )
      {
        v14 = v9 + 1;
        if ( ((unsigned __int8)v7 & *(_BYTE *)(v9 + a1[36])) != 0 )
          break;
        ++v9;
        if ( v14 > v13 )
          goto LABEL_33;
      }
      v15 = v9;
      v16 = v9++;
      if ( v14 > v13 )
        goto LABEL_27;
      do
      {
        if ( ((unsigned __int8)v7 & *(_BYTE *)(v9 + a1[36])) != 0 )
        {
          sub_1E5DCF93390((unsigned int)v22, v16 + 1, v9 - 1, v16, v9);
          v16 = v9;
        }
        ++v9;
        v17 = v16;
      }
      while ( v9 <= v13 );
      if ( v16 == v15 )
        break;
      sub_1E5DCF93390((unsigned int)v22, (unsigned __int16)(v16 + 1), v13, v16, v15);
      if ( v15 )
        sub_1E5DCF93390((unsigned int)v22, v24, v15 - 1, v17, v15);
LABEL_33:
      HIWORD(v8) = HIWORD(v25);
      LOWORD(v8) = v25 + 1;
      result = (unsigned int)(__int16)(v25 + 1);
      v25 = v8;
      if ( (int)result >= *((unsigned __int16 *)a1 + 131) )
        return result;
    }
    v10 = v24;
LABEL_27:
    v18 = *(_DWORD *)(v6 + 8LL * v16) - *(_DWORD *)(v26 + 8LL * v16);
    if ( v18 )
    {
      if ( v10 < v16 )
      {
        v19 = (_DWORD *)(v6 + 8LL * v10);
        v20 = v16 - v10;
        do
        {
          *v19 += v18;
          v19 += 2;
          --v20;
        }
        while ( v20 );
      }
      for ( i = v16 + 1; (unsigned int)i <= v13; i = (unsigned int)(i + 1) )
        *(_DWORD *)(v6 + 8 * i) += v18;
    }
    goto LABEL_33;
  }
  return result;
}

