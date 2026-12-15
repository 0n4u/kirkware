// RVA 0x1031b0  size 224 B  kind function
// class -
// symbol sub_1E5DCD031B0  category unclassified
// body is Hex-Rays output, unmodified: 001031b0.c
// RVA 0x1031B0  EA 0x1E5DCD031B0  size 224
// name sub_1E5DCD031B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD031B0(__int64 *a1, __int64 a2)
{
  __int64 *v2; // r14
  __int64 *v5; // rdi
  __int64 *i; // rbx
  __int64 **v7; // rbx
  __int64 *v8; // rbx
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (__int64 *)*a1;
  v5 = (__int64 *)*a1;
  for ( i = *(__int64 **)(*a1 + 8); !*((_BYTE *)i + 25); i = (__int64 *)*i )
  {
    if ( (unsigned __int8)sub_1E5DD0A6A20(a1, i + 4, a2) )
    {
      i += 2;
    }
    else
    {
      if ( *((_BYTE *)v5 + 25) && (unsigned __int8)sub_1E5DD0A6A20(a1, a2, i + 4) )
        v5 = i;
      v2 = i;
    }
  }
  if ( *((_BYTE *)v5 + 25) )
    v7 = (__int64 **)(*a1 + 8);
  else
    v7 = (__int64 **)v5;
  v8 = *v7;
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( (unsigned __int8)sub_1E5DD0A6A20(a1, a2, v8 + 4) )
    {
      v5 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
      v8 = (__int64 *)v8[2];
    }
  }
  v10[0] = v2;
  v10[1] = v5;
  return sub_1E5DCD081D0(a1, v10);
}

