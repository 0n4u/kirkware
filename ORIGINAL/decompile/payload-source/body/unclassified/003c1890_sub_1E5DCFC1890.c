// RVA 0x3c1890  size 626 B  kind function
// class -
// symbol sub_1E5DCFC1890  category unclassified
// body is Hex-Rays output, unmodified: 003c1890.c
// RVA 0x3C1890  EA 0x1E5DCFC1890  size 626
// name sub_1E5DCFC1890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC1890(_QWORD *a1, int a2)
{
  unsigned __int64 v2; // rsi
  unsigned int v3; // r9d
  __int64 v4; // r12
  unsigned __int64 v5; // r14
  __int64 result; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  int v9; // r15d
  unsigned __int64 *v10; // rdi
  unsigned __int64 v11; // r9
  __int64 v12; // rbp
  unsigned __int64 *v13; // rcx
  unsigned __int64 v14; // r8
  unsigned __int64 *v15; // rdx
  int *v16; // rsi
  unsigned __int64 v17; // r14
  int v18; // edx
  int v19; // eax
  int v20; // ecx
  __int64 v21; // rax
  int v22; // r9d
  int v23; // edx
  unsigned __int64 v24; // rbx
  __int64 v25; // r8
  unsigned __int64 v26; // rbx
  int v27; // ecx
  unsigned __int64 v28; // rdx
  int v29; // eax
  int v30; // eax
  int v31; // r8d
  int v32; // ebx
  int v33[4]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v34[128]; // [rsp+40h] [rbp-B8h] BYREF

  v2 = a1[1];
  v3 = 0;
  v4 = a1[3];
  v5 = (unsigned __int64)*(unsigned int *)a1 << 6;
  result = a1[5];
  v7 = v5 + v2;
  v8 = v2;
  v9 = *(_DWORD *)(204 * (a2 + 1LL) + result);
  if ( v2 < v5 + v2 )
  {
    do
    {
      result = v3 + 1;
      if ( (*(_BYTE *)(v8 + 28) & 0x10) == 0 )
        result = v3;
      v8 += 64LL;
      v3 = result;
    }
    while ( v8 < v7 );
    if ( (_DWORD)result )
    {
      if ( (unsigned int)result > 0x10 )
      {
        result = sub_1E5DCF7CD80(v4, 8, 0, result, 0, v33);
        v10 = (unsigned __int64 *)result;
        if ( v33[0] )
          return result;
      }
      else
      {
        v10 = (unsigned __int64 *)v34;
      }
      v11 = v2;
      v12 = 0;
      do
      {
        if ( (*(_BYTE *)(v11 + 28) & 0x10) != 0 )
        {
          v13 = &v10[v12];
          if ( v13 > v10 )
          {
            do
            {
              v14 = *(v13 - 1);
              v15 = v13 - 1;
              if ( *(_DWORD *)(v14 + 48) <= *(_DWORD *)(v11 + 48) )
                break;
              *v13-- = v14;
            }
            while ( v15 > v10 );
          }
          *v13 = v11;
          v12 = (unsigned int)(v12 + 1);
        }
        v11 += 64LL;
      }
      while ( v11 < v7 );
      v16 = (int *)(v2 + 48);
      v17 = ((v5 - 1) >> 6) + 1;
      while ( 1 )
      {
        v18 = *(v16 - 5);
        if ( (v18 & 0x10) == 0 )
          break;
LABEL_42:
        v16 += 16;
        if ( !--v17 )
        {
          result = (__int64)v34;
          if ( v10 != (unsigned __int64 *)v34 )
            return sub_1E5DCF7CD10(v4, (__int64)v10);
          return result;
        }
      }
      v19 = *(v16 - 6);
      if ( (v19 & 2) != 0 )
      {
        v20 = *(v16 - 4);
        if ( !v20 || v20 != *(v16 - 3) || (v18 & 0x40) == 0 && (v19 & 4) == 0 )
          goto LABEL_42;
        *(v16 - 6) = v19 & 0xFFFFFFFD;
      }
      v21 = 0;
      if ( !(_DWORD)v12 )
        goto LABEL_39;
      v22 = *v16;
      do
      {
        if ( *(_DWORD *)(v10[v21] + 48) > v22 )
          break;
        v21 = (unsigned int)(v21 + 1);
      }
      while ( (unsigned int)v21 < (unsigned int)v12 );
      if ( (_DWORD)v21 )
      {
        v23 = v12;
        v24 = v10[(unsigned int)(v21 - 1)];
        do
        {
          v25 = (unsigned int)(v23 - 1);
          if ( *(_DWORD *)(v10[v25] + 48) < v22 )
            break;
          --v23;
        }
        while ( (_DWORD)v25 );
        if ( v23 != (_DWORD)v12 )
        {
          v28 = v10[v23];
          v29 = *(_DWORD *)(v24 + 48);
          if ( v22 == v29 )
          {
            v30 = *(_DWORD *)(v24 + 56);
          }
          else
          {
            v31 = *(_DWORD *)(v28 + 48);
            if ( v22 == v31 )
            {
              v30 = *(_DWORD *)(v28 + 56);
            }
            else
            {
              v32 = *(_DWORD *)(v24 + 56);
              v30 = v32 + sub_1E5DCF77650(v22 - v29, *(_DWORD *)(v28 + 56) - v32, v31 - v29);
            }
          }
          goto LABEL_41;
        }
        v26 = v10[v23 - 1];
        v27 = v22 - *(_DWORD *)(v26 + 48);
      }
      else
      {
LABEL_39:
        v26 = *v10;
        v27 = *v16 - *(_DWORD *)(*v10 + 48);
      }
      v30 = *(_DWORD *)(v26 + 56) + sub_1E5DCF77760(v27, v9);
LABEL_41:
      v16[2] = v30;
      *(v16 - 5) |= 0x20u;
      goto LABEL_42;
    }
  }
  return result;
}

