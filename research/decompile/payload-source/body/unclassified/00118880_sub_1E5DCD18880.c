// RVA 0x118880  size 99 B  kind function
// class -
// symbol sub_1E5DCD18880  category unclassified
// body is Hex-Rays output, unmodified: 00118880.c
// RVA 0x118880  EA 0x1E5DCD18880  size 99
// name sub_1E5DCD18880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD18880(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx

  if ( *(_DWORD *)a2 )
  {
    if ( *(__int64 (__fastcall ***)())(*(_QWORD *)(a2 + 8) + 8LL) != sub_1E5DCCD6340()[1] || *(_DWORD *)a2 != 995 )
      sub_1E5DCD0F970(a1, v4);
    sub_1E5DCCE2180(a1 + 792);
  }
  else
  {
    sub_1E5DCD145E0(a1);
  }
}

