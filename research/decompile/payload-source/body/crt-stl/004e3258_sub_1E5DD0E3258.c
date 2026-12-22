// RVA 0x4e3258  size 264 B  kind function
// class -
// symbol sub_1E5DD0E3258  category crt-stl
// body is Hex-Rays output, unmodified: 004e3258.c
// RVA 0x4E3258  EA 0x1E5DD0E3258  size 264
// name sub_1E5DD0E3258
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E3258(int a1, int a2, __int128 *a3)
{
  __int64 v4; // rdi
  unsigned int v5; // eax
  __int64 v6; // r9
  __int64 result; // rax
  char v8; // [rsp+40h] [rbp-40h] BYREF
  char v9; // [rsp+41h] [rbp-3Fh]
  char v10; // [rsp+42h] [rbp-3Eh]
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h] BYREF
  char v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+68h] [rbp-18h] BYREF
  __int16 v15; // [rsp+6Ch] [rbp-14h]

  v4 = a1;
  sub_1E5DD0C6E88(&v11, a3);
  if ( (unsigned int)(v4 + 1) <= 0x100 )
  {
    v5 = *(unsigned __int16 *)(*(_QWORD *)v12 + 2 * v4);
    goto LABEL_11;
  }
  if ( *(__int16 *)(*(_QWORD *)v12 + 2LL * BYTE1(v4)) >= 0 )
  {
    v8 = v4;
    v6 = 1;
    v9 = 0;
  }
  else
  {
    v8 = BYTE1(v4);
    v6 = 2;
    v9 = v4;
    v10 = 0;
  }
  v14 = 0;
  v15 = 0;
  if ( (unsigned int)sub_1E5DD0EA6E8(&v12, 1, &v8, v6, &v14, *(_DWORD *)(v12 + 12), 1) )
  {
    v5 = (unsigned __int16)v14;
LABEL_11:
    result = a2 & v5;
    if ( v13 )
      *(_DWORD *)(v11 + 936) &= ~2u;
    return result;
  }
  if ( v13 )
    *(_DWORD *)(v11 + 936) &= ~2u;
  return 0;
}

