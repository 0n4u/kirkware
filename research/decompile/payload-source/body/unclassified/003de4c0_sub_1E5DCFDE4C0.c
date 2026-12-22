// RVA 0x3de4c0  size 309 B  kind function
// class -
// symbol sub_1E5DCFDE4C0  category unclassified
// body is Hex-Rays output, unmodified: 003de4c0.c
// RVA 0x3DE4C0  EA 0x1E5DCFDE4C0  size 309
// name sub_1E5DCFDE4C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDE4C0(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rbx
  unsigned int v5; // esi
  unsigned int *v9; // r14
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  __int64 v13; // rdi
  unsigned int v14; // eax

  v4 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  v9 = (unsigned int *)(v4 + 4336);
  v10 = *(_DWORD *)(v4 + 4336);
  if ( a2 >= v10 )
    goto LABEL_6;
  v11 = v10 - a2;
  if ( v11 > *(_DWORD *)(v4 + 4344) - (int)v4 - 240 )
  {
    if ( (unsigned int)sub_1E5DCF7AAD0(*(_QWORD *)v4, 0) )
      return v5;
    *(_QWORD *)(v4 + 24) = 0;
    v10 = 0;
    *(_QWORD *)(v4 + 48) = 0;
    *(_BYTE *)(v4 + 56) = 0;
    *(_QWORD *)(v4 + 64) = 0;
    *(_DWORD *)(v4 + 144) = 0;
    *(_DWORD *)(v4 + 84) = 9;
    *(_QWORD *)(v4 + 4352) = v9;
    *(_QWORD *)(v4 + 4344) = v9;
    *v9 = 0;
LABEL_6:
    if ( a2 > v10 && (unsigned int)sub_1E5DCFDE030((_DWORD *)v4, a2 - v10) )
      return v5;
    goto LABEL_8;
  }
  *(_QWORD *)(v4 + 4344) -= v11;
  *v9 = a2;
LABEL_8:
  if ( a4 )
  {
    do
    {
      v12 = a4;
      if ( *(_DWORD *)(v4 + 4352) - *(_DWORD *)(v4 + 4344) < a4 )
        v12 = *(_DWORD *)(v4 + 4352) - *(_DWORD *)(v4 + 4344);
      v13 = v12;
      memmove((void *)(a3 + v5), *(const void **)(v4 + 4344), v12);
      *(_QWORD *)(v4 + 4344) += v13;
      v5 += v13;
      *v9 += v13;
      a4 -= v13;
      if ( !a4 )
        break;
      *(_QWORD *)(v4 + 4344) = v4 + 240;
      v14 = sub_1E5DCFDE770(v4 + 24, v4 + 240, 4096);
      *(_QWORD *)(v4 + 4352) = *(_QWORD *)(v4 + 4344) + v14;
    }
    while ( v14 );
  }
  return v5;
}

