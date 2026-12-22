// RVA 0x3d20c0  size 170 B  kind function
// class -
// symbol sub_1E5DCFD20C0  category unclassified
// body is Hex-Rays output, unmodified: 003d20c0.c
// RVA 0x3D20C0  EA 0x1E5DCFD20C0  size 170
// name sub_1E5DCFD20C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD20C0(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  unsigned __int8 *v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // r8
  _BYTE *v8; // rdx
  int v9; // eax
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 8);
  v3 = *(unsigned __int8 **)(a1 + 16);
  v4 = 0;
  v5 = sub_1E5DCF7CD80(a2, 1, 0, v2 + 1, 0, &v10);
  v6 = v5;
  if ( v10 )
    return 0;
  if ( v2 )
  {
    v8 = (_BYTE *)v5;
    do
    {
      v9 = *v3++;
      if ( !v9 )
        break;
      if ( (unsigned int)(v9 - 32) > 0x5F )
        LOBYTE(v9) = 63;
      ++v4;
      *v8++ = v9;
    }
    while ( v4 < v2 );
  }
  *(_BYTE *)(v4 + v6) = 0;
  return v6;
}

