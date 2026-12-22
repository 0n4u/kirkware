// RVA 0x23e8e0  size 16 B  kind function
// class -
// symbol ax::NodeEditor::Detail::DeleteItemsAction::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 0023e8e0.c
// RVA 0x23E8E0  EA 0x1E5DCE3E8E0  size 16
// name ax::NodeEditor::Detail::DeleteItemsAction::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall ax::NodeEditor::Detail::DeleteItemsAction::vfunc3(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 16) )
    return 0;
  *(_BYTE *)(a1 + 16) = 0;
  return 1;
}

