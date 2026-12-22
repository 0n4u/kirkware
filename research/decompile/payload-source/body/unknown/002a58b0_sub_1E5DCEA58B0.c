// RVA 0x2a58b0  size 212 B  kind function
// class -
// symbol sub_1E5DCEA58B0  category unknown
// body is Hex-Rays output, unmodified: 002a58b0.c
// RVA 0x2A58B0  EA 0x1E5DCEA58B0  size 212
// name sub_1E5DCEA58B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEA58B0()
{
  int v0; // ecx
  int v1; // eax

  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA500) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FA54C == 0x7FFFFFFF )
  {
    dword_1E5DD2FA54C = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v0 = 1;
  while ( _InterlockedExchange(&dword_1E5DD40A940, 1) )
  {
    while ( dword_1E5DD40A940 )
    {
      v1 = v0;
      if ( !v0 )
        goto LABEL_9;
      do
      {
        _mm_pause();
        --v1;
      }
      while ( v1 );
      if ( v0 >= 64 )
        v0 = 64;
      else
LABEL_9:
        v0 *= 2;
    }
  }
  LOBYTE(xmmword_1E5DD40A948) = 1;
  *((_QWORD *)&xmmword_1E5DD40A948 + 1) = &unk_1E5DD3EA940;
  dword_1E5DD40A940 = 0;
  return sub_1E5DD0A02D0(&unk_1E5DD2FA500);
}

