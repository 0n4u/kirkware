// RVA 0x389e60  size 112 B  kind function
// class -
// symbol sub_1E5DCF89E60  category unclassified
// body is Hex-Rays output, unmodified: 00389e60.c
// RVA 0x389E60  EA 0x1E5DCF89E60  size 112
// name sub_1E5DCF89E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF89E60(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax

  result = sub_1E5DCF7DB20(off_1E5DD197890, a2);
  if ( !result )
  {
    if ( a1
      && (v5 = *(_QWORD *)(a1 + 8)) != 0
      && (v6 = sub_1E5DCF75B70(v5, (__int64)"sfnt")) != 0
      && (v7 = *(_QWORD *)(*(_QWORD *)v6 + 24LL)) != 0 )
    {
      return (*(__int64 (__fastcall **)(__int64, __int64))(v7 + 32))(a1, a2);
    }
    else
    {
      return 0;
    }
  }
  return result;
}

