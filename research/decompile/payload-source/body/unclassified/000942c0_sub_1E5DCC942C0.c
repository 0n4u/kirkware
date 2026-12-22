// RVA 0x942c0  size 509 B  kind function
// class -
// symbol sub_1E5DCC942C0  category unclassified
// body is Hex-Rays output, unmodified: 000942c0.c
// RVA 0x942C0  EA 0x1E5DCC942C0  size 509
// name sub_1E5DCC942C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC942C0(__int64 a1, __int64 a2, ...)
{
  LPCVOID lpAddress; // [rsp+38h] [rbp-F0h]
  __int64 *v4; // [rsp+70h] [rbp-B8h]
  _QWORD *v5; // [rsp+78h] [rbp-B0h]
  __int64 v6; // [rsp+88h] [rbp-A0h]
  char v7; // [rsp+90h] [rbp-98h] BYREF
  _BYTE v8[32]; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE v9[32]; // [rsp+C0h] [rbp-68h] BYREF
  _BYTE v10[32]; // [rsp+E0h] [rbp-48h] BYREF
  _BYTE v11[40]; // [rsp+100h] [rbp-28h] BYREF
  LPCVOID v14; // [rsp+140h] [rbp+18h] BYREF
  va_list va; // [rsp+140h] [rbp+18h]
  va_list va1; // [rsp+148h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v14 = va_arg(va1, LPCVOID);
  v4 = (__int64 *)sub_1E5DCC0F400((__int64)v10, a2);
  v5 = (_QWORD *)sub_1E5DCC0F400((__int64)v11, a1);
  lpAddress = (LPCVOID)sub_1E5DCC93C00(v5, v4);
  if ( !lpAddress || (unsigned int)sub_1E5DCF003F0(lpAddress, v14) || (unsigned int)sub_1E5DCF00990(lpAddress) )
  {
    std::string::_string(a1);
    std::string::_string(a2);
    return 0;
  }
  else
  {
    v6 = sub_1E5DCCCCCC0((unsigned int)&v7, a1, a2, (unsigned int)va, (__int64)va1);
    sub_1E5DCCCEFC0(&unk_1E5DD76B3F8, v6);
    std::string::_string(v9);
    std::string::_string(v8);
    std::string::_string(a1);
    std::string::_string(a2);
    return 1;
  }
}

