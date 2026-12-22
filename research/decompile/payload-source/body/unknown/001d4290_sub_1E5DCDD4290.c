// RVA 0x1d4290  size 265 B  kind function
// class -
// symbol sub_1E5DCDD4290  category unknown
// body is Hex-Rays output, unmodified: 001d4290.c
// RVA 0x1D4290  EA 0x1E5DCDD4290  size 265
// name sub_1E5DCDD4290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDD4290(unsigned int a1, unsigned int a2, char a3)
{
  __int64 v3; // r9
  char v4; // r10
  unsigned int v6; // r11d
  signed int v7; // eax
  float v8; // xmm0_4
  int v9; // r10d
  float v10; // xmm1_4
  float v11; // xmm2_4

  v3 = qword_1E5DD3EA8C8;
  v4 = a3;
  v6 = a1;
  v7 = a1;
  if ( (a1 & 0xF800) != 0 )
    v7 = sub_1E5DCDC5A80(qword_1E5DD3EA8C8, a1);
  if ( (unsigned int)v7 <= 0x1FF && *(_DWORD *)(v3 + 4LL * v7 + 240) != -1 )
    v7 = *(_DWORD *)(v3 + 4LL * v7 + 240);
  if ( *(_BYTE *)(v3 + 16LL * v7 + 3692) )
  {
    v8 = *(float *)(v3 + 16LL * v7 + 3696);
    if ( v8 >= 0.0 )
    {
      if ( v8 == 0.0 )
        return (unsigned __int8)sub_1E5DCDD63B0(v6, a2) != 0;
      if ( (v4 & 1) != 0 )
      {
        v9 = v4 & 0xE;
        if ( v9 != 2 )
        {
          if ( v9 == 4 )
          {
            v10 = *(float *)(v3 + 112) * 0.72000003;
            v11 = *(float *)(v3 + 116) * 0.80000001;
            goto LABEL_16;
          }
          if ( v9 == 8 )
          {
            v10 = *(float *)(v3 + 112) * 0.72000003;
            v11 = *(float *)(v3 + 116) * 0.30000001;
LABEL_16:
            if ( v8 > v10 && (int)sub_1E5DCDD3D10(v6, v10, v11) > 0 )
              return (unsigned __int8)sub_1E5DCDD63B0(v6, a2) != 0;
            return 0;
          }
        }
        v10 = *(float *)(v3 + 112);
        v11 = *(float *)(v3 + 116);
        goto LABEL_16;
      }
    }
  }
  return 0;
}

