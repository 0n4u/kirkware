// RVA 0x227500  size 133 B  kind function
// class -
// symbol sub_1E5DCE27500  category unclassified
// body is Hex-Rays output, unmodified: 00227500.c
// RVA 0x227500  EA 0x1E5DCE27500  size 133
// name sub_1E5DCE27500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE27500(__int64 a1)
{
  int v2; // xmm0_4
  int v3; // xmm1_4
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  char result; // al

  sub_1E5DCE27B60();
  v2 = *(_DWORD *)(a1 + 168);
  v3 = *(_DWORD *)(a1 + 172);
  v4 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v5 = *(_QWORD *)(v4 + 16456);
  *(_DWORD *)(v5 + 280) = v2;
  *(_DWORD *)(v5 + 284) = v3;
  *(_BYTE *)(*(_QWORD *)(v4 + 16456) + 184LL) = 1;
  v6 = *(_QWORD *)(v4 + 16456);
  *(_QWORD *)(v6 + 256) = *(_QWORD *)(a1 + 4);
  *(_BYTE *)(v6 + 321) = 1;
  result = sub_1E5DCE0CA60((float *)(a1 + 12));
  *(_BYTE *)a1 = 0;
  return result;
}

