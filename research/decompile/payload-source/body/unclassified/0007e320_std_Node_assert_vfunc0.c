// RVA 0x7e320  size 129 B  kind function
// class -
// symbol std::_Node_assert::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0007e320.c
// RVA 0x7E320  EA 0x1E5DCC7E320  size 129
// name std::_Node_assert::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::_Node_assert::vfunc0(_QWORD *lpMem, char a2)
{
  __int64 v2; // rbx
  _QWORD *v5; // rax
  void (__fastcall ***v6)(_QWORD, __int64); // rcx

  v2 = lpMem[4];
  *lpMem = &std::_Node_assert::vtable;
  while ( v2 )
  {
    v5 = (_QWORD *)(v2 + 16);
    v6 = (void (__fastcall ***)(_QWORD, __int64))v2;
    v2 = *(_QWORD *)(v2 + 16);
    *v5 = 0;
    (**v6)(v6, 1);
  }
  *lpMem = &std::_Node_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

