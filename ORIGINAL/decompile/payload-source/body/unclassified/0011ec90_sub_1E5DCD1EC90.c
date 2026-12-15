// RVA 0x11ec90  size 162 B  kind function
// class -
// symbol sub_1E5DCD1EC90  category unclassified
// body is Hex-Rays output, unmodified: 0011ec90.c
// RVA 0x11EC90  EA 0x1E5DCD1EC90  size 162
// name sub_1E5DCD1EC90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1EC90(__int64 a1, __int64 a2)
{
  _QWORD *Value; // rax
  __int64 v5; // rdx
  int v6; // ecx
  __int64 v7; // rax
  __int64 result; // rax
  _OWORD v9[3]; // [rsp+38h] [rbp-30h] BYREF

  v9[0] = *(_OWORD *)(a2 + 24);
  v9[1] = *(_OWORD *)(a2 + 40);
  Value = TlsGetValue(dwTlsIndex);
  if ( Value && (v5 = Value[1]) != 0 )
  {
    v6 = 0;
    v7 = 0;
    while ( *(_QWORD *)(v5 + 8 * v7) )
    {
      ++v6;
      if ( ++v7 >= 2 )
        goto LABEL_6;
    }
    *(_BYTE *)a2 = *(_BYTE *)(a2 + 64);
    result = v6;
    *(_QWORD *)(v5 + 8LL * v6) = a2;
  }
  else
  {
LABEL_6:
    result = sub_1E5DD0CD420(a2);
  }
  if ( a1 )
    return sub_1E5DCD0EB20(v9);
  return result;
}

