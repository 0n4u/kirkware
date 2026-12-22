// RVA 0x239d70  size 209 B  kind function
// class -
// symbol ax::NodeEditor::Detail::NavigateAnimation::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 00239d70.c
// RVA 0x239D70  EA 0x1E5DCE39D70  size 209
// name ax::NodeEditor::Detail::NavigateAnimation::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::NavigateAnimation::vfunc4(__int64 a1, float a2)
{
  __int64 v2; // r9
  float v3; // xmm4_4
  float v4; // xmm0_4
  float v5; // xmm3_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  __int64 v9; // rcx
  __int64 result; // rax
  float *v11; // r9
  float v12[4]; // [rsp+20h] [rbp-28h] BYREF
  float v13[6]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v3 = (float)(a2 - 2.0) * a2;
  v4 = *(float *)(a1 + 64);
  v5 = *(float *)(a1 + 44) - (float)((float)(*(float *)(a1 + 60) - *(float *)(a1 + 44)) * v3);
  v6 = *(float *)(a1 + 48);
  v12[0] = *(float *)(a1 + 40) - (float)((float)(*(float *)(a1 + 56) - *(float *)(a1 + 40)) * v3);
  v7 = *(float *)(a1 + 52);
  v12[1] = v5;
  v12[2] = v6 - (float)((float)(v4 - v6) * v3);
  v8 = *(float *)(a1 + 68);
  v9 = *(_QWORD *)(v2 + 64);
  v12[3] = v7 - (float)((float)(v8 - v7) * v3);
  result = sub_1E5DCE27630(v9, (__int64)v13, v12);
  v11[10] = -v13[0];
  v11[11] = -v13[1];
  v11[5] = v13[2];
  return result;
}

