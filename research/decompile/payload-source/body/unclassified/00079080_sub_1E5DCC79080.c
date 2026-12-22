// RVA 0x79080  size 149 B  kind function
// class -
// symbol sub_1E5DCC79080  category unclassified
// body is Hex-Rays output, unmodified: 00079080.c
// RVA 0x79080  EA 0x1E5DCC79080  size 149
// name sub_1E5DCC79080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC79080(__int64 *a1, unsigned __int64 *a2)
{
  __int64 *v2; // r11
  __int64 *v4; // r9
  __int64 *v5; // rax
  __int64 *v6; // r8
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64 *)*a1;
  v4 = (__int64 *)*a1;
  v5 = *(__int64 **)(*a1 + 8);
  v6 = v5;
  if ( !*((_BYTE *)v5 + 25) )
  {
    v7 = *a2;
    do
    {
      v8 = v6[4];
      if ( v8 >= v7 )
      {
        if ( *((_BYTE *)v4 + 25) && v7 < v8 )
          v4 = v6;
        v2 = v6;
      }
      else
      {
        v6 += 2;
      }
      v6 = (__int64 *)*v6;
    }
    while ( !*((_BYTE *)v6 + 25) );
  }
  if ( !*((_BYTE *)v4 + 25) )
    v5 = (__int64 *)*v4;
  while ( !*((_BYTE *)v5 + 25) )
  {
    if ( *a2 >= v5[4] )
    {
      v5 = (__int64 *)v5[2];
    }
    else
    {
      v4 = v5;
      v5 = (__int64 *)*v5;
    }
  }
  v10[0] = v2;
  v10[1] = v4;
  return sub_1E5DCC79BF0(a1, v10, v6);
}

