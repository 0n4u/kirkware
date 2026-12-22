// RVA 0x22ed80  size 53 B  kind function
// class -
// symbol ax::NodeEditor::Detail::Pin::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 0022ed80.c
// RVA 0x22ED80  EA 0x1E5DCE2ED80  size 53
// name ax::NodeEditor::Detail::Pin::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall ax::NodeEditor::Detail::Pin::vfunc2(_BYTE *a1)
{
  if ( a1[133] && a1[16] )
  {
    a1[133] = 0;
    a1[134] = 1;
    a1[16] = 0;
  }
  else
  {
    a1[134] = 0;
    a1[133] = 0;
    a1[16] = 0;
  }
}

