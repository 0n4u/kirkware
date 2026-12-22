// RVA 0x239D30  EA 0x1E5DCE39D30  size 63
// name ??_Gios_base@std@@UEAAPEAXI@Z_0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

std::ios_base *__fastcall std::ios_base::`scalar deleting destructor'(std::ios_base *this, char a2)
{
  *(_QWORD *)this = &ax::NodeEditor::Detail::Animation::`vftable';
  sub_1E5DCE39C40((__int64)this);
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(this);
  return this;
}

