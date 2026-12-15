// RVA 0x1c70c0  size 170 B  kind function
// class -
// symbol sub_1E5DCDC70C0  category unknown
// body is Hex-Rays output, unmodified: 001c70c0.c
// RVA 0x1C70C0  EA 0x1E5DCDC70C0  size 170
// name sub_1E5DCDC70C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC70C0(int a1, unsigned int a2)
{
  return (int)(float)((float)((float)((unsigned __int8)a2 - (unsigned __int8)a1) * (float)((float)HIBYTE(a2) / 255.0))
                    + (float)(unsigned __int8)a1)
       | (((((int)(float)((float)((float)(BYTE2(a2) - BYTE2(a1)) * (float)((float)HIBYTE(a2) / 255.0)) + (float)BYTE2(a1))
           | 0xFF00) << 8)
         | (unsigned int)(int)(float)((float)((float)(BYTE1(a2) - BYTE1(a1)) * (float)((float)HIBYTE(a2) / 255.0))
                                    + (float)BYTE1(a1))) << 8);
}

