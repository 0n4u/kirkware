// RVA 0x299b0  size 135 B  kind function
// class -
// symbol sub_1E5DCC299B0  category unclassified
// body is Hex-Rays output, unmodified: 000299b0.c
// RVA 0x299B0  EA 0x1E5DCC299B0  size 135
// name sub_1E5DCC299B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC299B0(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v5; // rsi
  __int64 result; // rax
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp+8h]

  v5 = *(_QWORD **)(a1 + 8);
  if ( v5 == *(_QWORD **)(a1 + 16) )
    return sub_1E5DCC2A930(a1, *(_QWORD *)(a1 + 8), a2, a3);
  v8 = sub_1E5DCC0F400((__int64)v7, a3);
  *v5 = *a2;
  sub_1E5DCC0F400((__int64)(v5 + 1), v8);
  std::string::_Tidy_deallocate(v8);
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 40;
  return result;
}

