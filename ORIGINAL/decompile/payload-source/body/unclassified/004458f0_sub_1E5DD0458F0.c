// RVA 0x4458f0  size 490 B  kind function
// class -
// symbol sub_1E5DD0458F0  category unclassified
// body is Hex-Rays output, unmodified: 004458f0.c
// RVA 0x4458F0  EA 0x1E5DD0458F0  size 490
// name sub_1E5DD0458F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int16 __fastcall sub_1E5DD0458F0(__int64 a1, __int64 *a2, int a3, int a4)
{
  char v6; // bp
  unsigned int v7; // r13d
  int v8; // r15d
  unsigned int v9; // r12d
  __int64 v10; // rax
  unsigned int v11; // edi
  _QWORD *v12; // r14
  unsigned int v13; // esi
  __int64 v14; // rax
  _WORD *v15; // rbx
  unsigned int j; // esi
  unsigned int v17; // r8d
  unsigned int v18; // eax
  unsigned int i; // edx
  __int16 v20; // ax
  unsigned int v23; // [rsp+A8h] [rbp+10h]

  v6 = 8 - a3;
  v7 = 1 << (8 - a3);
  v8 = 1 << (15 - a3);
  v9 = (1 << (16 - a3)) - 1;
  v10 = sub_1E5DD04DD20(a1, 8LL * v7);
  v11 = 0;
  *a2 = v10;
  v12 = (_QWORD *)v10;
  if ( v7 )
  {
    v13 = a4 - 95000;
    v23 = v13;
    do
    {
      v14 = sub_1E5DD04DE70(a1, 512);
      *v12 = v14;
      v15 = (_WORD *)v14;
      if ( v13 <= 0x2710 )
      {
        v17 = 0;
        if ( a3 )
        {
          do
          {
            ++v15;
            v18 = v17++ << v6;
            LODWORD(v10) = (v8 + 0xFFFF * (v11 + v18)) / v9;
            *(v15 - 1) = v10;
          }
          while ( v17 < 0x100 );
        }
        else
        {
          for ( i = 0; i < 0x100; ++i )
          {
            v20 = i;
            ++v15;
            LOWORD(v10) = v11 + (v20 << v6);
            *(v15 - 1) = v10;
          }
        }
      }
      else
      {
        for ( j = 0; j < 0x100; ++j )
        {
          sub_1E5DD0D7CA0();
          LODWORD(v10) = (int)sub_1E5DD0D7BE0();
          *v15++ = v10;
        }
        v13 = v23;
      }
      ++v11;
      ++v12;
    }
    while ( v11 < v7 );
  }
  return v10;
}

