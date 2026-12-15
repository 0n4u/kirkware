// RVA 0x517170  size 225 B  kind function
// class -
// symbol sub_1E5DD117170  category unclassified
// body is Hex-Rays output, unmodified: 00517170.c
// RVA 0x517170  EA 0x1E5DD117170  size 225
// name sub_1E5DD117170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *sub_1E5DD117170()
{
  unsigned __int64 v0; // rbp
  LPVOID *v1; // rsi
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx

  v0 = 0;
  v1 = (LPVOID *)qword_1E5DD3E8AC0;
  do
  {
    if ( *v1 )
    {
      v2 = sub_1E5DD116B90(v0);
      if ( v2 )
      {
        v3 = 0;
        do
        {
          v4 = (__int64)*v1 + v3;
          if ( *(_DWORD *)(v4 + 24) )
          {
            *(_QWORD *)(v4 + 32) = 1;
            *(_DWORD *)(v4 + 24) = 3;
            sub_1E5DD0FEA00(v4);
          }
          v3 += 56;
          --v2;
        }
        while ( v2 );
      }
      sub_1E5DD0C58E0(*v1);
      *v1 = nullptr;
    }
    ++v0;
    ++v1;
  }
  while ( v0 < 0x17 );
  xmmword_1E5DD3E8B78[0] = 0;
  xmmword_1E5DD3E8B78[1] = 0;
  xmmword_1E5DD3E8B78[2] = 0;
  xmmword_1E5DD3E8B78[3] = 0;
  xmmword_1E5DD3E8B78[4] = 0;
  xmmword_1E5DD3E8B78[5] = 0;
  xmmword_1E5DD3E8B78[6] = 0;
  xmmword_1E5DD3E8B78[7] = 0;
  xmmword_1E5DD3E8B78[8] = 0;
  xmmword_1E5DD3E8B78[9] = 0;
  xmmword_1E5DD3E8B78[10] = 0;
  byte_1E5DD3E8C28 = 0;
  return xmmword_1E5DD3E8B78;
}

