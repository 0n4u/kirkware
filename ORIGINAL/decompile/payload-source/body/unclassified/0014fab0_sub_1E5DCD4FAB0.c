// RVA 0x14fab0  size 191 B  kind function
// class -
// symbol sub_1E5DCD4FAB0  category unclassified
// body is Hex-Rays output, unmodified: 0014fab0.c
// RVA 0x14FAB0  EA 0x1E5DCD4FAB0  size 191
// name sub_1E5DCD4FAB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCD4FAB0(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  int v6; // ebp
  __int64 v7; // r8
  __int64 v8; // rcx
  _BYTE v10[48]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2[2];
  v5 = sub_1E5DD055280(v4, 1);
  v6 = v5;
  sub_1E5DCC16EF0(a1, v5 - 1, 0);
  LODWORD(v7) = (_DWORD)a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v7 = *a2;
  LODWORD(v8) = (_DWORD)a1;
  if ( (unsigned __int64)a1[3] > 0xF )
    v8 = *a1;
  if ( !sub_1E5DD055300(v8, v6, v7, v4, 1) )
  {
    sub_1E5DCC17240((__int64)v10, (__int64)"sodium.base64.encode: Error encoding base64");
    sub_1E5DD0BE040(v10, &_TI2_AVruntime_error_std__);
    JUMPOUT(0x1E5DCD4FB6ELL);
  }
  std::string::_Tidy_deallocate((__int64)a2);
  return a1;
}

