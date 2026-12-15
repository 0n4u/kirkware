// RVA 0x39a80  size 168 B  kind function
// class -
// symbol sub_1E5DCC39A80  category unknown
// body is Hex-Rays output, unmodified: 00039a80.c
// RVA 0x39A80  EA 0x1E5DCC39A80  size 168
// name sub_1E5DCC39A80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC39A80(__int64 a1, __int64 a2)
{
  int v3; // edx
  unsigned __int64 v4; // r8
  const void *v5; // rdx
  size_t v6; // r8
  __int64 v7; // r9

  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  v3 = *(_DWORD *)(a1 + 112);
  if ( (v3 & 0x22) == 2 || (v4 = **(_QWORD **)(a1 + 64)) == 0 )
  {
    if ( (v3 & 4) != 0 || (v7 = **(_QWORD **)(a1 + 56)) == 0 )
    {
      v6 = 0;
      v5 = nullptr;
    }
    else
    {
      v5 = **(const void ***)(a1 + 24);
      v6 = v7 + **(int **)(a1 + 80) - (_QWORD)v5;
    }
  }
  else
  {
    v5 = **(const void ***)(a1 + 32);
    if ( v4 < *(_QWORD *)(a1 + 104) )
      v4 = *(_QWORD *)(a1 + 104);
    v6 = v4 - (_QWORD)v5;
  }
  if ( v5 )
    sub_1E5DCC2A700(a2, v5, v6);
  return a2;
}

