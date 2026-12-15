// RVA 0x230090  size 136 B  kind function
// class -
// symbol ax::NodeEditor::Detail::Node::vfunc5  category unclassified
// body is Hex-Rays output, unmodified: 00230090.c
// RVA 0x230090  EA 0x1E5DCE30090  size 136
// name ax::NodeEditor::Detail::Node::vfunc5
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::Node::vfunc5(float *a1, float *a2)
{
  float v2; // xmm3_4
  float v3; // xmm1_4
  float v4; // xmm2_4
  float v5; // xmm5_4
  int v6; // edx
  __int64 result; // rax
  float v8; // xmm2_4

  v2 = a1[19] + a2[1];
  v3 = a1[18] + *a2;
  v4 = a1[11] - a1[9];
  v5 = a1[12] - a1[10];
  v6 = (int)v2;
  if ( v2 < 0.0 && (float)v6 != v2 )
    --v6;
  result = (unsigned int)(int)v3;
  if ( v3 < 0.0 && (float)(int)result != v3 )
    result = (unsigned int)(result - 1);
  a1[9] = (float)(int)result;
  a1[10] = (float)v6;
  v8 = v4 + a1[9];
  a1[12] = (float)v6 + v5;
  a1[11] = v8;
  return result;
}

