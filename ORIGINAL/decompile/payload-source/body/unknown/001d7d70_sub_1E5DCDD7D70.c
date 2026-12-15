// RVA 0x1d7d70  size 121 B  kind function
// class -
// symbol sub_1E5DCDD7D70  category unknown
// body is Hex-Rays output, unmodified: 001d7d70.c
// RVA 0x1D7D70  EA 0x1E5DCDD7D70  size 121
// name sub_1E5DCDD7D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDD7D70(int a1, __int16 a2)
{
  int v3; // eax
  __int64 v5; // rcx
  _DWORD *i; // rax
  __int64 v7; // rcx

  v3 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19152);
  if ( (a2 & 0x80u) == 0 )
  {
    if ( (a2 & 0x100) != 0 )
    {
      if ( v3 > 0 )
      {
        v5 = 0;
        for ( i = *(_DWORD **)(qword_1E5DD3EA8C8 + 19160); *i != a1; i += 14 )
        {
          if ( ++v5 >= *(int *)(qword_1E5DD3EA8C8 + 19152) )
            return 0;
        }
        return 1;
      }
    }
    else
    {
      v7 = *(int *)(qword_1E5DD3EA8C8 + 19168);
      if ( v3 > (int)v7 && *(_DWORD *)(56 * v7 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) == a1 )
        return 1;
    }
    return 0;
  }
  if ( (a2 & 0x100) != 0 )
    return v3 > 0;
  else
    return v3 > *(_DWORD *)(qword_1E5DD3EA8C8 + 19168);
}

