// RVA 0x409aa0  size 147 B  kind function
// class -
// symbol sub_1E5DD009AA0  category unclassified
// body is Hex-Rays output, unmodified: 00409aa0.c
// RVA 0x409AA0  EA 0x1E5DD009AA0  size 147
// name sub_1E5DD009AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD009AA0(__int64 a1, __int64 a2)
{
  __int64 **v2; // r14
  __int64 *v5; // rdx
  __int64 *v6; // rax
  __int64 v7; // rcx

  v2 = *(__int64 ***)(a1 + 16);
  sub_1E5DCFE91E0(a2, a1, (__int64)"close");
  *(_BYTE *)(a1 + 36) = 0;
  v5 = *v2;
  if ( *v2 )
  {
    v6 = *(__int64 **)(a1 + 8);
    if ( v6 )
    {
      while ( v6 != v5 )
      {
        v6 = (__int64 *)v6[1];
        if ( !v6 )
          goto LABEL_7;
      }
      sub_1E5DD002260(a1, v5, a2, 0);
    }
LABEL_7:
    *v2 = nullptr;
  }
  v7 = *(_QWORD *)(a1 + 8);
  if ( v7 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a2);
}

