// RVA 0x8b7f0  size 263 B  kind function
// class -
// symbol std::_Node_class_char_class_std::regex_traits_char__::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0008b7f0.c
// RVA 0x8B7F0  EA 0x1E5DCC8B7F0  size 263
// name std::_Node_class_char_class_std::regex_traits_char__::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall std::_Node_class_char_class_std::regex_traits_char__::vfunc0(LPVOID lpMem, char a2)
{
  __int64 v2; // rdi
  LPVOID *v5; // rbx
  LPVOID *v6; // rbx
  LPVOID *v7; // rbx
  __int64 v8; // rdi
  LPVOID *v9; // rbx

  v2 = *((_QWORD *)lpMem + 4);
  *(_QWORD *)lpMem = &std::_Node_class_char_class_std::regex_traits_char__::vtable;
  while ( v2 )
  {
    v5 = (LPVOID *)v2;
    v2 = *(_QWORD *)(v2 + 24);
    sub_1E5DD0C58E0(v5[2]);
    operator_delete(v5);
  }
  operator_delete(*((LPVOID *)lpMem + 5));
  v6 = *((LPVOID **)lpMem + 6);
  if ( v6 )
  {
    sub_1E5DD0C58E0(v6[1]);
    operator_delete(v6);
  }
  v7 = *((LPVOID **)lpMem + 7);
  if ( v7 )
  {
    sub_1E5DD0C58E0(v7[1]);
    operator_delete(v7);
  }
  v8 = *((_QWORD *)lpMem + 9);
  while ( v8 )
  {
    v9 = (LPVOID *)v8;
    v8 = *(_QWORD *)(v8 + 24);
    sub_1E5DD0C58E0(v9[2]);
    operator_delete(v9);
  }
  *(_QWORD *)lpMem = &std::_Node_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

