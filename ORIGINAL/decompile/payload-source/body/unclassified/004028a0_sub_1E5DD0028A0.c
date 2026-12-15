// RVA 0x4028a0  size 141 B  kind function
// class -
// symbol sub_1E5DD0028A0  category unclassified
// body is Hex-Rays output, unmodified: 004028a0.c
// RVA 0x4028A0  EA 0x1E5DD0028A0  size 141
// name sub_1E5DD0028A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0028A0(__int64 a1)
{
  __int64 **v1; // rdi
  __int64 v3; // rbp
  __int64 *i; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v6)(__int64 *, __int64, __int64); // r10

  v1 = (__int64 **)(*(_QWORD *)(a1 + 24) + 616LL);
  v3 = 2;
  do
  {
    for ( i = *v1; i; i = (__int64 *)i[1] )
    {
      result = *i;
      v6 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*i + 88);
      if ( (char *)NetMessageWriteable::vfunc8 != (char *)v6 )
        result = v6(i, a1, 8);
    }
    ++v1;
    --v3;
  }
  while ( v3 );
  return result;
}

