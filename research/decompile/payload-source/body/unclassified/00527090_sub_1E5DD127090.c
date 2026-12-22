// RVA 0x527090  size 117 B  kind function
// class -
// symbol sub_1E5DD127090  category unclassified
// body is Hex-Rays output, unmodified: 00527090.c
// RVA 0x527090  EA 0x1E5DD127090  size 117
// name sub_1E5DD127090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD127090(_OWORD *a1, _OWORD *a2)
{
  _OWORD *v2; // rcx
  __int128 v3; // xmm0
  _OWORD *v4; // rdx
  __int64 result; // rax

  *a1 = *a2;
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  v2 = a1 + 8;
  v3 = a2[7];
  v4 = a2 + 8;
  *(v2 - 1) = v3;
  *v2 = *v4;
  v2[1] = v4[1];
  v2[2] = v4[2];
  v2[3] = v4[3];
  v2[4] = v4[4];
  result = *((_QWORD *)v4 + 10);
  *((_QWORD *)v2 + 10) = result;
  return result;
}

