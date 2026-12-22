// RVA 0x23de60  size 36 B  kind function
// class -
// symbol ax::NodeEditor::Detail::ShortcutAction::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 0023de60.c
// RVA 0x23DE60  EA 0x1E5DCE3DE60  size 36
// name ax::NodeEditor::Detail::ShortcutAction::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::ShortcutAction::vfunc4(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  *(_BYTE *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  v1 = *(_QWORD *)(a1 + 24);
  result = (*(_QWORD *)(a1 + 32) - v1) >> 3;
  if ( result )
    *(_QWORD *)(a1 + 32) = v1;
  return result;
}

