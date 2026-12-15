// RVA 0x1d3750  size 243 B  kind function
// class -
// symbol sub_1E5DCDD3750  category unknown
// body is Hex-Rays output, unmodified: 001d3750.c
// RVA 0x1D3750  EA 0x1E5DCDD3750  size 243
// name sub_1E5DCDD3750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD3750(__int64 a1, float *a2, int a3)
{
  __int64 result; // rax
  float v5; // xmm3_4
  float v6; // xmm4_4
  char v7; // cl
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  float *v11; // rcx

  if ( !a3 || (result = (unsigned int)*(char *)(a1 + 221), ((unsigned int)result & a3) != 0) )
  {
    v5 = *(float *)(a1 + 48);
    v6 = *(float *)(a1 + 52);
    *(_DWORD *)(a1 + 220) = *(_DWORD *)(a1 + 220) & 0xFFFF00FF | (((*(_DWORD *)(a1 + 220) >> 8) & 0xF1) << 8);
    v7 = 0;
    result = 0;
    if ( *a2 <= 0.0 )
      result = 2;
    *(_BYTE *)(a1 + 208) = result;
    if ( a2[1] <= 0.0 )
      v7 = 2;
    *(_BYTE *)(a1 + 209) = v7;
    v8 = *a2;
    if ( *a2 > 0.0 )
    {
      result = (unsigned int)(int)v8;
      v9 = (float)(int)v8;
      *(float *)(a1 + 48) = v9;
    }
    else
    {
      *(_BYTE *)(a1 + 210) = 0;
      v9 = v5;
    }
    v10 = a2[1];
    v11 = (float *)(a1 + 52);
    if ( v10 > 0.0 )
    {
      result = (unsigned int)(int)v10;
      *v11 = (float)(int)v10;
    }
    else
    {
      *(_BYTE *)(a1 + 210) = 0;
    }
    if ( (v5 != v9 || v6 != *v11) && (*(_DWORD *)(a1 + 20) & 0x100) == 0 && *(float *)(qword_1E5DD3EA8C8 + 24340) <= 0.0 )
    {
      result = *(unsigned int *)(qword_1E5DD3EA8C8 + 28);
      *(_DWORD *)(qword_1E5DD3EA8C8 + 24340) = result;
    }
  }
  return result;
}

