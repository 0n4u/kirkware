// RVA 0x87dc0  size 128 B  kind function
// class -
// symbol sub_1E5DCC87DC0  category unknown
// body is Hex-Rays output, unmodified: 00087dc0.c
// RVA 0x87DC0  EA 0x1E5DCC87DC0  size 128
// name sub_1E5DCC87DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC87DC0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  if ( (_BYTE)result )
  {
    *(_QWORD *)(a1 + 104) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 104) = a2;
    *(_QWORD *)(a1 + 24) = a1 + 8;
    *(_QWORD *)(a1 + 32) = a1 + 16;
    *(_QWORD *)(a1 + 56) = a1 + 40;
    *(_QWORD *)(a1 + 64) = a1 + 48;
    *(_QWORD *)(a1 + 80) = a1 + 72;
    *(_QWORD *)(a1 + 88) = a1 + 76;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 48) = 0;
    *(_DWORD *)(a1 + 76) = 0;
    *(_QWORD *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 40) = 0;
    *(_DWORD *)(a1 + 72) = 0;
    return a1 + 76;
  }
  return result;
}

