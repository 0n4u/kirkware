// RVA 0x239e70  size 102 B  kind function
// class -
// symbol ax::NodeEditor::Detail::NavigateAnimation::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 00239e70.c
// RVA 0x239E70  EA 0x1E5DCE39E70  size 102
// name ax::NodeEditor::Detail::NavigateAnimation::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::NavigateAnimation::vfunc2(__int64 a1)
{
  float *v1; // r9
  __int64 v2; // r10
  __int64 result; // rax
  float v4[6]; // [rsp+20h] [rbp-18h] BYREF

  sub_1E5DCE27630(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 64LL), (__int64)v4, (float *)(a1 + 56));
  v1[10] = -v4[0];
  v1[11] = -v4[1];
  v1[5] = v4[2];
  result = *(_QWORD *)(v2 + 8);
  *(_DWORD *)(result + 2092) |= 1u;
  *(_BYTE *)(result + 2088) = 1;
  return result;
}

