// RVA 0x375530  size 137 B  kind function
// class -
// symbol sub_1E5DCF75530  category unclassified
// body is Hex-Rays output, unmodified: 00375530.c
// RVA 0x375530  EA 0x1E5DCF75530  size 137
// name sub_1E5DCF75530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF75530(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rax
  void (*v7)(void); // rax

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 8);
    v2 = 0;
    v4 = *(_QWORD *)(*(_QWORD *)(v1 + 144) + 16LL);
    v5 = *(_QWORD *)(v1 + 120);
    if ( v5 )
    {
      while ( v5 != a1 )
      {
        v2 = v5;
        v5 = *(_QWORD *)(v5 + 16);
        if ( !v5 )
          return;
      }
      v6 = *(_QWORD *)(v5 + 16);
      if ( v2 )
        *(_QWORD *)(v2 + 16) = v6;
      else
        *(_QWORD *)(v1 + 120) = v6;
      v7 = *(void (**)(void))(a1 + 40);
      if ( v7 )
        v7();
      sub_1E5DCF7BF30(a1);
      (*(void (__fastcall **)(__int64, __int64))(v4 + 16))(v4, a1);
    }
  }
}

