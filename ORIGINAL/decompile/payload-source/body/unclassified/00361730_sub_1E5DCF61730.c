// RVA 0x361730  size 190 B  kind function
// class -
// symbol sub_1E5DCF61730  category unclassified
// body is Hex-Rays output, unmodified: 00361730.c
// RVA 0x361730  EA 0x1E5DCF61730  size 190
// name sub_1E5DCF61730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF61730(__int64 a1, __int64 a2)
{
  int v3; // edx
  unsigned __int64 *v4; // rax
  unsigned __int64 v5; // r8
  const void *v6; // rdx
  unsigned __int64 *v7; // rax
  __int64 *v8; // rcx
  size_t v9; // r8
  __int64 v10; // r9
  unsigned __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  __int128 v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+48h] [rbp-10h]

  v14 = a2;
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  v13 = 0;
  v3 = *(_DWORD *)(a1 + 136);
  if ( (v3 & 0x22) == 2 || (v4 = *(unsigned __int64 **)(a1 + 88), (v5 = *v4) == 0) )
  {
    if ( (v3 & 4) != 0 || (v10 = **(_QWORD **)(a1 + 80)) == 0 )
    {
      v9 = *((_QWORD *)&v13 + 1);
      v6 = (const void *)v13;
    }
    else
    {
      v6 = **(const void ***)(a1 + 48);
      v9 = v10 + **(int **)(a1 + 104) - (_QWORD)v6;
    }
  }
  else
  {
    v6 = **(const void ***)(a1 + 56);
    v12 = *v4;
    v7 = (unsigned __int64 *)(a1 + 128);
    v8 = (__int64 *)&v12;
    if ( v5 < *v7 )
      v8 = (__int64 *)v7;
    v9 = *v8 - (_QWORD)v6;
  }
  if ( v6 )
    sub_1E5DCC2A700(a2, v6, v9);
  return a2;
}

