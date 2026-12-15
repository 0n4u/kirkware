// RVA 0x23e8f0  size 67 B  kind function
// class -
// symbol ax::NodeEditor::Detail::DeleteItemsAction::vfunc7  category unclassified
// body is Hex-Rays output, unmodified: 0023e8f0.c
// RVA 0x23E8F0  EA 0x1E5DCE3E8F0  size 67
// name ax::NodeEditor::Detail::DeleteItemsAction::vfunc7
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::DeleteItemsAction::vfunc7(__int64 a1)
{
  const char *v2; // rdx

  sub_1E5DCE08800("%s:", "Delete Items");
  v2 = "no";
  if ( *(_BYTE *)(a1 + 16) )
    v2 = "yes";
  return sub_1E5DCE08800("    Active: %s", v2);
}

