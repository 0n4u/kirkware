// RVA 0x228210  size 175 B  kind function
// class -
// symbol sub_1E5DCE28210  category unclassified
// body is Hex-Rays output, unmodified: 00228210.c
// RVA 0x228210  EA 0x1E5DCE28210  size 175
// name sub_1E5DCE28210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE28210(__int64 a1, __int64 a2)
{
  void *v3; // r9
  void *v4; // r8
  void *v5; // rax
  LPVOID lpMem[4]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+40h] [rbp-18h]

  v3 = *(void **)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0;
  v4 = *(void **)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0;
  v5 = *(void **)a2;
  *(_QWORD *)a2 = 0;
  lpMem[0] = v5;
  lpMem[1] = v4;
  lpMem[2] = v3;
  v8 = 2;
  sub_1E5DCE28990(a1, lpMem);
  switch ( v8 )
  {
    case 1:
      sub_1E5DCE2C760(lpMem, lpMem, *((_QWORD *)lpMem[0] + 1));
      operator_delete(lpMem[0]);
      break;
    case 2:
      sub_1E5DCE2C420(lpMem);
      return a1;
    case 3:
      std::string::_Tidy_deallocate((__int64)lpMem);
      return a1;
  }
  return a1;
}

