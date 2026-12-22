// RVA 0x22ee60  size 33 B  kind function
// class -
// symbol ax::NodeEditor::Detail::Link::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0022ee60.c
// RVA 0x22EE60  EA 0x1E5DCE2EE60  size 33
// name ax::NodeEditor::Detail::Link::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall ax::NodeEditor::Detail::Link::vfunc0(void *a1, char a2)
{
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

