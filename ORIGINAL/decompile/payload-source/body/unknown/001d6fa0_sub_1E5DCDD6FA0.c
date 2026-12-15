// RVA 0x1d6fa0  size 315 B  kind function
// class -
// symbol sub_1E5DCDD6FA0  category unknown
// body is Hex-Rays output, unmodified: 001d6fa0.c
// RVA 0x1D6FA0  EA 0x1E5DCDD6FA0  size 315
// name sub_1E5DCDD6FA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDD6FA0()
{
  __int64 v0; // rsi
  __int64 v1; // rdi
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 result; // rax
  float v5; // xmm0_4
  float v6; // xmm0_4

  v0 = qword_1E5DD3EA8C8;
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  sub_1E5DCDDEEE0(qword_1E5DD3EA8C8 + 19136, (unsigned int)(*(_DWORD *)(qword_1E5DD3EA8C8 + 19136) + 1));
  v2 = *(_QWORD *)(v0 + 19144);
  v3 = 56LL * *(int *)(v0 + 19136);
  *(_DWORD *)(v3 + v2 - 56) = *(_DWORD *)(v1 + 16);
  *(_QWORD *)(v3 + v2 - 52) = *(_QWORD *)(v1 + 256);
  *(_QWORD *)(v3 + v2 - 36) = *(_QWORD *)(v1 + 264);
  *(_QWORD *)(v3 + v2 - 44) = *(_QWORD *)(v1 + 280);
  *(_DWORD *)(v3 + v2 - 28) = *(_DWORD *)(v1 + 324);
  *(_DWORD *)(v3 + v2 - 24) = *(_DWORD *)(v1 + 332);
  *(_QWORD *)(v3 + v2 - 20) = *(_QWORD *)(v1 + 296);
  *(_DWORD *)(v3 + v2 - 12) = *(_DWORD *)(v1 + 312);
  *(_DWORD *)(v3 + v2 - 8) = *(_DWORD *)(v0 + 16556);
  *(_BYTE *)(v3 + v2 - 3) = *(_DWORD *)(v0 + 16532) != 0;
  *(_BYTE *)(v3 + v2 - 2) = *(_BYTE *)(v1 + 320);
  *(_BYTE *)(v3 + v2 - 4) = *(_BYTE *)(v0 + 16604);
  result = 0;
  *(_BYTE *)(v3 + v2 - 1) = 1;
  v5 = *(float *)(v1 + 256) - *(float *)(v1 + 32);
  *(_QWORD *)(v1 + 296) = 0;
  v6 = v5 - *(float *)(v1 + 328);
  *(float *)(v1 + 332) = v6;
  *(float *)(v1 + 324) = v6;
  *(_QWORD *)(v1 + 280) = *(_QWORD *)(v1 + 256);
  if ( *(_BYTE *)(v0 + 24496) )
    *(_DWORD *)(v0 + 24544) = -8388609;
  return result;
}

