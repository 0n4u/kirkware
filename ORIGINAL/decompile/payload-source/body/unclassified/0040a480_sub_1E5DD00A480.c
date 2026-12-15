// RVA 0x40a480  size 132 B  kind function
// class -
// symbol sub_1E5DD00A480  category unclassified
// body is Hex-Rays output, unmodified: 0040a480.c
// RVA 0x40A480  EA 0x1E5DD00A480  size 132
// name sub_1E5DD00A480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD00A480(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx

  sub_1E5DCFE91E0(a2, a1, (__int64)"close");
  if ( a1 )
  {
    v4 = *(_QWORD *)(a1 + 16);
    *(_BYTE *)(a1 + 36) = 0;
    if ( v4 && *(_DWORD *)(v4 + 168) )
    {
      sub_1E5DCFE91E0(a2, a1, (__int64)"new tunnel state 'init'");
      sub_1E5DD00B250(a1, a2, v4);
    }
    v5 = *(_QWORD *)(a1 + 8);
    if ( v5 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, a2);
  }
}

