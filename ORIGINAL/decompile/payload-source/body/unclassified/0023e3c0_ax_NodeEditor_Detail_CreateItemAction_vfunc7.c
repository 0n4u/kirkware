// RVA 0x23e3c0  size 210 B  kind function
// class -
// symbol ax::NodeEditor::Detail::CreateItemAction::vfunc7  category unclassified
// body is Hex-Rays output, unmodified: 0023e3c0.c
// RVA 0x23E3C0  EA 0x1E5DCE3E3C0  size 210
// name ax::NodeEditor::Detail::CreateItemAction::vfunc7
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::CreateItemAction::vfunc7(_DWORD *a1)
{
  int v2; // edx
  const char *v3; // rbx
  int v4; // edx
  const char *v5; // rdx
  int v6; // ecx
  int v7; // ecx
  const char *v8; // rdx
  int v9; // ecx
  int v10; // ecx

  sub_1E5DCE08800("%s:", "Create Item");
  v2 = a1[6];
  v3 = "None";
  if ( v2 )
  {
    v4 = v2 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        v5 = "Create";
      else
        v5 = "<unknown>";
    }
    else
    {
      v5 = "Possible";
    }
  }
  else
  {
    v5 = "None";
  }
  sub_1E5DCE08800("    Stage: %s", v5);
  v6 = a1[8];
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 )
    {
      v8 = "Reject";
      goto LABEL_14;
    }
    if ( v7 == 1 )
    {
      v8 = "Accept";
      goto LABEL_14;
    }
  }
  v8 = "Unknown";
LABEL_14:
  sub_1E5DCE08800("    User Action: %s", v8);
  v9 = a1[7];
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 1 )
        v3 = "Link";
    }
    else
    {
      v3 = "Node";
    }
  }
  return sub_1E5DCE08800("    Item Type: %s", v3);
}

