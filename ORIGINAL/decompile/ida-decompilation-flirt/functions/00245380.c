// RVA 0x245380  EA 0x1E5DCE45380  size 6
// name ??1TrackRecursion@?1??getDecoratedName@UnDecorator@@AEAA?AVDName@@XZ@QEAA@XZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall `UnDecorator::getDecoratedName'::`2'::TrackRecursion::~TrackRecursion(_QWORD *a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)*a1;
  --*(_DWORD *)*a1;
  return result;
}

