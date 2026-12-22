// RVA 0x1d6870  size 163 B  kind function
// class -
// symbol sub_1E5DCDD6870  category unknown
// body is Hex-Rays output, unmodified: 001d6870.c
// RVA 0x1D6870  EA 0x1E5DCDD6870  size 163
// name sub_1E5DCDD6870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD6870(float a1, float a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  float v4; // xmm1_4

  result = qword_1E5DD3EA8C8;
  v3 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( !*(_BYTE *)(v3 + 187) )
  {
    if ( a1 == 0.0 )
    {
      if ( a2 < 0.0 )
        a2 = *(float *)(qword_1E5DD3EA8C8 + 14652);
      v4 = a2 + *(float *)(v3 + 264);
    }
    else
    {
      v4 = (float)((float)((float)((float)(*(float *)(v3 + 32) - *(float *)(v3 + 132)) + a1) + fmaxf(0.0, a2))
                 + *(float *)(v3 + 332))
         + *(float *)(v3 + 328);
    }
    *(float *)(v3 + 256) = v4;
    *(_DWORD *)(v3 + 260) = *(_DWORD *)(v3 + 268);
    result = *(unsigned int *)(v3 + 316);
    *(_QWORD *)(v3 + 296) = *(_QWORD *)(v3 + 304);
    *(_DWORD *)(v3 + 312) = result;
    *(_BYTE *)(v3 + 320) = 1;
  }
  return result;
}

