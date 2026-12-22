// RVA 0x4029d0  size 156 B  kind function
// class -
// symbol sub_1E5DD0029D0  category unclassified
// body is Hex-Rays output, unmodified: 004029d0.c
// RVA 0x4029D0  EA 0x1E5DD0029D0  size 156
// name sub_1E5DD0029D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0029D0(__int64 a1)
{
  unsigned __int64 v2; // rdi
  _QWORD **v3; // rsi
  _QWORD *v4; // rbx
  unsigned int v5; // edx
  __int64 (__fastcall *v6)(_QWORD *, __int64, __int64); // r10

  v2 = 0;
  v3 = (_QWORD **)(*(_QWORD *)(a1 + 24) + 616LL);
  do
  {
    v4 = *v3;
    v5 = 0;
    if ( *v3 )
    {
      do
      {
        v6 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(*v4 + 88LL);
        if ( (char *)NetMessageWriteable::vfunc8 != (char *)v6 )
        {
          v5 = v6(v4, a1, 4);
          if ( v5 )
            break;
        }
        v4 = (_QWORD *)v4[1];
      }
      while ( v4 );
      if ( v5 )
        break;
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 2 );
  return v5;
}

