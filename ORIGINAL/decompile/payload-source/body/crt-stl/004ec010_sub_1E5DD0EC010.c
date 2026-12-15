// RVA 0x4ec010  size 152 B  kind function
// class -
// symbol sub_1E5DD0EC010  category crt-stl
// body is Hex-Rays output, unmodified: 004ec010.c
// RVA 0x4EC010  EA 0x1E5DD0EC010  size 152
// name sub_1E5DD0EC010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EC010(__int64 a1)
{
  __int16 *v1; // rdx
  __int64 v2; // r8
  int v4; // ecx
  int v5; // r9d
  __int16 v6; // r8
  __int64 result; // rax

  v1 = *(__int16 **)a1;
  v2 = -1;
  do
    ++v2;
  while ( v1[v2] );
  *(_DWORD *)(a1 + 24) = v2 == 3;
  if ( v2 == 3 )
  {
    v4 = 2;
  }
  else
  {
    v5 = 0;
    if ( v1 )
    {
      while ( 1 )
      {
        v6 = *v1++;
        if ( (unsigned __int16)(v6 - 65) > 0x19u && (unsigned __int16)(v6 - 97) > 0x19u )
          break;
        ++v5;
      }
      v4 = v5;
    }
    else
    {
      v4 = 0;
    }
  }
  *(_DWORD *)(a1 + 20) = v4;
  result = sub_1E5DD0E2870((__int64)sub_1E5DD0EC39C, 3u, 0, 0);
  if ( (*(_BYTE *)(a1 + 16) & 4) == 0 )
    *(_DWORD *)(a1 + 16) = 0;
  return result;
}

