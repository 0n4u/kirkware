// RVA 0x88d60  size 179 B  kind function
// class -
// symbol sub_1E5DCC88D60  category unknown
// body is Hex-Rays output, unmodified: 00088d60.c
// RVA 0x88D60  EA 0x1E5DCC88D60  size 179
// name sub_1E5DCC88D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC88D60(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  void (__fastcall ***v7)(_QWORD, __int64); // rax
  _BYTE v9[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 128) )
    return 0;
  v4 = sub_1E5DD0A1978(a2, a3, 64);
  if ( !v4 )
    return 0;
  sub_1E5DCC87F10(a1, v4, 1);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL);
  v10 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v6 = sub_1E5DCC87620((__int64)v9);
  sub_1E5DCC87DC0(a1, v6);
  if ( v5 )
  {
    v7 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    if ( v7 )
      (**v7)(v7, 1);
  }
  return a1;
}

