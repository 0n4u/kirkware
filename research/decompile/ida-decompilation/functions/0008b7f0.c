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
    sub_1E5DD0C58E0(v5[2]);
    sub_1E5DD09C290(v5);
  }
  sub_1E5DD09C290(*((LPVOID *)lpMem + 5));
  v6 = *((LPVOID **)lpMem + 6);
  if ( v6 )
  {
    sub_1E5DD0C58E0(v6[1]);
    sub_1E5DD09C290(v6);
  }
  v7 = *((LPVOID **)lpMem + 7);
  if ( v7 )
  {
    sub_1E5DD0C58E0(v7[1]);
    sub_1E5DD09C290(v7);
  }
  v8 = *((_QWORD *)lpMem + 9);
  while ( v8 )
  {
    v9 = (LPVOID *)v8;
    v8 = *(_QWORD *)(v8 + 24);
    sub_1E5DD0C58E0(v9[2]);
    sub_1E5DD09C290(v9);
  }
  *(_QWORD *)lpMem = &std::_Node_base::`vftable';
  if ( (a2 & 1) != 0 )
    sub_1E5DD09C290(lpMem);
  return lpMem;
}

