// RVA 0x1d44b0  size 120 B  kind function
// class -
// symbol sub_1E5DCDD44B0  category unknown
// body is Hex-Rays output, unmodified: 001d44b0.c
// RVA 0x1D44B0  EA 0x1E5DCDD44B0  size 120
// name sub_1E5DCDD44B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDD44B0(int a1, __int64 a2, char a3)
{
  int v3; // r10d
  float v4; // xmm1_4
  int v5; // r8d
  float v6; // xmm2_4
  bool result; // al

  v3 = a1;
  result = *(_BYTE *)(a1 + qword_1E5DD3EA8C8 + 3664)
        && (v4 = *(float *)(qword_1E5DD3EA8C8 + 4LL * a1 + 14488), v4 >= 0.0)
        && ((v5 = a3 & 1, v4 == 0.0)
         || v5
         && (v6 = *(float *)(qword_1E5DD3EA8C8 + 112), v4 > v6)
         && (int)sub_1E5DCDD3CB0(v4 - *(float *)(qword_1E5DD3EA8C8 + 24), v4, v6, *(float *)(qword_1E5DD3EA8C8 + 116)) > 0)
        && (unsigned __int8)sub_1E5DCDD63B0((unsigned int)(v3 + 655), a2) != 0;
  return result;
}

