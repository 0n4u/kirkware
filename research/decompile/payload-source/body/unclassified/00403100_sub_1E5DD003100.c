// RVA 0x403100  size 206 B  kind function
// class -
// symbol sub_1E5DD003100  category unclassified
// body is Hex-Rays output, unmodified: 00403100.c
// RVA 0x403100  EA 0x1E5DD003100  size 206
// name sub_1E5DD003100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD003100(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  unsigned int v6; // edx
  __int64 v7; // rbx
  bool v8; // zf
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdi

  if ( a3 != -1 )
  {
    v6 = *(_DWORD *)(a2 + 40);
    v7 = 0;
    if ( v6 )
    {
      while ( *(_QWORD *)(a2 + 8 * v7) != a3 )
      {
        v7 = (unsigned int)(v7 + 1);
        if ( (unsigned int)v7 >= v6 )
          goto LABEL_5;
      }
      v8 = ((unsigned __int8)a4 | (unsigned __int8)(*(_BYTE *)(v7 + a2 + 44) & ~a5)) == 0;
      *(_BYTE *)(v7 + a2 + 44) = a4 | *(_BYTE *)(v7 + a2 + 44) & ~a5;
      if ( v8 )
      {
        v9 = *(_DWORD *)(a2 + 40);
        v10 = (unsigned int)(v7 + 1);
        if ( (unsigned int)v10 < v9 )
        {
          v11 = (unsigned int)v10;
          memmove((void *)(a2 + 8 * v7), (const void *)(a2 + 8 * v10), 8LL * (v9 - (unsigned int)v7 - 1));
          memmove((void *)(v7 + a2 + 44), (const void *)(v11 + a2 + 44), (unsigned int)(*(_DWORD *)(a2 + 40) - v7 - 1));
        }
        --*(_DWORD *)(a2 + 40);
      }
    }
    else
    {
LABEL_5:
      if ( a4 )
      {
        if ( (unsigned int)v7 < 5 )
        {
          *(_QWORD *)(a2 + 8 * v7) = a3;
          *(_BYTE *)(v7 + a2 + 44) = a4;
          *(_DWORD *)(a2 + 40) = v7 + 1;
        }
      }
    }
  }
}

