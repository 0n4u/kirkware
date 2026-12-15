// RVA 0x2e3f00  size 116 B  kind function
// class -
// symbol sub_1E5DCEE3F00  category unknown
// body is Hex-Rays output, unmodified: 002e3f00.c
// RVA 0x2E3F00  EA 0x1E5DCEE3F00  size 116
// name sub_1E5DCEE3F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE3F00(__int64 a1, __int64 a2)
{
  int v2; // ecx
  int v3; // eax
  __int64 result; // rax

  v2 = 1;
  while ( _InterlockedExchange(&dword_1E5DD40A940, 1) )
  {
    while ( dword_1E5DD40A940 )
    {
      v3 = v2;
      if ( !v2 )
        goto LABEL_7;
      do
      {
        _mm_pause();
        --v3;
      }
      while ( v3 );
      if ( v2 >= 64 )
        v2 = 64;
      else
LABEL_7:
        v2 *= 2;
    }
  }
  LOBYTE(xmmword_1E5DD40A948) = *(_BYTE *)a2;
  result = *(_QWORD *)(a2 + 8);
  *((_QWORD *)&xmmword_1E5DD40A948 + 1) = result;
  dword_1E5DD40A940 = 0;
  return result;
}

