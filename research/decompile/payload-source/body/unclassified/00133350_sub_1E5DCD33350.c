// RVA 0x133350  size 132 B  kind function
// class -
// symbol sub_1E5DCD33350  category unclassified
// body is Hex-Rays output, unmodified: 00133350.c
// RVA 0x133350  EA 0x1E5DCD33350  size 132
// name sub_1E5DCD33350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD33350(__int64 a1, int a2, unsigned int a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  void *v6; // rcx
  void *v7; // rcx

  if ( a2 > 0 )
  {
    v4 = a1 + 18136;
    v5 = (unsigned int)a2;
    do
    {
      if ( *(_QWORD *)v4 )
      {
        sub_1E5DD0C58E0(*(LPVOID *)v4);
        *(_QWORD *)v4 = 0;
        *(_QWORD *)(v4 - 8) = 0;
      }
      v6 = *(void **)(v4 + 8);
      if ( v6 )
      {
        sub_1E5DD0C58E0(v6);
        *(_QWORD *)(v4 + 8) = 0;
        *(_QWORD *)(v4 + 24) = 0;
      }
      v7 = *(void **)(v4 + 16);
      if ( v7 )
      {
        sub_1E5DD0C58E0(v7);
        *(_QWORD *)(v4 + 16) = 0;
      }
      v4 += 96;
      --v5;
    }
    while ( v5 );
  }
  return a3;
}

