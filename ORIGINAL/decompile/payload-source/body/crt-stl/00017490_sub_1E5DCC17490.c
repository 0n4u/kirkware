// RVA 0x17490  size 97 B  kind function
// class -
// symbol sub_1E5DCC17490  category crt-stl
// body is Hex-Rays output, unmodified: 00017490.c
// RVA 0x17490  EA 0x1E5DCC17490  size 97
// name sub_1E5DCC17490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC17490(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 v6; // rax

  v3 = *(_QWORD *)(a1 + 8);
  v4 = 8 * a2;
  if ( a2 >= *(_QWORD *)(v3 + 24) )
  {
    result = 0;
  }
  else
  {
    result = *(_QWORD *)(v4 + *(_QWORD *)(v3 + 16));
    if ( result )
      return result;
  }
  if ( *(_BYTE *)(v3 + 36) )
  {
    v6 = sub_1E5DD09FDC0();
    if ( a2 >= *(_QWORD *)(v6 + 24) )
      return 0;
    else
      return *(_QWORD *)(v4 + *(_QWORD *)(v6 + 16));
  }
  return result;
}

