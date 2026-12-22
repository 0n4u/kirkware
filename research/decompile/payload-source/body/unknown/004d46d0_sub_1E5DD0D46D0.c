// RVA 0x4d46d0  size 640 B  kind function
// class -
// symbol sub_1E5DD0D46D0  category unknown
// body is Hex-Rays output, unmodified: 004d46d0.c
// RVA 0x4D46D0  EA 0x1E5DD0D46D0  size 640
// name sub_1E5DD0D46D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D46D0(unsigned int a1, __int64 a2, int a3, _BYTE *a4)
{
  int v5; // ebx
  int v7; // esi
  int v9; // ecx
  int v10; // edi
  unsigned int v11; // eax
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  int v16; // eax
  int v17; // eax
  int v18; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  *a4 = 0;
  v7 = a3;
  if ( *(char *)(qword_1E5DD3E5CD0[(__int64)(int)a1 >> 6] + 72LL * (a1 & 0x3F) + 56) >= 0 )
    return 0;
  if ( (a3 & 0x74000) == 0 )
  {
    v18 = 0;
    if ( (unsigned int)sub_1E5DD0D9D74(&v18) )
      invalid_parameter_noinfo_noreturn();
    if ( (v18 & 0x74000) != 0 )
      v7 |= v18 & 0x74000;
    else
      v7 |= 0x4000u;
  }
  v9 = v7 & 0x74000;
  v10 = 2;
  if ( (v7 & 0x74000) == 0x4000 )
  {
    *a4 = 0;
    goto LABEL_15;
  }
  if ( ((v9 - 0x10000) & 0xFFFFBFFF) == 0 )
  {
    if ( (v7 & 0x301) != 0x301 )
      goto LABEL_15;
LABEL_13:
    *a4 = 2;
    goto LABEL_15;
  }
  if ( ((v9 - 0x20000) & 0xFFFFBFFF) == 0 )
    goto LABEL_13;
  if ( ((v9 - 0x40000) & 0xFFFFBFFF) == 0 )
    *a4 = 1;
LABEL_15:
  if ( (v7 & 0x70000) == 0 || (*(_BYTE *)a2 & 0x40) != 0 )
    return 0;
  v11 = *(_DWORD *)(a2 + 4) & 0xC0000000;
  if ( v11 != 0x40000000 )
  {
    if ( v11 == 0x80000000 )
      goto LABEL_32;
    if ( v11 != -1073741824 )
      return 0;
  }
  if ( *(_DWORD *)(a2 + 8) != 1 && *(_DWORD *)(a2 + 8) != 2 )
  {
    if ( *(_DWORD *)(a2 + 8) != 3 && *(_DWORD *)(a2 + 8) != 4 )
    {
      if ( *(_DWORD *)(a2 + 8) != 5 )
        return 0;
      goto LABEL_25;
    }
    if ( sub_1E5DD0D7A2C(a1, 0, 2) )
    {
      if ( sub_1E5DD0D7A2C(a1, 0, 0) == -1 )
        return *(unsigned int *)sub_1E5DD0C5C70();
      if ( (*(_DWORD *)(a2 + 4) & 0x80000000) == 0 )
        return 0;
LABEL_32:
      v18 = 0;
      v16 = sub_1E5DD0DA4D4(a1, &v18, 3);
      if ( v16 == -1 )
        return *(unsigned int *)sub_1E5DD0C5C70();
      if ( v16 != 2 )
      {
        if ( v16 != 3 )
          goto LABEL_42;
        if ( v18 == 12565487 )
        {
          *a4 = 1;
          return 0;
        }
      }
      if ( (unsigned __int16)v18 == 65534 )
      {
        *(_DWORD *)sub_1E5DD0C5C70() = 22;
        return *(unsigned int *)sub_1E5DD0C5C70();
      }
      if ( (unsigned __int16)v18 == 65279 )
      {
        if ( sub_1E5DD0D7A2C(a1, 2, 0) != -1 )
        {
          *a4 = 2;
          return 0;
        }
        return *(unsigned int *)sub_1E5DD0C5C70();
      }
LABEL_42:
      if ( sub_1E5DD0D7A2C(a1, 0, 0) != -1 )
        return 0;
      return *(unsigned int *)sub_1E5DD0C5C70();
    }
  }
LABEL_25:
  v12 = (char)*a4;
  v18 = 0;
  v13 = v12 - 1;
  if ( !v13 )
  {
    v10 = 3;
    v14 = 12565487;
LABEL_45:
    v18 = v14;
    while ( 1 )
    {
      v17 = sub_1E5DD0DB160(a1, (char *)&v18 + v5, (unsigned int)(v10 - v5));
      if ( v17 == -1 )
        break;
      v5 += v17;
      if ( v10 <= v5 )
        return 0;
    }
    return *(unsigned int *)sub_1E5DD0C5C70();
  }
  if ( v13 == 1 )
  {
    v14 = 65279;
    goto LABEL_45;
  }
  return 0;
}

