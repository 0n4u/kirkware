// RVA 0x350e60  size 128 B  kind function
// class -
// symbol sub_1E5DCF50E60  category unclassified
// body is Hex-Rays output, unmodified: 00350e60.c
// RVA 0x350E60  EA 0x1E5DCF50E60  size 128
// name sub_1E5DCF50E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF50E60(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 5908);
  if ( (_DWORD)result == 16 )
  {
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5904);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    *(_DWORD *)(a1 + 5908) = 0;
    *(_WORD *)(a1 + 5904) = 0;
    return 0;
  }
  else if ( (int)result >= 8 )
  {
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5904);
    result = *(unsigned __int8 *)(a1 + 5905);
    *(_DWORD *)(a1 + 5908) -= 8;
    *(_WORD *)(a1 + 5904) = result;
  }
  return result;
}

