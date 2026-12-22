// RVA 0x588120  size 49 B  kind function
// class -
// symbol sub_1E5DD188120  category unclassified
// body is Hex-Rays output, unmodified: 00588120.c
// RVA 0x588120  EA 0x1E5DD188120  size 49
// name sub_1E5DD188120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD188120(__int64 a1, __int64 a2)
{
  __int64 v3; // rax

  v3 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(*(_QWORD *)(a2 + 96));
  sub_1E5DCD0B010(*(_QWORD *)(a2 + 96), v3, *(_QWORD *)(a2 + 104));
  sub_1E5DD0BE040(nullptr, nullptr);
  JUMPOUT(0x1E5DD188151LL);
}

