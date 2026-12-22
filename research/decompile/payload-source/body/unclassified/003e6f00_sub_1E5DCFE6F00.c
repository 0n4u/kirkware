// RVA 0x3e6f00  size 166 B  kind function
// class -
// symbol sub_1E5DCFE6F00  category unclassified
// body is Hex-Rays output, unmodified: 003e6f00.c
// RVA 0x3E6F00  EA 0x1E5DCFE6F00  size 166
// name sub_1E5DCFE6F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE6F00(__int64 a1)
{
  _QWORD *i; // rdi
  _QWORD *j; // rdi

  for ( i = *(_QWORD **)(a1 + 352); i; i = *(_QWORD **)(a1 + 352) )
  {
    *(_QWORD *)(a1 + 352) = i[1];
    (*(void (__fastcall **)(__int64, _QWORD *))(*i + 24LL))(a1, i);
    off_1E5DD2F6DA0(i);
  }
  for ( j = *(_QWORD **)(a1 + 344); j; j = *(_QWORD **)(a1 + 344) )
  {
    *(_QWORD *)(a1 + 344) = j[1];
    (*(void (__fastcall **)(__int64, _QWORD *))(*j + 32LL))(a1, j);
    off_1E5DD2F6DA0(j);
  }
  *(_DWORD *)(a1 + 316) = 0;
  *(_QWORD *)(a1 + 272) = 0;
  return 0;
}

