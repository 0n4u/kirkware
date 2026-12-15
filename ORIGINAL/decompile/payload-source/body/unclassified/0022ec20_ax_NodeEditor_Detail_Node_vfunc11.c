// RVA 0x22ec20  size 137 B  kind function
// class -
// symbol ax::NodeEditor::Detail::Node::vfunc11  category unclassified
// body is Hex-Rays output, unmodified: 0022ec20.c
// RVA 0x22EC20  EA 0x1E5DCE2EC20  size 137
// name ax::NodeEditor::Detail::Node::vfunc11
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall ax::NodeEditor::Detail::Node::vfunc11(_BYTE *a1, float *a2, float a3)
{
  float v5; // xmm2_4
  float v6; // xmm3_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm2_4
  float v11; // [rsp+20h] [rbp-28h] BYREF
  float v12; // [rsp+24h] [rbp-24h]
  float v13; // [rsp+28h] [rbp-20h]
  float v14; // [rsp+2Ch] [rbp-1Ch]

  if ( !a1[16] )
    return 0;
  (*(void (__fastcall **)(_BYTE *, float *))(*(_QWORD *)a1 + 96LL))(a1, &v11);
  v5 = v11;
  v6 = v12;
  v7 = v13;
  v8 = v14;
  if ( a3 > 0.0 )
  {
    v5 = v11 - a3;
    v6 = v12 - a3;
    v7 = v13 + a3;
    v8 = v14 + a3;
  }
  if ( *a2 >= v5 && (v9 = a2[1], v9 >= v6) && v7 > *a2 && v8 > v9 )
    return 1;
  else
    return 0;
}

