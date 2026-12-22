// RVA 0xb15e0  size 112 B  kind function
// class -
// symbol sub_1E5DCCB15E0  category unclassified
// body is Hex-Rays output, unmodified: 000b15e0.c
// RVA 0xB15E0  EA 0x1E5DCCB15E0  size 112
// name sub_1E5DCCB15E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCCB15E0(float *a1, __int64 a2)
{
  if ( *(float *)&dword_1E5DD2FAA50 <= 0.0 )
    *(_QWORD *)a1 = *(_QWORD *)a2;
  else
    sub_1E5DCC3E330(a1, *(float *)a2 / *(float *)&dword_1E5DD2FAA50, *(float *)(a2 + 4) / *(float *)&dword_1E5DD2FAA50);
  return a1;
}

