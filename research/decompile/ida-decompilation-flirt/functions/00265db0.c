// RVA 0x265DB0  EA 0x1E5DCE65DB0  size 14
// name ??0DNameNode@@IEAA@XZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

DNameNode *__fastcall DNameNode::DNameNode(DNameNode *this)
{
  *(_QWORD *)this = &boost::exception_detail::clone_base::`vftable';
  return this;
}

