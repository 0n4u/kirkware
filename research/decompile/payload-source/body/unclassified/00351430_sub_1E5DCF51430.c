// RVA 0x351430  size 441 B  kind function
// class -
// symbol sub_1E5DCF51430  category unclassified
// body is Hex-Rays output, unmodified: 00351430.c
// RVA 0x351430  EA 0x1E5DCF51430  size 441
// name sub_1E5DCF51430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF51430(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  char v3; // al
  bool v4; // cc
  unsigned int v5; // edi
  int v6; // eax
  int v7; // eax
  int v8; // edx
  int v9; // eax
  int v10; // ecx
  unsigned int v11; // ecx
  __int64 result; // rax
  int v13; // eax

  if ( !a1 )
    return 4294967294LL;
  v1 = *(_QWORD *)(a1 + 48);
  if ( !v1 || *(_QWORD *)v1 != a1 )
    return 4294967294LL;
  v2 = *(_DWORD *)(v1 + 8);
  if ( v2 == 1 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    while ( v2 != 2 )
    {
      if ( v2 >= 10 )
        goto LABEL_19;
    }
    if ( *(_BYTE *)(v1 + 44) )
      v3 = sub_1E5DCF52290(v1);
    else
      v3 = sub_1E5DCF51D30(v1);
    if ( v3 )
      return 4294967292LL;
    if ( *(_DWORD *)(v1 + 1092) != *(_DWORD *)(v1 + 64080) + 1 || *(_DWORD *)(v1 + 16) )
      return 0;
    v4 = *(_DWORD *)(v1 + 52) < 3;
    v5 = ~*(_DWORD *)(v1 + 3184);
    *(_DWORD *)(v1 + 3184) = v5;
    if ( !v4 )
    {
      v6 = sub_1E5DD0CBFC0(2);
      sub_1E5DCDC43C0(v6, (int)" {0x%08x, 0x%08x}", *(unsigned int *)(v1 + 3176), v5);
    }
    if ( *(int *)(v1 + 52) >= 2 )
    {
      v7 = sub_1E5DD0CBFC0(2);
      sub_1E5DCDC43C0(v7, (int)byte_1E5DD263FF0);
    }
    v8 = *(_DWORD *)(v1 + 3184);
    if ( v8 != *(_DWORD *)(v1 + 3176) )
      return 4294967292LL;
    v10 = (unsigned __int64)*(unsigned int *)(v1 + 3188) >> 31;
    v9 = 2 * *(_DWORD *)(v1 + 3188);
    *(_DWORD *)(v1 + 8) = 14;
    *(_DWORD *)(v1 + 3188) = v8 ^ (v9 | v10);
LABEL_19:
    v11 = sub_1E5DCF57060(v1);
    if ( v11 == 4 )
      break;
    v2 = *(_DWORD *)(v1 + 8);
    if ( v2 != 2 )
      return v11;
  }
  if ( *(int *)(v1 + 52) >= 3 )
  {
    v13 = sub_1E5DD0CBFC0(2);
    sub_1E5DCDC43C0(
      v13,
      (int)"\n    combined CRCs: stored = 0x%08x, computed = 0x%08x",
      *(unsigned int *)(v1 + 3180),
      *(unsigned int *)(v1 + 3188));
  }
  result = 4;
  if ( *(_DWORD *)(v1 + 3188) != *(_DWORD *)(v1 + 3180) )
    return 4294967292LL;
  return result;
}

