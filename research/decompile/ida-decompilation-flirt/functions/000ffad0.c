// RVA 0xFFAD0  EA 0x1E5DCCFFAD0  size 11
// name ??0Block@_HeapManager@@QEAA@XZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_HeapManager::Block *__fastcall _HeapManager::Block::Block(_HeapManager::Block *this)
{
  *(_QWORD *)this = 0;
  return this;
}

