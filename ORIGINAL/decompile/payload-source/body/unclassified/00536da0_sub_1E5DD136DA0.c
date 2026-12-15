// RVA 0x536da0  size 109 B  kind function
// class -
// symbol sub_1E5DD136DA0  category unclassified
// body is Hex-Rays output, unmodified: 00536da0.c
// RVA 0x536DA0  EA 0x1E5DD136DA0  size 109
// name sub_1E5DD136DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD136DA0(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  char v8; // [rsp+38h] [rbp+10h] BYREF
  char v9; // [rsp+39h] [rbp+11h]
  char v10; // [rsp+3Ah] [rbp+12h]
  char v11; // [rsp+3Bh] [rbp+13h]

  v8 = a2;
  v9 = BYTE2(a4);
  v11 = a4;
  v10 = BYTE1(a4);
  result = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)(a1 + 112) + 24LL))(a1, &v8, 4);
  if ( !(_DWORD)result )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(a1 + 112) + 24LL))(a1, a3, a4);
  return result;
}

