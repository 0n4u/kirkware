// RVA 0x22c760  size 137 B  kind function
// class -
// symbol sub_1E5DCE2C760  category unclassified
// body is Hex-Rays output, unmodified: 0022c760.c
// RVA 0x22C760  EA 0x1E5DCE2C760  size 137
// name sub_1E5DCE2C760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE2C760(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 *i; // rbx
  __int64 *v6; // rsi
  __int64 result; // rax

  for ( i = a3; !*((_BYTE *)i + 25); result = operator_delete(v6) )
  {
    sub_1E5DCE2C760(a1, a2, i[2]);
    v6 = i;
    i = (__int64 *)*i;
    sub_1E5DCE28510((LPVOID *)v6 + 8, *((_DWORD *)v6 + 24));
    std::string::_Tidy_deallocate((__int64)(v6 + 4));
  }
  return result;
}

