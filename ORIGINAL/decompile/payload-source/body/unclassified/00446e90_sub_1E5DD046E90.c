// RVA 0x446e90  size 176 B  kind function
// class -
// symbol sub_1E5DD046E90  category unclassified
// body is Hex-Rays output, unmodified: 00446e90.c
// RVA 0x446E90  EA 0x1E5DD046E90  size 176
// name sub_1E5DD046E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD046E90(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int16 v7; // r8
  int v8; // edx
  int v9; // eax
  int v10; // edx
  unsigned int v11; // eax
  int v12; // eax
  int v13; // edx
  unsigned int v14; // eax

  if ( a2 )
  {
    v3 = *(_DWORD *)(a1 + 1288);
    v4 = *(_OWORD *)(a1 + 1232);
    *(_OWORD *)(a2 + 52) = *(_OWORD *)(a1 + 1216);
    v5 = *(_OWORD *)(a1 + 1248);
    *(_OWORD *)(a2 + 68) = v4;
    v6 = *(_OWORD *)(a1 + 1264);
    *(_OWORD *)(a2 + 84) = v5;
    *(_QWORD *)&v5 = *(_QWORD *)(a1 + 1280);
    *(_OWORD *)(a2 + 100) = v6;
    *(_QWORD *)(a2 + 116) = v5;
    *(_DWORD *)(a2 + 124) = v3;
    v7 = *(_WORD *)(a2 + 126);
    v8 = *(_DWORD *)(a2 + 8);
    if ( v7 >= 0 )
    {
      v9 = v8;
      v10 = v8 | 0x800;
      v11 = v9 & 0xFFFFF7FF;
      if ( (v7 & 0x80u) == 0 )
        v10 = v11;
      v12 = v10;
      v13 = v10 | 4;
      v14 = v12 & 0xFFFFFFFB;
      if ( (v7 & 2) == 0 )
        v13 = v14;
      if ( (v7 & 1) != 0 )
        *(_DWORD *)(a2 + 8) = v13 | 1;
      else
        *(_DWORD *)(a2 + 8) = v13 & 0xFFFFFFFE;
    }
    else
    {
      *(_DWORD *)(a2 + 8) = v8 & 0xFFFFE7FA;
      sub_1E5DD047630(a1, a2, 16, 0xFFFFFFFFLL);
    }
  }
}

