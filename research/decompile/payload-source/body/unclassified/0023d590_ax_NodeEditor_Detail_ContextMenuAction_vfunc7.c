// RVA 0x23d590  size 175 B  kind function
// class -
// symbol ax::NodeEditor::Detail::ContextMenuAction::vfunc7  category unclassified
// body is Hex-Rays output, unmodified: 0023d590.c
// RVA 0x23D590  EA 0x1E5DCE3D590  size 175
// name ax::NodeEditor::Detail::ContextMenuAction::vfunc7
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::ContextMenuAction::vfunc7(__int64 a1)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx

  sub_1E5DCE08800("%s:", "Context Menu");
  v2 = *(_DWORD *)(a1 + 20);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( !v3 )
      return sub_1E5DCE08800("    Menu: %s", "Node");
    v4 = v3 - 1;
    if ( !v4 )
      return sub_1E5DCE08800("    Menu: %s", "Pin");
    v5 = v4 - 1;
    if ( !v5 )
      return sub_1E5DCE08800("    Menu: %s", "Link");
    if ( v5 == 1 )
      return sub_1E5DCE08800("    Menu: %s", "Background");
  }
  return sub_1E5DCE08800("    Menu: %s", "None");
}

