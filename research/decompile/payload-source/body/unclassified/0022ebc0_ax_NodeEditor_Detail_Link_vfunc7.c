// RVA 0x22ebc0  size 37 B  kind function
// class -
// symbol ax::NodeEditor::Detail::Link::vfunc7  category unclassified
// body is Hex-Rays output, unmodified: 0022ebc0.c
// RVA 0x22EBC0  EA 0x1E5DCE2EBC0  size 37
// name ax::NodeEditor::Detail::Link::vfunc7
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall ax::NodeEditor::Detail::Link::vfunc7(__int64 a1, _QWORD *a2)
{
  __int64 v3; // xmm0_8
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 96LL))(a1, v5);
  *a2 = v3;
  return a2;
}

