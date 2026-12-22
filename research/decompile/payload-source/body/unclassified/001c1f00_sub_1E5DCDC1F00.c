// RVA 0x1c1f00  size 88 B  kind function
// class -
// symbol sub_1E5DCDC1F00  category unclassified
// body is Hex-Rays output, unmodified: 001c1f00.c
// RVA 0x1C1F00  EA 0x1E5DCDC1F00  size 88
// name sub_1E5DCDC1F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC1F00(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 144LL))(a1, 0, &v3);
  if ( !(_DWORD)result )
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)qword_1E5DD76B780 + 296LL))(
               qword_1E5DD76B780,
               0,
               v3);
  v2 = v3;
  if ( v3 )
  {
    v3 = 0;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}

