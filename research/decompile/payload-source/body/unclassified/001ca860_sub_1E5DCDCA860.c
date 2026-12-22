// RVA 0x1ca860  size 107 B  kind function
// class -
// symbol sub_1E5DCDCA860  category unclassified
// body is Hex-Rays output, unmodified: 001ca860.c
// RVA 0x1CA860  EA 0x1E5DCDCA860  size 107
// name sub_1E5DCDCA860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDCA860(float *a1, int a2)
{
  float *v2; // r8

  v2 = *(float **)(qword_1E5DD3EA8C8 + 16456);
  return (a1[3] <= v2[143] || v2[145] <= a1[1] || a1[2] <= v2[142] || v2[144] <= *a1)
      && (!a2 || a2 != *(_DWORD *)(qword_1E5DD3EA8C8 + 16552) && a2 != *(_DWORD *)(qword_1E5DD3EA8C8 + 19232))
      && *(_BYTE *)(qword_1E5DD3EA8C8 + 24496) == 0;
}

