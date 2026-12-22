// RVA 0x4be35c  size 30 B  kind function
// class -
// symbol sub_1E5DD0BE35C  category unclassified
// body is Hex-Rays output, unmodified: 004be35c.c
// RVA 0x4BE35C  EA 0x1E5DD0BE35C  size 30
// name sub_1E5DD0BE35C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool sub_1E5DD0BE35C()
{
  __int64 v0; // rcx
  bool result; // al

  v0 = sub_1E5DD0BE4CC();
  result = 0;
  if ( v0 )
    return *(_DWORD *)(v0 + 48) > 0;
  return result;
}

