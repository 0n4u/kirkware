// RVA 0x93700  size 278 B  kind function
// class -
// symbol sub_1E5DCC93700  category unknown
// body is Hex-Rays output, unmodified: 00093700.c
// RVA 0x93700  EA 0x1E5DCC93700  size 278
// name sub_1E5DCC93700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC93700()
{
  HMODULE ModuleHandleA; // [rsp+28h] [rbp-50h]
  _BYTE v2[16]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v3[2]; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v4[5]; // [rsp+50h] [rbp-28h] BYREF

  if ( qword_1E5DD3EA5E0 )
    return qword_1E5DD3EA5E0;
  if ( dword_1E5DD76E674 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E674);
    if ( dword_1E5DD76E674 == -1 )
    {
      qmemcpy(v2, sub_1E5DCC19DB0(v4, (__int64)&unk_1E5DD263BF0), sizeof(v2));
      ModuleHandleA = GetModuleHandleA("client");
      qmemcpy(v3, v2, sizeof(v3));
      qword_1E5DD76E688 = (__int64)sub_1E5DCC52820(ModuleHandleA, v3);
      sub_1E5DD09BDFC(&dword_1E5DD76E674);
    }
  }
  if ( !qword_1E5DD76E688 )
    return 0;
  qword_1E5DD3EA5E0 = **(_QWORD **)sub_1E5DCC52A00(qword_1E5DD76E688, 3, 7);
  return qword_1E5DD3EA5E0;
}

