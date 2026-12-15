// RVA 0x404850  size 99 B  kind function
// class -
// symbol sub_1E5DD004850  category unclassified
// body is Hex-Rays output, unmodified: 00404850.c
// RVA 0x404850  EA 0x1E5DD004850  size 99
// name sub_1E5DD004850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD004850(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rbx
  __int64 v5; // rcx

  v2 = *(_DWORD **)(a1 + 16);
  sub_1E5DCFE91E0(a2, a1, (__int64)"close");
  *(_BYTE *)(a1 + 36) = 0;
  *v2 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, a2);
    sub_1E5DD0021F0((__int64 **)(a1 + 8), a2);
  }
}

