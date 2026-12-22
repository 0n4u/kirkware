// RVA 0x4eca84  size 150 B  kind function
// class -
// symbol sub_1E5DD0ECA84  category crt-stl
// body is Hex-Rays output, unmodified: 004eca84.c
// RVA 0x4ECA84  EA 0x1E5DD0ECA84  size 150
// name sub_1E5DD0ECA84
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

BOOL __fastcall sub_1E5DD0ECA84(_DWORD *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  __int16 *v5; // rdx
  int v6; // ecx
  int i; // r9d
  __int16 v8; // r8
  BOOL result; // eax

  v3 = sub_1E5DD0DE8B8((__int64)a1, a2);
  v4 = -1;
  v5 = *(__int16 **)(v3 + 152);
  do
    ++v4;
  while ( v5[v4] );
  v6 = 2;
  *(_DWORD *)(v3 + 176) = v4 == 3;
  if ( v4 != 3 )
  {
    for ( i = 0; ; ++i )
    {
      v8 = *v5++;
      if ( (unsigned __int16)(v8 - 65) > 0x19u && (unsigned __int16)(v8 - 97) > 0x19u )
        break;
    }
    v6 = i;
  }
  *(_DWORD *)(v3 + 172) = v6;
  result = EnumSystemLocalesW(sub_1E5DD0ECD60, 1u);
  if ( (*(_BYTE *)a1 & 4) == 0 )
    *a1 = 0;
  return result;
}

