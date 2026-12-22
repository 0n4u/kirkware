// RVA 0x228020  size 142 B  kind function
// class -
// symbol sub_1E5DCE28020  category unclassified
// body is Hex-Rays output, unmodified: 00228020.c
// RVA 0x228020  EA 0x1E5DCE28020  size 142
// name sub_1E5DCE28020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE28020(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  LPVOID lpMem[4]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+40h] [rbp-18h]

  if ( a1 != a2 )
  {
    v3 = sub_1E5DCE285A0(lpMem);
    sub_1E5DCE28990(v3, a1);
    switch ( v6 )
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
  }
  return a1;
}

