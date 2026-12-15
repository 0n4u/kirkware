// RVA 0x48a770  size 529 B  kind function
// class -
// symbol sub_1E5DD08A770  category unclassified
// body is Hex-Rays output, unmodified: 0048a770.c
// RVA 0x48A770  EA 0x1E5DD08A770  size 529
// name sub_1E5DD08A770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD08A770(_QWORD *a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rbx
  __int64 v3; // r14
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // r15
  unsigned __int64 result; // rax
  __int64 v9; // rbx
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // r8
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx

  v1 = (__int64 *)a1[34];
  v2 = 0;
  v3 = a1[33];
  v5 = a1[35];
  if ( v1 )
  {
    if ( *(_QWORD *)(a1[32] + 16LL) == v3 && *(__int64 **)(v3 + 72) == v1 )
    {
      if ( *(__int64 **)(v3 + 64) == v1 )
      {
        a1[36] = 2;
        a1[34] = 0;
      }
      else
      {
        a1[36] = 1;
        a1[34] = v1[2];
      }
    }
    else
    {
      a1[36] = 0;
    }
  }
  else
  {
    a1[36] = 2;
  }
  a1[4] = *(unsigned int *)(v3 + 40);
  a1[5] = *(_QWORD *)(v3 + 88);
  a1[6] = *(_QWORD *)(v3 + 8);
  a1[7] = *(_QWORD *)v3;
  v6 = 0;
  if ( *(_DWORD *)(v3 + 104) != -1 )
    v6 = v3 + 104;
  *a1 = v6;
  a1[10] = *(_QWORD *)(v3 + 160);
  v7 = *(_QWORD *)(v3 + 72);
  if ( v7 )
  {
    v9 = *(_QWORD *)(v3 + 96);
    a1[8] = ((*(_QWORD *)(v7 + 16LL * *(_QWORD *)(v7 + 56) + 72) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
          + ((v9 + 7 + (unsigned int)sub_1E5DD091390(*(_QWORD *)(v3 + 88)) + 1) & 0xFFFFFFFFFFFFFFFCuLL)
          + 24;
    result = 2 * (*(_QWORD *)(v7 + 56) + 4LL);
    v2 = *(_QWORD *)(v7 + 16 * (*(_QWORD *)(v7 + 56) + 4LL));
  }
  else
  {
    result = sub_1E5DD091390(0);
    a1[8] = (((unsigned int)(result + 1) + 7LL) & 0xFFFFFFFFFFFFFFFCuLL) + 24;
  }
  a1[9] = v2;
  if ( v1 )
  {
    v10 = v5 + v1[5];
    a1[18] = v10;
    a1[15] = *(_QWORD *)(v3 + 48) + v10;
    if ( v5 )
    {
      v11 = (v1[2 * v5 + 7] + 3) & 0xFFFFFFFFFFFFFFFCuLL;
      a1[19] = v11;
      v12 = v1[2 * v5 + 6];
    }
    else
    {
      v11 = v1[1];
      a1[19] = v11;
      v12 = *v1;
    }
    a1[20] = v12;
    a1[21] = v1[2 * v5 + 8] - v12;
    v13 = v1[2 * v5 + 9] - v11;
    a1[19] = v11 + 12;
    v14 = a1[6] + v11 + 12;
    a1[22] = v13;
    a1[16] = v14;
    result = (v13 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
    v15 = a1[7];
    a1[23] = result;
    a1[17] = v12 + v15;
  }
  return result;
}

