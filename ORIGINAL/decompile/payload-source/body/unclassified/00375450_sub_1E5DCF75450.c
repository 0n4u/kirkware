// RVA 0x375450  size 224 B  kind function
// class -
// symbol sub_1E5DCF75450  category unclassified
// body is Hex-Rays output, unmodified: 00375450.c
// RVA 0x375450  EA 0x1E5DCF75450  size 224
// name sub_1E5DCF75450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF75450(__int64 a1)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 **v5; // r8
  __int64 *v6; // rdx
  __int64 v7; // rcx
  __int64 *v8; // rax

  if ( !a1 || !*(_QWORD *)(a1 + 144) )
    return 35;
  if ( (int)--*(_DWORD *)(*(_QWORD *)(a1 + 208) + 96LL) <= 0 )
  {
    v3 = *(_QWORD *)(a1 + 144);
    v4 = *(_QWORD *)(v3 + 16);
    v5 = (__int64 **)(v3 + 32);
    if ( v3 == -32 )
      return 35;
    v6 = *v5;
    if ( !*v5 )
    {
      return 35;
    }
    else
    {
      while ( v6[2] != a1 )
      {
        v6 = (__int64 *)v6[1];
        if ( !v6 )
          return 35;
      }
      v7 = *v6;
      v8 = (__int64 *)v6[1];
      if ( *v6 )
        *(_QWORD *)(v7 + 8) = v8;
      else
        *v5 = v8;
      if ( v8 )
        *v8 = v7;
      else
        *(_QWORD *)(v3 + 40) = v7;
      (*(void (__fastcall **)(__int64))(v4 + 16))(v4);
      sub_1E5DCF7B9A0(v4, a1, v3);
      return 0;
    }
  }
  else
  {
    return 0;
  }
}

