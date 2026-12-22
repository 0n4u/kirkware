// RVA 0x4aabc0  size 107 B  kind function
// class -
// symbol sub_1E5DD0AABC0  category unclassified
// body is Hex-Rays output, unmodified: 004aabc0.c
// RVA 0x4AABC0  EA 0x1E5DD0AABC0  size 107
// name sub_1E5DD0AABC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AABC0(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  result = sub_1E5DD0AD9C0(a1, a2, a3, 0, 0);
  if ( *(_QWORD *)(a1 + 1488) )
  {
    *(_BYTE *)(a1 + 1480) = 1;
    sub_1E5DD0A2860((RTL_CONDITION_VARIABLE *)(a1 + 1672));
    WaitForSingleObject(*(HANDLE *)(a1 + 1488), 0xFFFFFFFF);
    CloseHandle(*(HANDLE *)(a1 + 1488));
    *(_QWORD *)(a1 + 1488) = 0;
    result = *(unsigned __int8 *)(a1 + 1480);
    *(_BYTE *)(a1 + 1480) = 0;
  }
  return result;
}

