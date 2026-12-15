// RVA 0x1fdf80  size 330 B  kind function
// class -
// symbol sub_1E5DCDFDF80  category unclassified
// body is Hex-Rays output, unmodified: 001fdf80.c
// RVA 0x1FDF80  EA 0x1E5DCDFDF80  size 330
// name sub_1E5DCDFDF80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFDF80(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  _DWORD *v5; // rbp
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // r14
  __int64 v9; // r8
  int v10; // r9d
  __int64 v11; // rdx
  _DWORD *v12; // r8
  __int64 result; // rax
  _DWORD *v14; // r8
  __int64 v15; // r9
  int v16; // edx

  v4 = 0;
  v5 = nullptr;
  v6 = *(unsigned int *)(a1 + 104);
  if ( (int)v6 > 0 )
  {
    v7 = *(_DWORD *)(a1 + 104);
    if ( (int)v6 < 8 )
      v7 = 8;
    v8 = 24LL * v7;
    v5 = (_DWORD *)sub_1E5DD0CB000(v8);
    if ( qword_1E5DD3EA8C8 )
      sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v9, v8);
  }
  memset(v5, 0, 24 * (int)v6);
  v10 = 0;
  if ( *(int *)(a1 + 104) > 0 )
  {
    v11 = 0;
    v12 = v5 + 2;
    do
    {
      *(v12 - 1) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 112) + v11);
      *v12 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 112) + v11 + 2);
      ++v10;
      v11 += 32;
      v12 += 6;
    }
    while ( v10 < *(_DWORD *)(a1 + 104) );
  }
  result = sub_1E5DCDF65B0(a2, (__int64)v5, v6);
  if ( (int)v6 > 0 )
  {
    v14 = v5 + 4;
    v15 = v6;
    do
    {
      if ( v14[1] )
      {
        *(_WORD *)(*(_QWORD *)(a1 + 112) + v4 + 4) = *((_WORD *)v14 - 2);
        result = *(unsigned __int16 *)v14;
        *(_WORD *)(*(_QWORD *)(a1 + 112) + v4 + 6) = result;
        v16 = *v14 + *(v14 - 2);
        if ( *(_DWORD *)(a1 + 68) >= v16 )
          v16 = *(_DWORD *)(a1 + 68);
        *(_DWORD *)(a1 + 68) = v16;
      }
      v4 += 32;
      v14 += 6;
      --v15;
    }
    while ( v15 );
  }
  if ( v5 )
    return sub_1E5DCDCA910(v5);
  return result;
}

