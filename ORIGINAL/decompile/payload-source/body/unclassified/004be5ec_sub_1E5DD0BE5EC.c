// RVA 0x4be5ec  size 59 B  kind function
// class -
// symbol sub_1E5DD0BE5EC  category unclassified
// body is Hex-Rays output, unmodified: 004be5ec.c
// RVA 0x4BE5EC  EA 0x1E5DD0BE5EC  size 59
// name sub_1E5DD0BE5EC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BE5EC(_QWORD *a1, ULONG64 *a2, __int64 a3, int a4)
{
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v6 = *sub_1E5DD0BCF24(a1, a2, a3, &v8);
  result = *(int *)(a3 + 28);
  v8 = v6;
  if ( a4 > *(_DWORD *)(result + v6 + 4) )
    *(_DWORD *)(result + v6 + 4) = a4;
  return result;
}

