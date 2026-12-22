// RVA 0x8C8E0  EA 0x1E5DCC8C8E0  size 143
// name sub_1E5DCC8C8E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8C8E0(__int64 a1, char a2)
{
  unsigned int v4; // ecx
  int v5; // edx
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 result; // rax

  v4 = *(_DWORD *)a1;
  if ( v4 <= *(_DWORD *)(a1 + 4) )
  {
    v5 = 16;
    if ( v4 >> 1 > 0x10 )
      v5 = v4 >> 1;
    v6 = v4 + v5;
    if ( ~v5 <= v4 )
      v6 = -1;
    if ( v6 == v4 || (v7 = j__realloc_base(*(LPVOID *)(a1 + 8), v6)) == 0 )
      std::_Xregex_error(9);
    *(_QWORD *)(a1 + 8) = v7;
    *(_DWORD *)a1 = v6;
  }
  result = *(_QWORD *)(a1 + 8);
  *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 4))++ + result) = a2;
  return result;
}

