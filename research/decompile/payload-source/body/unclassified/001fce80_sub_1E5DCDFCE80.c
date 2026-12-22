// RVA 0x1fce80  size 378 B  kind function
// class -
// symbol sub_1E5DCDFCE80  category unclassified
// body is Hex-Rays output, unmodified: 001fce80.c
// RVA 0x1FCE80  EA 0x1E5DCDFCE80  size 378
// name sub_1E5DCDFCE80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFCE80(__int64 a1)
{
  __int64 v1; // rbx
  __int64 i; // rsi
  void *v4; // r9
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // r10d
  __int64 v8; // rcx
  __int16 v9; // cx
  __int64 v10; // rax
  __int64 *v11; // rdx
  __int64 result; // rax
  __int64 *j; // r11
  __int64 v14; // r8
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r10
  void *v17; // rcx
  void *v18; // rcx

  v1 = *(_QWORD *)(a1 + 128);
  for ( i = v1 + 136LL * *(int *)(a1 + 120); v1 != i; v1 += 136 )
  {
    v4 = *(void **)v1;
    if ( *(_QWORD *)v1 && *(_BYTE *)(v1 + 12) )
    {
      v5 = qword_1E5DD3EA8C8;
      if ( qword_1E5DD3EA8C8 )
      {
        v6 = *(__int16 *)(qword_1E5DD3EA8C8 + 24688);
        v7 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16288);
        v8 = qword_1E5DD3EA8C8 + 24692 + 8 * v6;
        if ( *(_DWORD *)v8 != v7 )
        {
          v9 = ((int)v6 + 1) % 6;
          *(_WORD *)(qword_1E5DD3EA8C8 + 24688) = v9;
          v10 = v9;
          v8 = v5 + 24692 + 8LL * v9;
          *(_DWORD *)v8 = v7;
          *(_DWORD *)(v5 + 8 * v10 + 24696) = 0;
        }
        ++*(_WORD *)(v8 + 6);
        ++*(_DWORD *)(v5 + 24684);
      }
      sub_1E5DD0C58E0(v4);
      *(_QWORD *)v1 = 0;
    }
  }
  v11 = *(__int64 **)(a1 + 96);
  result = *(int *)(a1 + 88);
  for ( j = &v11[result]; v11 != j; ++v11 )
  {
    v14 = *v11;
    v15 = *(_QWORD *)(a1 + 128);
    v16 = *(_QWORD *)(*v11 + 72);
    if ( v16 >= v15 )
    {
      result = *(int *)(a1 + 120);
      if ( v16 < v15 + 136 * result )
      {
        *(_QWORD *)(v14 + 72) = 0;
        *(_WORD *)(v14 + 80) = 0;
      }
    }
  }
  v17 = *(void **)(a1 + 128);
  if ( v17 )
  {
    *(_QWORD *)(a1 + 120) = 0;
    result = sub_1E5DCDCA910(v17);
    *(_QWORD *)(a1 + 128) = 0;
  }
  v18 = *(void **)(a1 + 112);
  if ( v18 )
  {
    *(_QWORD *)(a1 + 104) = 0;
    result = sub_1E5DCDCA910(v18);
    *(_QWORD *)(a1 + 112) = 0;
  }
  *(_QWORD *)(a1 + 1172) = -1;
  return result;
}

