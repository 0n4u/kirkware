// RVA 0x4d6cd0  size 275 B  kind function
// class -
// symbol sub_1E5DD0D6CD0  category crt-stl
// body is Hex-Rays output, unmodified: 004d6cd0.c
// RVA 0x4D6CD0  EA 0x1E5DD0D6CD0  size 275
// name sub_1E5DD0D6CD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D6CD0(
        unsigned __int64 *a1,
        _BYTE *a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  unsigned int v6; // ebx
  unsigned int v10; // r12d
  unsigned __int64 v11; // r8
  unsigned int v12; // esi
  __int64 v14; // rax
  unsigned __int64 v15; // rax

  v6 = 0;
  v10 = 0;
  if ( a2 )
  {
    if ( a3 )
    {
      *a2 = 0;
      goto LABEL_4;
    }
LABEL_11:
    v12 = 22;
    *(_BYTE *)(a6 + 48) = 1;
    *(_DWORD *)(a6 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a6);
    return v12;
  }
  if ( a3 )
    goto LABEL_11;
LABEL_4:
  if ( a1 )
    *a1 = 0;
  v11 = a5;
  if ( a5 > a3 )
    v11 = a3;
  if ( v11 > 0x7FFFFFFF )
  {
    v12 = 22;
LABEL_23:
    *(_DWORD *)(a6 + 44) = v12;
    *(_BYTE *)(a6 + 48) = 1;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a6);
    return v12;
  }
  v14 = sub_1E5DD0D6DE4(a2, a4, v11, a6);
  if ( v14 == -1 )
  {
    if ( a2 )
      *a2 = 0;
    if ( *(_BYTE *)(a6 + 48) )
      return *(unsigned int *)(a6 + 44);
    return v6;
  }
  else
  {
    v15 = v14 + 1;
    if ( a2 )
    {
      if ( v15 > a3 )
      {
        if ( a5 != -1 )
        {
          *a2 = 0;
          v12 = 34;
          goto LABEL_23;
        }
        v15 = a3;
        v10 = 80;
      }
      a2[v15 - 1] = 0;
    }
    if ( a1 )
      *a1 = v15;
    return v10;
  }
}

