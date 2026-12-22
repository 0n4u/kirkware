// RVA 0x402a70  size 155 B  kind function
// class -
// symbol sub_1E5DD002A70  category unclassified
// body is Hex-Rays output, unmodified: 00402a70.c
// RVA 0x402A70  EA 0x1E5DD002A70  size 155
// name sub_1E5DD002A70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD002A70(__int64 a1, int a2)
{
  __int64 v2; // rax
  unsigned int v4; // edx
  _QWORD *v5; // rbx
  __int64 (__fastcall *v6)(_QWORD *, __int64, __int64, _QWORD, _QWORD); // r10
  __int64 result; // rax

  v2 = a2;
  v4 = 0;
  v5 = *(_QWORD **)(*(_QWORD *)(a1 + 24) + 8 * v2 + 616);
  if ( !v5 )
    return 0;
  while ( 1 )
  {
    v6 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _QWORD, _QWORD))(*v5 + 88LL);
    if ( (char *)NetMessageWriteable::vfunc8 != (char *)v6 )
    {
      result = v6(v5, a1, 258, 0, 0);
      v4 = result;
      if ( (_DWORD)result )
        break;
    }
    v5 = (_QWORD *)v5[1];
    if ( !v5 )
      return v4;
  }
  return result;
}

