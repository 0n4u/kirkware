// RVA 0x48b6d0  size 292 B  kind function
// class -
// symbol sub_1E5DD08B6D0  category unclassified
// body is Hex-Rays output, unmodified: 0048b6d0.c
// RVA 0x48B6D0  EA 0x1E5DD08B6D0  size 292
// name sub_1E5DD08B6D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD08B6D0(__int64 a1, int a2)
{
  __int64 v3; // r9
  int v4; // ecx
  int v5; // eax

  v3 = a2 & 0x1F;
  if ( (unsigned int)v3 > 9 || (a2 & 0x7FFFFFE0) != 0 )
    return 1;
  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 20) = 3;
  *(_DWORD *)(a1 + 28) = 2;
  *(_DWORD *)a1 = 1 << *((_BYTE *)&qword_1E5DD1CB600[39] + v3);
  if ( (unsigned int)v3 > 3 )
  {
    *(_DWORD *)(a1 + 32) = 2;
    *(_DWORD *)(a1 + 40) = 20;
    if ( (_DWORD)v3 == 4 )
    {
      v5 = 16;
    }
    else
    {
      v5 = 64;
      if ( (_DWORD)v3 == 5 )
        v5 = 32;
    }
    v4 = 0;
  }
  else
  {
    v4 = *((unsigned __int8 *)&qword_1E5DD1CB600[40] + v3 + 4);
    *(_DWORD *)(a1 + 32) = 1;
    *(_DWORD *)(a1 + 40) = ((a2 & 0x1F) != 0) + 3;
    v5 = 273;
    if ( (unsigned int)v3 <= 1 )
      v5 = 128;
  }
  *(_DWORD *)(a1 + 36) = v5;
  *(_DWORD *)(a1 + 44) = v4;
  if ( a2 < 0 )
  {
    *(_DWORD *)(a1 + 32) = 2;
    *(_DWORD *)(a1 + 40) = 20;
    if ( (((_DWORD)v3 - 3) & 0xFFFFFFFD) != 0 )
    {
      *(_DWORD *)(a1 + 36) = 273;
      *(_DWORD *)(a1 + 44) = 512;
      return 0;
    }
    *(_DWORD *)(a1 + 36) = 192;
    *(_DWORD *)(a1 + 44) = 0;
  }
  return 0;
}

