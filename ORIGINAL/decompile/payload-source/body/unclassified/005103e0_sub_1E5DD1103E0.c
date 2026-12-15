// RVA 0x5103e0  size 260 B  kind function
// class -
// symbol sub_1E5DD1103E0  category unclassified
// body is Hex-Rays output, unmodified: 005103e0.c
// RVA 0x5103E0  EA 0x1E5DD1103E0  size 260
// name sub_1E5DD1103E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD1103E0(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // r14
  __int64 v4; // rsi

  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 136) != 1 )
    {
      sub_1E5DD107710(a1 + 24);
      sub_1E5DD107710(a1 + 40);
      if ( a1 != -56 )
      {
        sub_1E5DD107710(a1 + 56);
        sub_1E5DD107710(a1 + 72);
        sub_1E5DD107710(a1 + 88);
      }
      sub_1E5DD107710(a1 + 104);
      sub_1E5DD107710(a1 + 8);
    }
    if ( *(_QWORD *)(a1 + 176) && *(_QWORD *)(a1 + 184) )
    {
      v2 = 0;
      v3 = 0;
      do
      {
        v4 = v3 + *(_QWORD *)(a1 + 176);
        if ( v4 )
        {
          sub_1E5DD107710(v4);
          sub_1E5DD107710(v4 + 16);
          sub_1E5DD107710(v4 + 32);
        }
        ++v2;
        v3 += 48;
      }
      while ( v2 < *(_QWORD *)(a1 + 184) );
      sub_1E5DD0C58E0(*(LPVOID *)(a1 + 176));
    }
    sub_1E5DD1016B0((void *)a1, 0xC0u);
  }
}

