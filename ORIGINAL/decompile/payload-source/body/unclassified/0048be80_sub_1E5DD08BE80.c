// RVA 0x48be80  size 239 B  kind function
// class -
// symbol sub_1E5DD08BE80  category unclassified
// body is Hex-Rays output, unmodified: 0048be80.c
// RVA 0x48BE80  EA 0x1E5DD08BE80  size 239
// name sub_1E5DD08BE80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08BE80(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rdi
  unsigned __int64 v7; // rcx
  __int64 result; // rax

  if ( !a1 || *(_DWORD *)a1 || (unsigned __int64)(a2 - 5) > 0x7FFFFFFFFFFFFFF7LL || a3 > 0x7FFFFFFFFFFFFFFFLL )
    return 11;
  sub_1E5DD08BE00((_QWORD *)(a1 + 8), a2, a3);
  if ( *(_QWORD *)(a1 + 8) > 0x7FFFFFFFFFFFFFFFuLL )
    return 9;
  if ( *(_QWORD *)(a1 + 16) > 0x7FFFFFFFFFFFFFFFuLL )
    return 9;
  v4 = *(_QWORD *)(a1 + 32);
  if ( (((unsigned int)sub_1E5DD091390(*(_QWORD *)(a1 + 24)) + 1 + v4 + 7) & 0xFFFFFFFFFFFFFFFCuLL) > 0x400000000LL )
    return 9;
  v5 = *(_QWORD *)(a1 + 32);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = ((unsigned int)sub_1E5DD091390(*(_QWORD *)(a1 + 24)) + 1 + v5 + 7) & 0xFFFFFFFFFFFFFFFCuLL;
  result = 9;
  if ( v7 + v6 + 24 <= 0x7FFFFFFFFFFFFFFFLL )
    return 0;
  return result;
}

