// RVA 0x89390  EA 0x1E5DCC89390  size 121
// name sub_1E5DCC89390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC89390(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v5; // ebx
  _DWORD *v6; // rax

  v2 = *(_DWORD *)(a2 + 8);
  if ( v2 == 8 )
  {
    v5 = 9;
  }
  else
  {
    v5 = 12;
    if ( (unsigned int)(v2 - 10) > 1 )
      v5 = 14;
  }
  v6 = operator new(0x28u);
  v6[3] = 0;
  *((_QWORD *)v6 + 2) = 0;
  *((_QWORD *)v6 + 3) = 0;
  *(_QWORD *)v6 = &std::_Node_end_group::`vftable';
  v6[2] = v5;
  *((_QWORD *)v6 + 4) = a2;
  return sub_1E5DCC8A290(a1, v6);
}

