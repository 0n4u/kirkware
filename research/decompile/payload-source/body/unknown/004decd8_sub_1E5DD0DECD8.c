// RVA 0x4decd8  size 119 B  kind function
// class -
// symbol sub_1E5DD0DECD8  category unknown
// body is Hex-Rays output, unmodified: 004decd8.c
// RVA 0x4DECD8  EA 0x1E5DD0DECD8  size 119
// name sub_1E5DD0DECD8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DECD8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( (unsigned int)sub_1E5DD0EBCF0(*(_QWORD *)(a1 + 16) + 600LL, 85, a2, a3)
    || (result = sub_1E5DD0EBCF0(*(_QWORD *)a1, *(_QWORD *)(a1 + 8), a2, a3), (_DWORD)result) )
  {
    invalid_parameter_noinfo_noreturn();
  }
  *(_BYTE *)(a1 + 24) = 1;
  return result;
}

