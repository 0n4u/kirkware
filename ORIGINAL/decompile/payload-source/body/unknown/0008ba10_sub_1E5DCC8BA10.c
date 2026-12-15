// RVA 0x8ba10  size 201 B  kind function
// class -
// symbol sub_1E5DCC8BA10  category unknown
// body is Hex-Rays output, unmodified: 0008ba10.c
// RVA 0x8BA10  EA 0x1E5DCC8BA10  size 201
// name sub_1E5DCC8BA10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC8BA10(__int64 a1, char a2)
{
  __int64 v4; // r9
  unsigned __int16 v5; // bp
  __int64 v6; // r8
  char v7; // si

  if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
  {
    v4 = *(_DWORD *)(a1 + 112) >> 8;
    LOBYTE(v4) = BYTE1(*(_DWORD *)(a1 + 112)) & 1;
    v5 = sub_1E5DCC8CF70(*(_QWORD *)(a1 + 104), *(_QWORD *)a1, *(_QWORD *)a1 + 1LL, v4);
    if ( v5 )
    {
      v6 = *(unsigned __int8 *)(a1 + 120);
      v7 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL) + 24LL) + 2 * v6) & 1;
      if ( a2 )
      {
        sub_1E5DCC8C140(a1 + 64);
        if ( v7 )
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
      }
      else if ( v7 )
      {
        LOBYTE(v6) = 1;
        goto LABEL_7;
      }
      v6 = 0;
LABEL_7:
      sub_1E5DCC8D640(a1 + 64, v5, v6);
      sub_1E5DCC89C80((char **)a1);
      return 1;
    }
  }
  return 0;
}

