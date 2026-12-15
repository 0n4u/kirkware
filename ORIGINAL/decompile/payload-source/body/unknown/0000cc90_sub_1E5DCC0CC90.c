// RVA 0xcc90  size 619 B  kind function
// class -
// symbol sub_1E5DCC0CC90  category unknown
// body is Hex-Rays output, unmodified: 0000cc90.c
// RVA 0xCC90  EA 0x1E5DCC0CC90  size 619
// name sub_1E5DCC0CC90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCC0CC90(float a1, float a2)
{
  __int64 v2; // rbx
  int v3; // r10d
  _DWORD *v4; // r8
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r8
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v10; // eax
  unsigned __int64 i; // r8

  v2 = 624;
  if ( dword_1E5DD76E258 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E258);
    if ( dword_1E5DD76E258 == -1 )
    {
      v10 = sub_1E5DD09D6D8();
      dword_1E5DD76E1F4 = -1;
      dword_1E5DD76CE74 = v10;
      for ( i = 1; i < 0x270; ++i )
      {
        v10 = i + 1812433253 * (v10 ^ (v10 >> 30));
        dword_1E5DD76CE70[i + 1] = v10;
      }
      dword_1E5DD76CE70[0] = 624;
      sub_1E5DD09BDFC(&dword_1E5DD76E258);
    }
  }
  v3 = dword_1E5DD76CE70[0];
  if ( dword_1E5DD76CE70[0] == 624 )
  {
    v4 = &unk_1E5DD76CE78;
    do
    {
      v4[623] = ((*(v4 - 1) ^ (*v4 ^ *(v4 - 1)) & 0x7FFFFFFFu) >> 1)
              ^ v4[396]
              ^ ((*(_BYTE *)v4 & 1) != 0 ? 0x9908B0DF : 0);
      ++v4;
      --v2;
    }
    while ( v2 );
    v3 = dword_1E5DD76CE70[0];
  }
  else if ( dword_1E5DD76CE70[0] >= 0x4E0u )
  {
    v3 = 0;
    v5 = 0;
    v6 = 227;
    do
    {
      dword_1E5DD76CE70[v5 + 1] = ((dword_1E5DD76CE70[v5 + 625]
                                  ^ (dword_1E5DD76CE70[v5 + 626]
                                   ^ dword_1E5DD76CE70[v5 + 625])
                                  & 0x7FFFFFFFu) >> 1)
                                ^ dword_1E5DD76CE70[v5 + 1022]
                                ^ ((dword_1E5DD76CE70[v5 + 626] & 1) != 0 ? 0x9908B0DF : 0);
      ++v5;
    }
    while ( v5 < 227 );
    do
    {
      dword_1E5DD76CE70[v6 + 1] = dword_1E5DD76CE70[v6 - 226]
                                ^ ((dword_1E5DD76CE70[v6 + 625]
                                  ^ (dword_1E5DD76CE70[v6 + 626]
                                   ^ dword_1E5DD76CE70[v6 + 625])
                                  & 0x7FFFFFFFu) >> 1)
                                ^ ((dword_1E5DD76CE70[v6 + 626] & 1) != 0 ? 0x9908B0DF : 0);
      ++v6;
    }
    while ( v6 < 623 );
    dword_1E5DD76D830 = dword_1E5DD76D4A4
                      ^ ((dword_1E5DD76E1F0 ^ (dword_1E5DD76CE74 ^ dword_1E5DD76E1F0) & 0x7FFFFFFFu) >> 1)
                      ^ ((dword_1E5DD76CE74 & 1) != 0 ? 0x9908B0DF : 0);
    dword_1E5DD76CE70[0] = 0;
  }
  v7 = dword_1E5DD76CE70[v3 + 1];
  dword_1E5DD76CE70[0] = v3 + 1;
  v8 = v7
     ^ dword_1E5DD76E1F4
     & (v7 >> 11)
     ^ (((v7 ^ dword_1E5DD76E1F4 & (v7 >> 11)) & 0xFF3A58AD) << 7)
     ^ (((v7 ^ dword_1E5DD76E1F4 & (v7 >> 11) ^ (((v7 ^ dword_1E5DD76E1F4 & (v7 >> 11)) & 0xFF3A58AD) << 7)) & 0xFFFFDF8C) << 15);
  return (float)((float)((float)((v8 ^ (v8 >> 18)) >> 8) * 0.000000059604645) * (float)(a2 - a1)) + a1;
}

