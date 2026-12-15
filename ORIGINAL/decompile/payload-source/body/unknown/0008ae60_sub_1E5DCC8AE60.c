// RVA 0x8ae60  size 146 B  kind function
// class -
// symbol sub_1E5DCC8AE60  category unknown
// body is Hex-Rays output, unmodified: 0008ae60.c
// RVA 0x8AE60  EA 0x1E5DCC8AE60  size 146
// name sub_1E5DCC8AE60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8AE60(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // rax
  _QWORD *v5; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v2 + 8) != 6 || (*(_BYTE *)(v2 + 12) & 4) != 0 )
  {
    v5 = (_QWORD *)sub_1E5DD09BEE4(48);
    v5[2] = 0;
    v5[3] = 0;
    *v5 = &std::_Node_str_char_::vtable;
    v5[4] = 0;
    v5[5] = 0;
    v5[1] = 6;
    sub_1E5DCC8A290(a1, (__int64)v5);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
    a2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 8LL) + 32LL))(
           *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
           a2);
  return sub_1E5DCC8C8E0(*(_QWORD *)(a1 + 8) + 32LL, a2);
}

