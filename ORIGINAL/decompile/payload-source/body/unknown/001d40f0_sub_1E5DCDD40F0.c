// RVA 0x1d40f0  size 286 B  kind function
// class -
// symbol sub_1E5DCDD40F0  category unknown
// body is Hex-Rays output, unmodified: 001d40f0.c
// RVA 0x1D40F0  EA 0x1E5DCDD40F0  size 286
// name sub_1E5DCDD40F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDD40F0(unsigned int a1, int a2, __int16 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  _WORD *v9; // rdx

  if ( (a3 & 0x2000) != 0 && !*(_QWORD *)(qword_1E5DD3EA8C8 + 19224) )
    return 0;
  if ( (a3 & 0x1000) != 0 )
    return 1;
  v6 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( (a3 & 0x100) == 0 )
  {
    if ( (a3 & 0x400) != 0 )
      v8 = 2;
    else
      v8 = (a3 & 0x200) != 0 ? 0xFE : 0;
    goto LABEL_21;
  }
  v7 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
  if ( !a2 || *(_DWORD *)(qword_1E5DD3EA8C8 + 16552) != a2 )
  {
    if ( v7 && *(_QWORD *)(v7 + 888) == *(_QWORD *)(v6 + 888) )
    {
      v8 = 3;
      while ( v7 != v6 )
      {
        if ( *(_QWORD *)(v7 + 888) == v7 )
          return 0;
        v7 = *(_QWORD *)(v7 + 872);
        ++v8;
        if ( !v7 )
          return 0;
      }
      if ( v8 != 255 )
        goto LABEL_21;
    }
    return 0;
  }
  v8 = 1;
LABEL_21:
  v9 = sub_1E5DCDD3FD0(a1);
  if ( (unsigned int)(a2 - 1) > 0xFFFFFFFD )
    a2 = *(_DWORD *)(qword_1E5DD3EA8C8 + 18828);
  if ( v8 < *((unsigned __int8 *)v9 + 4) )
  {
    *((_DWORD *)v9 + 3) = a2;
    *((_BYTE *)v9 + 4) = v8;
  }
  return *((_DWORD *)v9 + 2) == a2;
}

