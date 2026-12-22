// RVA 0x4a9fb0  size 60 B  kind function
// class -
// symbol sub_1E5DD0A9FB0  category unclassified
// body is Hex-Rays output, unmodified: 004a9fb0.c
// RVA 0x4A9FB0  EA 0x1E5DD0A9FB0  size 60
// name sub_1E5DD0A9FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A9FB0(__int64 a1)
{
  int v1; // eax
  int v2; // eax
  __int64 result; // rax

  v1 = sub_1E5DD0B06F0(a1);
  if ( !v1 )
    return 2;
  v2 = v1 - 1;
  if ( !v2 )
    return 3;
  result = (unsigned int)(v2 - 1);
  if ( !(_DWORD)result )
    return 0;
  if ( (_DWORD)result != 1 )
    return 3;
  return result;
}

