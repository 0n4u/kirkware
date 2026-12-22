// RVA 0x239e50  size 19 B  kind function
// class -
// symbol ax::NodeEditor::Detail::NavigateAnimation::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 00239e50.c
// RVA 0x239E50  EA 0x1E5DCE39E50  size 19
// name ax::NodeEditor::Detail::NavigateAnimation::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::NavigateAnimation::vfunc3(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(result + 2092) |= 1u;
  *(_BYTE *)(result + 2088) = 1;
  return result;
}

