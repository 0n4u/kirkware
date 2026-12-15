// RVA 0x4899a0  size 338 B  kind function
// class -
// symbol sub_1E5DD0899A0  category unclassified
// body is Hex-Rays output, unmodified: 004899a0.c
// RVA 0x4899A0  EA 0x1E5DD0899A0  size 338
// name sub_1E5DD0899A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0899A0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD *v9; // rcx
  _QWORD *v10; // rax

  if ( sub_1E5DD0899A0 != *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(a1 + 16) )
    sub_1E5DD087A70(a1, a2);
  *(_QWORD *)(a1 + 16) = sub_1E5DD0899A0;
  if ( (a4 & 0xFFFFFFC0) != 0 )
    return 8;
  v9 = *(_QWORD **)a1;
  if ( !*(_QWORD *)a1 )
  {
    v10 = (_QWORD *)sub_1E5DD087470(280, a2);
    v9 = v10;
    if ( !v10 )
      return 5;
    *(_QWORD *)a1 = v10;
    *(_QWORD *)(a1 + 24) = sub_1E5DD089540;
    *(_QWORD *)(a1 + 32) = sub_1E5DD089930;
    *(_QWORD *)(a1 + 48) = std::codecvt_char_char_struct__Mbstatet_::vfunc4;
    *(_QWORD *)(a1 + 56) = sub_1E5DD089970;
    v10[25] = 0;
    v10[26] = -1;
    v10[27] = 0;
    v10[28] = 0;
    v10[29] = 0;
    v10[30] = 0;
    v10[31] = 0;
    v10[32] = 0;
    v10[33] = 0;
    v10[34] = 0;
  }
  *(_DWORD *)v9 = 0;
  v9[5] = 0x8000;
  *((_BYTE *)v9 + 51) = 1;
  if ( !a3 )
    a3 = 1;
  v9[7] = 0;
  v9[4] = a3;
  *((_BYTE *)v9 + 48) = (a4 & 4) != 0;
  *((_BYTE *)v9 + 49) = (a4 & 0x10) != 0;
  *((_BYTE *)v9 + 50) = (a4 & 8) != 0;
  return 0;
}

