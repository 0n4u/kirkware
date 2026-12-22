// RVA 0x37dd30  size 124 B  kind function
// class -
// symbol sub_1E5DCF7DD30  category unclassified
// body is Hex-Rays output, unmodified: 0037dd30.c
// RVA 0x37DD30  EA 0x1E5DCF7DD30  size 124
// name sub_1E5DCF7DD30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF7DD30(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 *v6; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  v2 = *(_QWORD *)(a2 + 32);
  v4 = (*(unsigned int (__fastcall **)(__int64 *))(a2 + 16))(&v8) % *(_DWORD *)(a2 + 4);
  v5 = *(_QWORD *)(v2 + 8 * v4);
  v6 = (__int64 *)(v2 + 8LL * (unsigned int)v4);
  if ( v5 )
  {
    do
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64 *))(a2 + 24))(v5, &v8) )
        break;
      if ( (unsigned __int64)--v6 < v2 )
        v6 = (__int64 *)(v2 + 8LL * (unsigned int)(*(_DWORD *)(a2 + 4) - 1));
      v5 = *v6;
    }
    while ( *v6 );
  }
  return v6;
}

