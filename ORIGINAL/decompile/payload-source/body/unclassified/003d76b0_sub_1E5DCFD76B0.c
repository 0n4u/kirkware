// RVA 0x3d76b0  size 524 B  kind function
// class -
// symbol sub_1E5DCFD76B0  category unclassified
// body is Hex-Rays output, unmodified: 003d76b0.c
// RVA 0x3D76B0  EA 0x1E5DCFD76B0  size 524
// name sub_1E5DCFD76B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD76B0(__int64 a1, char a2, int a3, int a4)
{
  __int64 i; // r13
  int v8; // ecx
  int v9; // r15d
  int v10; // edi
  __int64 v11; // rax
  int v12; // r12d
  __int64 v13; // rsi
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rdx
  int v17; // ecx
  _QWORD *v18; // rcx
  __int16 v19; // r8
  _QWORD *v20; // rdx
  __int64 result; // rax
  char v22; // [rsp+20h] [rbp-D8h]
  _DWORD v23[33]; // [rsp+2Ch] [rbp-CCh]

  v22 = a2;
  for ( i = 0; ; --i )
  {
    while ( 1 )
    {
      v8 = *(_DWORD *)(a1 + 4);
      *(_DWORD *)(a1 + 56) = 0;
      v9 = -1;
      v10 = 0;
      *(_QWORD *)(a1 + 96) = 0;
      *(_QWORD *)(a1 + 88) = 0;
      *(_DWORD *)(a1 + 84) = 0;
      *(_DWORD *)(a1 + 72) = a3 * v8;
      *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 24);
      v11 = *(_QWORD *)(a1 + 32) - 4LL;
      *(_DWORD *)(a1 + 76) = a4 * v8;
      *(_QWORD *)(a1 + 40) = v11;
      *(_WORD *)(a1 + 80) = 0;
      if ( !*(_WORD *)(a1 + 120) )
        break;
      v12 = a2;
      v13 = 0;
      while ( 1 )
      {
        v14 = *(_QWORD *)(a1 + 144);
        v15 = v9 + 1;
        *(_DWORD *)(a1 + 112) = 0;
        *(_QWORD *)(a1 + 104) = 0;
        v9 = *(unsigned __int16 *)(v13 + v14);
        if ( sub_1E5DCFD67B0(a1, v15, v9, v12) )
          break;
        v16 = *(_QWORD *)(a1 + 104);
        if ( v16 )
        {
          v17 = *(_DWORD *)(a1 + 68);
          if ( ((*(_DWORD *)(a1 + 4) - 1) & v17) == 0
            && v17 >= *(_DWORD *)(a1 + 72)
            && v17 <= *(_DWORD *)(a1 + 76)
            && ((*(_BYTE *)(v16 + 28) ^ *(_BYTE *)(*(_QWORD *)(a1 + 88) + 28LL)) & 8) == 0 )
          {
            *(_QWORD *)(a1 + 48) -= 4LL;
          }
          if ( sub_1E5DCFD6EB0(a1) )
            break;
          if ( !*(_QWORD *)(a1 + 96) )
            *(_QWORD *)(a1 + 96) = *(_QWORD *)(a1 + 104);
        }
        ++v10;
        v13 += 2;
        if ( v10 >= *(unsigned __int16 *)(a1 + 120) )
          goto LABEL_15;
      }
      result = *(unsigned int *)(a1 + 56);
      if ( (_DWORD)result != 98 )
        return result;
      if ( a3 == a4 )
        return 98;
      a2 = v22;
      v23[++i] = a3;
      a3 = ((a4 + a3) >> 1) + 1;
    }
LABEL_15:
    v18 = *(_QWORD **)(a1 + 96);
    if ( v18 )
    {
      v19 = *(_WORD *)(a1 + 80) - 1;
      if ( *(_WORD *)(a1 + 80) != 1 )
      {
        do
        {
          v20 = (_QWORD *)*v18;
          if ( *(_QWORD *)(*v18 + 8LL) == v18[1] )
            v18[1] = v20;
          v18 = v20;
          --v19;
        }
        while ( v19 );
      }
      *v18 = 0;
      if ( *(_QWORD *)(a1 + 96) )
        sub_1E5DCFD6AF0(a1);
    }
    if ( i - 1 < 0 )
      break;
    a2 = v22;
    a4 = a3 - 1;
    a3 = v23[i];
  }
  return 0;
}

