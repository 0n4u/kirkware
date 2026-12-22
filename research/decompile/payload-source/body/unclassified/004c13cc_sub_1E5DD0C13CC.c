// RVA 0x4c13cc  size 136 B  kind function
// class -
// symbol sub_1E5DD0C13CC  category unclassified
// body is Hex-Rays output, unmodified: 004c13cc.c
// RVA 0x4C13CC  EA 0x1E5DD0C13CC  size 136
// name sub_1E5DD0C13CC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0C13CC(int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebp
  __int64 i; // rsi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax

  v4 = 0;
  if ( *a1 <= 0 )
    return 0;
  for ( i = 0; ; i += 20 )
  {
    v7 = a1[1];
    if ( *(_DWORD *)(i + sub_1E5DD0BD788(a1, a2, a3, a4) + v7 + 4) )
    {
      v12 = a1[1];
      v13 = *(int *)(i + sub_1E5DD0BD788(v9, v8, v10, v11) + v12 + 4);
      v18 = v13 + sub_1E5DD0BD788(v15, v14, v16, v17);
    }
    else
    {
      v18 = 0;
    }
    if ( !(unsigned int)sub_1E5DD0BDDFC(v18 + 8, (__int64)&qword_1E5DD3D6170) )
      break;
    if ( ++v4 >= *a1 )
      return 0;
  }
  return 1;
}

