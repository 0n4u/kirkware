// RVA 0x1e4170  size 67 B  kind function
// class -
// symbol sub_1E5DCDE4170  category unclassified
// body is Hex-Rays output, unmodified: 001e4170.c
// RVA 0x1E4170  EA 0x1E5DCDE4170  size 67
// name sub_1E5DCDE4170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDE4170(__int64 a1, __int64 a2)
{
  char v2; // al

  v2 = BYTE3(qword_1E5DD43E2A0[54 * a2 + 30]);
  if ( BYTE3(qword_1E5DD43E2A0[54 * a1 + 30]) == v2 )
    return *(float *)&qword_1E5DD43E2A0[54 * a1 + 37] > *(float *)&qword_1E5DD43E2A0[54 * a2 + 37];
  else
    return v2 == 0;
}

