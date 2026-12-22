// RVA 0x3d2170  size 178 B  kind function
// class -
// symbol sub_1E5DCFD2170  category unclassified
// body is Hex-Rays output, unmodified: 003d2170.c
// RVA 0x3D2170  EA 0x1E5DCFD2170  size 178
// name sub_1E5DCFD2170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD2170(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned int v3; // ebx
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // r9
  _BYTE *v8; // r8
  unsigned __int8 *v9; // rdx
  int v10; // eax
  int v11; // eax
  int v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  v4 = *(unsigned __int16 *)(a1 + 8) >> 1;
  v5 = sub_1E5DCF7CD80(a2, 1, 0, v4 + 1, 0, &v12);
  v6 = v5;
  if ( v12 )
    return 0;
  if ( v4 )
  {
    v8 = (_BYTE *)v5;
    v9 = (unsigned __int8 *)(v2 - 1);
    do
    {
      v10 = v9[1];
      v9 += 2;
      v11 = *v9 | (v10 << 8);
      if ( !v11 )
        break;
      if ( (unsigned int)(v11 - 32) > 0x5F )
        LOBYTE(v11) = 63;
      ++v3;
      *v8++ = v11;
    }
    while ( v3 < v4 );
  }
  *(_BYTE *)(v3 + v6) = 0;
  return v6;
}

