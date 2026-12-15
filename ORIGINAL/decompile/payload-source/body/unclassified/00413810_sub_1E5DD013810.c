// RVA 0x413810  size 236 B  kind function
// class -
// symbol sub_1E5DD013810  category unclassified
// body is Hex-Rays output, unmodified: 00413810.c
// RVA 0x413810  EA 0x1E5DD013810  size 236
// name sub_1E5DD013810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD013810(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]

  v2 = *(_DWORD *)(a1 + 1712);
  if ( *(_QWORD *)(a1 + 216) )
  {
    if ( *(_QWORD *)(a1 + 248) )
      sub_1E5DCFF7940(a1, 3, 2);
    v3 = sub_1E5DD0D5D34(0);
    do
    {
      v4 = *(_QWORD *)(a1 + 216);
      v7 = v2;
      v5 = v3;
      v6 = 0;
      sub_1E5DD036190(v4, &v5, sub_1E5DD014800);
      v2 = v6;
      if ( v6 >= 0x7FFFFFFF )
      {
        v2 = 2147483646;
      }
      else if ( !(_DWORD)v6 )
      {
        break;
      }
    }
    while ( (unsigned __int64)llhttp_get_error_pos(*(_QWORD *)(a1 + 216)) > 0x752F );
    if ( *(_QWORD *)(a1 + 248) )
      sub_1E5DCFF7980(a1, 3);
  }
}

