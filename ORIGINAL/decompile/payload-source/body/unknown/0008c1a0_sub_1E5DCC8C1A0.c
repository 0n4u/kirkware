// RVA 0x8c1a0  size 118 B  kind function
// class -
// symbol sub_1E5DCC8C1A0  category unknown
// body is Hex-Rays output, unmodified: 0008c1a0.c
// RVA 0x8C1A0  EA 0x1E5DCC8C1A0  size 118
// name sub_1E5DCC8C1A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCC8C1A0(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // rbx
  _OWORD *v5; // r8
  unsigned __int64 v6; // rcx
  int result; // eax

  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
    a2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 8LL) + 32LL))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_OWORD **)(v4 + 40);
  if ( !v5 )
  {
    v5 = (_OWORD *)sub_1E5DD09BEE4(32);
    *v5 = 0;
    v5[1] = 0;
    *(_QWORD *)(v4 + 40) = v5;
  }
  v6 = (unsigned __int64)a2 >> 3;
  result = *((unsigned __int8 *)v5 + v6) | (1 << (a2 & 7));
  *((_BYTE *)v5 + v6) = result;
  return result;
}

