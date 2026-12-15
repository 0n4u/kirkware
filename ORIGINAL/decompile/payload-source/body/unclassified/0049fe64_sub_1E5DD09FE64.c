// RVA 0x49fe64  size 123 B  kind function
// class -
// symbol sub_1E5DD09FE64  category unclassified
// body is Hex-Rays output, unmodified: 0049fe64.c
// RVA 0x49FE64  EA 0x1E5DD09FE64  size 123
// name sub_1E5DD09FE64
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD09FE64(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  void (__fastcall ***v4)(_QWORD, __int64); // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1E5DD09FBFC(&v5, 0);
  v2 = *(_QWORD *)(a1 + 24);
  while ( v2 )
  {
    --v2;
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v2);
    if ( v3 )
    {
      v4 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      if ( v4 )
        (**v4)(v4, 1);
    }
  }
  sub_1E5DD0C58E0(*(LPVOID *)(a1 + 16));
  sub_1E5DD09FC74(&v5);
}

