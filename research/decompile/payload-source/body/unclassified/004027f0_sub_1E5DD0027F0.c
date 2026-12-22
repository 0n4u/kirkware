// RVA 0x4027f0  size 165 B  kind function
// class -
// symbol sub_1E5DD0027F0  category unclassified
// body is Hex-Rays output, unmodified: 004027f0.c
// RVA 0x4027F0  EA 0x1E5DD0027F0  size 165
// name sub_1E5DD0027F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0027F0(__int64 a1, unsigned __int8 a2)
{
  __int64 **v2; // rdi
  unsigned int v3; // ebp
  __int64 v5; // r14
  __int64 *i; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v8)(__int64 *, __int64, __int64, _QWORD, _QWORD); // r10

  v2 = (__int64 **)(*(_QWORD *)(a1 + 24) + 616LL);
  v3 = a2;
  v5 = 2;
  do
  {
    for ( i = *v2; i; i = (__int64 *)i[1] )
    {
      result = *i;
      v8 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD, _QWORD))(*i + 88);
      if ( (char *)NetMessageWriteable::vfunc8 != (char *)v8 )
        result = v8(i, a1, 7, v3, 0);
    }
    ++v2;
    --v5;
  }
  while ( v5 );
  return result;
}

