// RVA 0x7e3b0  size 188 B  kind function
// class -
// symbol std::_Node_if::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0007e3b0.c
// RVA 0x7E3B0  EA 0x1E5DCC7E3B0  size 188
// name std::_Node_if::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::_Node_if::vfunc0(_QWORD *lpMem, char a2)
{
  __int64 v3; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rsi
  _QWORD *v8; // rax
  void (__fastcall ***v9)(_QWORD, __int64); // rcx

  v3 = lpMem[5];
  *lpMem = &std::_Node_if::vtable;
  while ( v3 )
  {
    v5 = (_QWORD *)(v3 + 40);
    v6 = v3;
    v3 = *(_QWORD *)(v3 + 40);
    *v5 = 0;
    v7 = lpMem[4];
    while ( v6 != v7 )
    {
      if ( !v6 )
        break;
      v8 = (_QWORD *)(v6 + 16);
      v9 = (void (__fastcall ***)(_QWORD, __int64))v6;
      v6 = *(_QWORD *)(v6 + 16);
      *v8 = 0;
      (**v9)(v9, 1);
    }
  }
  *lpMem = &std::_Node_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

