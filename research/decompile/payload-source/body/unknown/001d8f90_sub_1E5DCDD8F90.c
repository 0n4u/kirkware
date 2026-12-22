// RVA 0x1d8f90  size 320 B  kind function
// class -
// symbol sub_1E5DCDD8F90  category unknown
// body is Hex-Rays output, unmodified: 001d8f90.c
// RVA 0x1D8F90  EA 0x1E5DCDD8F90  size 320
// name sub_1E5DCDD8F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD8F90(int a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v5; // rbx
  __int64 v6; // r8
  float v7; // xmm0_4
  __int64 v8; // rax
  float v9; // xmm3_4
  float v10; // xmm4_4
  float v11; // xmm1_4
  float v12; // xmm2_4
  int v13; // eax
  __int64 result; // rax

  v2 = qword_1E5DD3EA8C8;
  v5 = qword_1E5DD3EA8C8;
  if ( *(_QWORD *)(qword_1E5DD3EA8C8 + 19224) != a2 )
  {
    sub_1E5DCDD8E50(a2);
    v2 = qword_1E5DD3EA8C8;
  }
  v6 = *(int *)(a2 + 344);
  *(_DWORD *)(v5 + 19236) = *(_DWORD *)(v5 + 18828);
  *(_DWORD *)(v5 + 19232) = a1;
  *(_DWORD *)(v5 + 19280) = v6;
  *(_DWORD *)(a2 + 4 * v6 + 928) = a1;
  if ( *(_DWORD *)(v5 + 18872) == a1 )
  {
    v7 = *(float *)(a2 + 276);
    v8 = 2 * v6;
    v9 = *(float *)(a2 + 272);
    v10 = *(float *)(v5 + 18904) - v7;
    v11 = *(float *)(v5 + 18912) - v7;
    v12 = *(float *)(v5 + 18908) - v9;
    *(float *)(a2 + 8 * v8 + 936) = *(float *)(v5 + 18900) - v9;
    *(float *)(a2 + 8 * v8 + 940) = v10;
    *(float *)(a2 + 8 * v8 + 944) = v12;
    *(float *)(a2 + 8 * v8 + 948) = v11;
  }
  v13 = *(_DWORD *)(v5 + 16592);
  if ( v13 == 2 || v13 == 3 )
    *(_BYTE *)(v5 + 19299) = 1;
  else
    *(_BYTE *)(v5 + 19298) = 1;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 19224) + 912LL) + 8LL * *(int *)(v2 + 19280) + 968) = 2139095039;
  result = *(_QWORD *)(v2 + 19224);
  *(_DWORD *)(*(_QWORD *)(result + 912) + 8LL * *(int *)(v2 + 19280) + 972) = 2139095039;
  return result;
}

