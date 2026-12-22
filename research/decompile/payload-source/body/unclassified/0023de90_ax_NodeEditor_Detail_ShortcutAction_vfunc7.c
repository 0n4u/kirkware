// RVA 0x23de90  size 228 B  kind function
// class -
// symbol ax::NodeEditor::Detail::ShortcutAction::vfunc7  category unclassified
// body is Hex-Rays output, unmodified: 0023de90.c
// RVA 0x23DE90  EA 0x1E5DCE3DE90  size 228
// name ax::NodeEditor::Detail::ShortcutAction::vfunc7
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::ShortcutAction::vfunc7(__int64 a1)
{
  __int64 result; // rax

  sub_1E5DCE08800("%s:", "Shortcut");
  switch ( *(_DWORD *)(a1 + 20) )
  {
    case 1:
      result = sub_1E5DCE08800("    Action: %s", "Cut");
      break;
    case 2:
      result = sub_1E5DCE08800("    Action: %s", "Copy");
      break;
    case 3:
      result = sub_1E5DCE08800("    Action: %s", "Paste");
      break;
    case 4:
      result = sub_1E5DCE08800("    Action: %s", "Duplicate");
      break;
    case 5:
      result = sub_1E5DCE08800("    Action: %s", "CreateNode");
      break;
    default:
      result = sub_1E5DCE08800("    Action: %s", "None");
      break;
  }
  return result;
}

