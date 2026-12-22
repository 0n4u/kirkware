// RVA 0x1d3d10  size 201 B  kind function
// class -
// symbol sub_1E5DCDD3D10  category unknown
// body is Hex-Rays output, unmodified: 001d3d10.c
// RVA 0x1D3D10  EA 0x1E5DCDD3D10  size 201
// name sub_1E5DCDD3D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD3D10(unsigned int a1, float a2, float a3)
{
  __int64 v3; // r9
  signed int v5; // eax
  float v6; // xmm0_4
  float v7; // xmm1_4
  int v9; // eax
  int v10; // ecx

  v3 = qword_1E5DD3EA8C8;
  v5 = a1;
  if ( (a1 & 0xF800) != 0 )
    v5 = sub_1E5DCDC5A80(qword_1E5DD3EA8C8, a1);
  if ( (unsigned int)v5 <= 0x1FF && *(_DWORD *)(v3 + 4LL * v5 + 240) != -1 )
    v5 = *(_DWORD *)(v3 + 4LL * v5 + 240);
  if ( !*(_BYTE *)(v3 + 16LL * v5 + 3692) )
    return 0;
  v6 = *(float *)(v3 + 16LL * v5 + 3696);
  v7 = v6 - *(float *)(v3 + 24);
  if ( v6 == 0.0 )
    return 1;
  if ( v7 >= v6 )
    return 0;
  if ( a3 > 0.0 )
  {
    v9 = -1;
    if ( a2 <= v7 )
      v10 = (int)(float)((float)(v7 - a2) / a3);
    else
      v10 = -1;
    if ( a2 <= v6 )
      v9 = (int)(float)((float)(v6 - a2) / a3);
    return (unsigned int)(v9 - v10);
  }
  else
  {
    return a2 > v7 && v6 >= a2;
  }
}

