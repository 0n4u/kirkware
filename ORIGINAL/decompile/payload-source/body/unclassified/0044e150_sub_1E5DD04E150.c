// RVA 0x44e150  size 252 B  kind function
// class -
// symbol sub_1E5DD04E150  category unclassified
// body is Hex-Rays output, unmodified: 0044e150.c
// RVA 0x44E150  EA 0x1E5DD04E150  size 252
// name sub_1E5DD04E150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04E150(
        _DWORD *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        unsigned __int8 a9)
{
  __int64 v9; // rdi
  char v11; // r9
  char v12; // al
  unsigned __int64 v13; // rax

  if ( a1 )
  {
    v9 = a3;
    if ( a2 )
    {
      *(_DWORD *)(a2 + 4) = a4;
      *(_BYTE *)(a2 + 37) = a6;
      *(_BYTE *)(a2 + 36) = a5;
      *(_DWORD *)a2 = a3;
      *(_BYTE *)(a2 + 38) = a8;
      *(_BYTE *)(a2 + 40) = a7;
      *(_BYTE *)(a2 + 39) = a9;
      sub_1E5DD046190(a1, a3, a4, a5, a6, a7, a8, a9);
      v11 = *(_BYTE *)(a2 + 37);
      if ( v11 == 3 )
      {
        *(_BYTE *)(a2 + 41) = 1;
        v12 = 1;
      }
      else
      {
        v12 = 3;
        if ( (v11 & 2) == 0 )
          v12 = 1;
        *(_BYTE *)(a2 + 41) = v12;
        if ( (v11 & 4) != 0 )
          *(_BYTE *)(a2 + 41) = ++v12;
      }
      v13 = (unsigned __int8)(v12 * *(_BYTE *)(a2 + 36));
      *(_BYTE *)(a2 + 42) = v13;
      if ( (unsigned __int8)v13 < 8u )
        *(_QWORD *)(a2 + 16) = (v9 * v13 + 7) >> 3;
      else
        *(_QWORD *)(a2 + 16) = v9 * (v13 >> 3);
    }
  }
}

