// RVA 0x1d4720  size 56 B  kind function
// class -
// symbol sub_1E5DCDD4720  category unknown
// body is Hex-Rays output, unmodified: 001d4720.c
// RVA 0x1D4720  EA 0x1E5DCDD4720  size 56
// name sub_1E5DCDD4720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDD4720(int a1, float a2)
{
  if ( !*(_BYTE *)(a1 + qword_1E5DD3EA8C8 + 3664) )
    return 0;
  if ( a2 < 0.0 )
    a2 = *(float *)(qword_1E5DD3EA8C8 + 108);
  return *(float *)(qword_1E5DD3EA8C8 + 4LL * a1 + 14528) >= (float)(a2 * a2);
}

