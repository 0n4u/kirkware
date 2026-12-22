// RVA 0x5627f0  size 125 B  kind function
// class -
// symbol sub_1E5DD1627F0  category unclassified
// body is Hex-Rays output, unmodified: 005627f0.c
// RVA 0x5627F0  EA 0x1E5DD1627F0  size 125
// name sub_1E5DD1627F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1627F0(unsigned __int8 **a1, unsigned __int8 *a2, int *a3)
{
  unsigned __int64 v3; // rbx
  int v5; // eax
  unsigned __int64 v7; // r8
  __int64 v8; // r9
  int v9; // edx
  unsigned __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  unsigned __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  char v15; // [rsp+28h] [rbp-20h]
  __int64 v16; // [rsp+30h] [rbp-18h]

  v3 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v5 = sub_1E5DD11E3D0(a1, a2, (__int64)&v14);
  if ( v5 )
    return (unsigned int)(v5 - 9472);
  *a3 = 0;
  v7 = v14;
  if ( v14 )
  {
    v8 = v16;
    v9 = 0;
    v10 = 0;
    do
    {
      if ( v10 >= 0x20 )
        break;
      v11 = *(unsigned __int8 *)(v3 + v8);
      ++v3;
      v12 = v11 << v10;
      v10 += 8LL;
      v13 = v9 | v12;
      *a3 = v13;
      v9 = v13;
    }
    while ( v3 < v7 );
  }
  return 0;
}

