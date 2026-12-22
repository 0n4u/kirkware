// RVA 0x88e20  size 176 B  kind function
// class -
// symbol sub_1E5DCC88E20  category unknown
// body is Hex-Rays output, unmodified: 00088e20.c
// RVA 0x88E20  EA 0x1E5DCC88E20  size 176
// name sub_1E5DCC88E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC88E20(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rax
  void (__fastcall ***v8)(_QWORD, __int64); // rax
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 128) )
    return 0;
  v5 = sub_1E5DD0A18C4(a2, a3, a4);
  if ( !v5 )
    return 0;
  sub_1E5DCC87F10(a1, v5, 1);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL);
  v11 = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  v7 = sub_1E5DCC87620((__int64)v10);
  sub_1E5DCC87DC0(a1, v7);
  if ( v6 )
  {
    v8 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    if ( v8 )
      (**v8)(v8, 1);
  }
  return a1;
}

