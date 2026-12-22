// RVA 0x51d7f0  size 108 B  kind function
// class -
// symbol sub_1E5DD11D7F0  category unclassified
// body is Hex-Rays output, unmodified: 0051d7f0.c
// RVA 0x51D7F0  EA 0x1E5DD11D7F0  size 108
// name sub_1E5DD11D7F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11D7F0(__int128 *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  unsigned int *v8; // rcx
  int v9; // eax
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  v11 = *a1;
  v5 = 0;
  v6 = sub_1E5DD0FEBC0((unsigned int **)&v11) - 2;
  if ( !v6 || (v7 = v6 - 1) == 0 || (v8 = nullptr, v7 == 1) )
    v8 = *((unsigned int **)&v11 + 1);
  v9 = sub_1E5DD110DF0(*v8, v8, a2, a3);
  if ( v9 )
    return (unsigned int)(v9 - 15616);
  return v5;
}

