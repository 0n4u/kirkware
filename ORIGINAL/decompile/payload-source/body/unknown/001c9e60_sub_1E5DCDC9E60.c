// RVA 0x1c9e60  size 96 B  kind function
// class -
// symbol sub_1E5DCDC9E60  category unknown
// body is Hex-Rays output, unmodified: 001c9e60.c
// RVA 0x1C9E60  EA 0x1E5DCDC9E60  size 96
// name sub_1E5DCDC9E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC9E60(__int64 a1, unsigned __int8 *a2)
{
  __int64 result; // rax
  unsigned int v5; // edi

  result = sub_1E5DCDC6740(a2, 0, *(_DWORD *)(*(_QWORD *)(a1 + 248) + 4LL * *(int *)(a1 + 240) - 4));
  v5 = result;
  if ( *(_DWORD *)(*(_QWORD *)a1 + 16528LL) == (_DWORD)result )
  {
    sub_1E5DCDDE8A0((unsigned int)result, 11, a2);
    return v5;
  }
  return result;
}

