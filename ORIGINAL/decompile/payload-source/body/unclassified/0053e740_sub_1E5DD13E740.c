// RVA 0x53e740  size 124 B  kind function
// class -
// symbol sub_1E5DD13E740  category unclassified
// body is Hex-Rays output, unmodified: 0053e740.c
// RVA 0x53E740  EA 0x1E5DD13E740  size 124
// name sub_1E5DD13E740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD13E740(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  __int64 v5; // rdx
  unsigned __int64 v6; // r9

  v2 = a2 ^ qword_1E5DD3E8AB8;
  v3 = (a1 ^ qword_1E5DD3E8AB8) - (a2 ^ qword_1E5DD3E8AB8);
  v4 = qword_1E5DD3E8AB8 ^ ((a1 ^ qword_1E5DD3E8AB8 ^ a2 ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 63);
  v5 = -(__int64)((-(__int64)v4 | (unsigned __int64)-(__int64)(v4 >> 1)) >> 63);
  v6 = (v2 & v5 | ~(v5 ^ qword_1E5DD3E8AB8) & (unsigned __int64)v3) >> 63;
  return ((-(__int64)(v6 ^ qword_1E5DD3E8AB8) | (unsigned __int64)-(__int64)((v6 ^ qword_1E5DD3E8AB8) >> 1)) >> 63) - 1;
}

