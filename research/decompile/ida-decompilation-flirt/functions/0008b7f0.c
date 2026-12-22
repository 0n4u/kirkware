// RVA 0x8B7F0  EA 0x1E5DCC8B7F0  size 263
// name sub_1E5DCC8B7F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall sub_1E5DCC8B7F0(LPVOID lpMem, char a2)
{
  __int64 v2; // rdi
  LPVOID *v5; // rbx
  LPVOID *v6; // rbx
  LPVOID *v7; // rbx
  __int64 v8; // rdi
  LPVOID *v9; // rbx

  v2 = *((_QWORD *)lpMem + 4);
  *(_QWORD *)lpMem = &std::_Node_class<char,std::regex_traits<char>>::`vftable';
  while ( v2 )
  {
    v5 = (LPVOID *)v2;
    v2 = *(_QWORD *)(v2 + 24);
    j__free_base(v5[2]);
    j_j_j__free_base(v5);
  }
  j_j_j__free_base(*((LPVOID *)lpMem + 5));
  v6 = *((LPVOID **)lpMem + 6);
  if ( v6 )
  {
    j__free_base(v6[1]);
    j_j_j__free_base(v6);
  }
  v7 = *((LPVOID **)lpMem + 7);
  if ( v7 )
  {
    j__free_base(v7[1]);
    j_j_j__free_base(v7);
  }
  v8 = *((_QWORD *)lpMem + 9);
  while ( v8 )
  {
    v9 = (LPVOID *)v8;
    v8 = *(_QWORD *)(v8 + 24);
    j__free_base(v9[2]);
    j_j_j__free_base(v9);
  }
  *(_QWORD *)lpMem = &std::_Node_base::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

