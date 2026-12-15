// RVA 0x88D60  EA 0x1E5DCC88D60  size 179
// name sub_1E5DCC88D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC88D60(__int64 a1, const char *a2, int a3)
{
  FILE *v4; // rax
  __int64 v5; // rdi
  struct std::_Facet_base *v6; // rax
  void (__fastcall ***v7)(_QWORD, __int64); // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 128) )
    return 0;
  v4 = std::_Fiopen(a2, a3, 64);
  if ( !v4 )
    return 0;
  sub_1E5DCC87F10(a1, v4, 1);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL);
  v9[1] = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v6 = sub_1E5DCC87620(v9);
  sub_1E5DCC87DC0(a1, (__int64)v6);
  if ( v5 )
  {
    v7 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    if ( v7 )
      (**v7)(v7, 1);
  }
  return a1;
}

