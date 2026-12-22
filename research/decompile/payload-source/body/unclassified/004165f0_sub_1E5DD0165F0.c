// RVA 0x4165f0  size 248 B  kind function
// class -
// symbol sub_1E5DD0165F0  category unclassified
// body is Hex-Rays output, unmodified: 004165f0.c
// RVA 0x4165F0  EA 0x1E5DD0165F0  size 248
// name sub_1E5DD0165F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0165F0(__int64 a1, const char *a2, ...)
{
  __int64 v3; // rax
  void *v4; // rsi
  __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned int i; // ebp
  __int64 v9[2]; // [rsp+30h] [rbp-38h] BYREF
  va_list va; // [rsp+80h] [rbp+18h] BYREF

  va_start(va, a2);
  v3 = sub_1E5DCFE9B10((__int64)a2, (__int64)va);
  v4 = (void *)v3;
  if ( !v3 )
    return 27;
  v6 = -1;
  v9[0] = 0;
  do
    ++v6;
  while ( *(_BYTE *)(v3 + v6) );
  v7 = v3;
  for ( i = sub_1E5DD033640(a1, v3, v6, 0, (__int64)v9); !i; i = sub_1E5DD033640(a1, v7, v6, 0, (__int64)v9) )
  {
    sub_1E5DCFE8FC0(a1, 4u, v7, v9[0]);
    if ( v9[0] == v6 )
      break;
    v6 -= v9[0];
    v7 += v9[0];
  }
  off_1E5DD2F6DA0(v4);
  return i;
}

