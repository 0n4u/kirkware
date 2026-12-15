// RVA 0x2282c0  size 137 B  kind function
// class -
// symbol sub_1E5DCE282C0  category unclassified
// body is Hex-Rays output, unmodified: 002282c0.c
// RVA 0x2282C0  EA 0x1E5DCE282C0  size 137
// name sub_1E5DCE282C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE282C0(__int64 a1, char a2)
{
  LPVOID lpMem[4]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+40h] [rbp-18h]

  LOBYTE(lpMem[0]) = a2;
  v5 = 4;
  sub_1E5DCE28990(a1, lpMem);
  switch ( v5 )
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

