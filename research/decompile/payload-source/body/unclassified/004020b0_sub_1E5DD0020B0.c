// RVA 0x4020b0  size 166 B  kind function
// class -
// symbol sub_1E5DD0020B0  category unclassified
// body is Hex-Rays output, unmodified: 004020b0.c
// RVA 0x4020B0  EA 0x1E5DD0020B0  size 166
// name sub_1E5DD0020B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0020B0(_QWORD *a1, __int64 a2, char a3, unsigned int a4, unsigned int a5, __int64 a6)
{
  unsigned int v8; // ecx
  __int64 (__fastcall *v11)(_QWORD *, __int64, _QWORD, _QWORD, __int64); // r10
  __int64 result; // rax

  v8 = 0;
  if ( !a1 )
    return 0;
  while ( 1 )
  {
    v11 = *(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD, __int64))(*a1 + 88LL);
    if ( (char *)NetMessageWriteable::vfunc8 != (char *)v11 )
    {
      result = v11(a1, a2, a4, a5, a6);
      v8 = result;
      if ( !a3 )
      {
        if ( (_DWORD)result )
          break;
      }
    }
    a1 = (_QWORD *)a1[1];
    if ( !a1 )
      return v8;
  }
  return result;
}

