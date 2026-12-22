// RVA 0x610b0  size 225 B  kind function
// class -
// symbol sub_1E5DCC610B0  category unclassified
// body is Hex-Rays output, unmodified: 000610b0.c
// RVA 0x610B0  EA 0x1E5DCC610B0  size 225
// name sub_1E5DCC610B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC610B0(__int64 *a1, _QWORD *a2)
{
  __int64 *v2; // r15
  __int64 *v5; // rsi
  __int64 *v6; // rbx
  __int64 *i; // rdi
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (__int64 *)*a1;
  v5 = (__int64 *)*a1;
  v6 = *(__int64 **)(*a1 + 8);
  for ( i = v6; !*((_BYTE *)i + 25); i = (__int64 *)*i )
  {
    if ( sub_1E5DCC2E140(i + 4, a2) >= 0 )
    {
      if ( *((_BYTE *)v5 + 25) && sub_1E5DCC2E140(a2, i + 4) < 0 )
        v5 = i;
      v2 = i;
    }
    else
    {
      i += 2;
    }
  }
  if ( !*((_BYTE *)v5 + 25) )
    v6 = (__int64 *)*v5;
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( sub_1E5DCC2E140(a2, v6 + 4) >= 0 )
    {
      v6 = (__int64 *)v6[2];
    }
    else
    {
      v5 = v6;
      v6 = (__int64 *)*v6;
    }
  }
  v9[0] = v2;
  v9[1] = v5;
  return sub_1E5DCC628F0(a1, v9);
}

