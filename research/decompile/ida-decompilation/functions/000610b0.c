// RVA 0x610B0  EA 0x1E5DCC610B0  size 225
// name sub_1E5DCC610B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC610B0(__int64 *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // r15
  __int64 *v7; // rsi
  __int64 *v8; // rbx
  __int64 *i; // rdi
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (__int64 *)*a1;
  v7 = (__int64 *)*a1;
  v8 = *(__int64 **)(*a1 + 8);
  for ( i = v8; !*((_BYTE *)i + 25); i = (__int64 *)*i )
  {
    if ( sub_1E5DCC2E140(i + 4, a2, a3, a4) >= 0 )
    {
      if ( *((_BYTE *)v7 + 25) && sub_1E5DCC2E140(a2, i + 4, a3, a4) < 0 )
        v7 = i;
      v4 = i;
    }
    else
    {
      i += 2;
    }
  }
  if ( !*((_BYTE *)v7 + 25) )
    v8 = (__int64 *)*v7;
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( sub_1E5DCC2E140(a2, v8 + 4, a3, a4) >= 0 )
    {
      v8 = (__int64 *)v8[2];
    }
    else
    {
      v7 = v8;
      v8 = (__int64 *)*v8;
    }
  }
  v11[0] = v4;
  v11[1] = v7;
  return sub_1E5DCC628F0(a1, v11);
}

