// RVA 0x43d9c0  size 173 B  kind function
// class -
// symbol sub_1E5DD03D9C0  category unclassified
// body is Hex-Rays output, unmodified: 0043d9c0.c
// RVA 0x43D9C0  EA 0x1E5DD03D9C0  size 173
// name sub_1E5DD03D9C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03D9C0(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  char *v3; // rbx
  __int64 result; // rax
  int v7; // r8d
  char v8; // dl
  int v9; // ecx

  v3 = (char *)(a2 + 1);
  result = sub_1E5DCFE8520(a1, (__int64)"%u.%u", *a2 / 0x28u, *a2 % 0x28u);
  if ( !(_DWORD)result && (unsigned __int64)v3 < a3 )
  {
    while ( 2 )
    {
      v7 = 0;
      do
      {
        if ( (v7 & 0xFF000000) != 0 )
          return 0;
        v8 = *v3;
        v9 = *v3++ & 0x7F;
        v7 = (v7 << 7) | v9;
      }
      while ( v8 < 0 );
      result = sub_1E5DCFE8520(a1, (__int64)".%u", v7);
      if ( (unsigned __int64)v3 < a3 )
        continue;
      break;
    }
  }
  return result;
}

