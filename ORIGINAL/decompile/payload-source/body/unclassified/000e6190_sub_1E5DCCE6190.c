// RVA 0xe6190  size 256 B  kind function
// class -
// symbol sub_1E5DCCE6190  category unclassified
// body is Hex-Rays output, unmodified: 000e6190.c
// RVA 0xE6190  EA 0x1E5DCCE6190  size 256
// name sub_1E5DCCE6190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE6190(__int64 a1, char **a2)
{
  unsigned __int64 v3; // rdi
  char *v4; // rsi
  size_t v5; // rbx
  __int64 v6; // rax
  _DWORD v8[6]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v9; // [rsp+38h] [rbp-21h]
  __int64 v10; // [rsp+40h] [rbp-19h]
  _OWORD v11[4]; // [rsp+48h] [rbp-11h] BYREF
  char v12[24]; // [rsp+88h] [rbp+2Fh] BYREF

  v3 = (unsigned __int64)a2[1];
  v4 = *a2;
  v9 = 0;
  v10 = 0;
  v8[0] = 1732584193;
  v8[1] = -271733879;
  v8[2] = -1732584194;
  v8[3] = 271733878;
  v8[4] = -1009589776;
  memset(v11, 0, sizeof(v11));
  while ( 1 )
  {
    v5 = v3;
    if ( v3 > 0x40 )
      v5 = 64;
    memmove(v11, v4, v5);
    v9 += v5;
    if ( v9 != 64 )
      break;
    v3 -= v5;
    v4 += v5;
    sub_1E5DCCE4740(v8, (unsigned __int8 *)v11);
    ++v10;
    v9 = 0;
  }
  v6 = sub_1E5DCCE5B20((__int64)v8, (__int64)v12);
  *(_OWORD *)a1 = *(_OWORD *)v6;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(v6 + 16);
  return a1;
}

