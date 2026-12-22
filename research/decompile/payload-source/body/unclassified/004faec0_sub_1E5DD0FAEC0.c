// RVA 0x4faec0  size 152 B  kind function
// class -
// symbol sub_1E5DD0FAEC0  category unclassified
// body is Hex-Rays output, unmodified: 004faec0.c
// RVA 0x4FAEC0  EA 0x1E5DD0FAEC0  size 152
// name sub_1E5DD0FAEC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FAEC0(int a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v4; // rdi
  int v5; // eax

  v2 = a2;
  if ( byte_1E5DD3E6391 != 2 || byte_1E5DD3E6390 != 7 )
    return 4294967159LL;
  if ( !a2 )
    return 0;
  while ( 1 )
  {
    v4 = v2;
    if ( v2 > 0x400 )
      v4 = 1024;
    v5 = sub_1E5DD0F9770((int)dword_1E5DD3E66E8, a1, v4);
    if ( v5 )
      break;
    a1 += v4;
    v2 -= v4;
    if ( !v2 )
      return 0;
  }
  return sub_1E5DD0F9D70(v5);
}

