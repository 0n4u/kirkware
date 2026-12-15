// RVA 0x4c4f00  size 210 B  kind function
// class -
// symbol sub_1E5DD0C4F00  category crt-stl
// body is Hex-Rays output, unmodified: 004c4f00.c
// RVA 0x4C4F00  EA 0x1E5DD0C4F00  size 210
// name sub_1E5DD0C4F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0C4F00(__int64 a1)
{
  char v1; // dl
  int v3; // ecx
  int v4; // ecx
  unsigned __int16 *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdi
  _BYTE *v9; // rcx
  _BYTE *v10; // rdx
  __int64 v11; // rcx
  char result; // al

  v1 = *(_BYTE *)(a1 + 57);
  v3 = *(_DWORD *)(a1 + 52) - 2;
  if ( v3 && ((v4 = v3 - 1) == 0 || v4 == 9 || *(_DWORD *)(a1 + 52) != 13 && ((v1 - 99) & 0xEF) != 0) )
  {
    v5 = *(unsigned __int16 **)(a1 + 24);
    *(_QWORD *)(a1 + 24) = v5 + 4;
    v6 = *(_QWORD *)(a1 + 1112);
    if ( v6 )
    {
      v8 = a1 + 80;
      v7 = *(_QWORD *)(a1 + 1104) >> 1;
    }
    else
    {
      LODWORD(v6) = a1 + 80;
      LODWORD(v7) = 512;
      v8 = a1 + 80;
    }
    if ( (unsigned int)sub_1E5DD0E1670((int)a1 + 72, v6, v7, *v5, *(_QWORD *)(a1 + 8)) )
      *(_BYTE *)(a1 + 56) = 1;
  }
  else
  {
    v9 = *(_BYTE **)(a1 + 24);
    v8 = a1 + 80;
    v10 = *(_BYTE **)(a1 + 1112);
    if ( !v10 )
      v10 = (_BYTE *)(a1 + 80);
    *(_QWORD *)(a1 + 24) = v9 + 8;
    *v10 = *v9;
    *(_DWORD *)(a1 + 72) = 1;
  }
  v11 = *(_QWORD *)(v8 + 1032);
  result = 1;
  if ( !v11 )
    v11 = v8;
  *(_QWORD *)(a1 + 64) = v11;
  return result;
}

