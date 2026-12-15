// RVA 0x4d2520  size 292 B  kind function
// class -
// symbol sub_1E5DD0D2520  category crt-stl
// body is Hex-Rays output, unmodified: 004d2520.c
// RVA 0x4D2520  EA 0x1E5DD0D2520  size 292
// name sub_1E5DD0D2520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D2520(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int128 *a5, __int64 a6)
{
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // rbx
  __int128 v12; // [rsp+20h] [rbp-A9h]
  __int64 v13; // [rsp+38h] [rbp-91h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-89h] BYREF
  __int64 v15; // [rsp+60h] [rbp-69h] BYREF
  __int128 v16; // [rsp+68h] [rbp-61h]
  __int64 v17; // [rsp+78h] [rbp-51h]
  __int64 v18; // [rsp+80h] [rbp-49h]
  __int64 v19; // [rsp+88h] [rbp-41h]
  int v20; // [rsp+90h] [rbp-39h]
  int v21; // [rsp+94h] [rbp-35h]
  __int16 v22; // [rsp+98h] [rbp-31h]
  char v23; // [rsp+9Ah] [rbp-2Fh]
  __int64 v24; // [rsp+A0h] [rbp-29h]
  int v25; // [rsp+A8h] [rbp-21h]
  char v26; // [rsp+ACh] [rbp-1Dh]
  int v27; // [rsp+B0h] [rbp-19h]
  __int128 v28; // [rsp+B4h] [rbp-15h]
  __int128 v29; // [rsp+C4h] [rbp-5h]
  _BYTE *v30; // [rsp+D8h] [rbp+Fh]
  __int64 v31; // [rsp+E0h] [rbp+17h]
  __int64 v32; // [rsp+E8h] [rbp+1Fh]

  if ( a2 && a4 )
  {
    v11 = sub_1E5DD0DE0A0(a2, a3);
    sub_1E5DD0C6E88(&v13, a5);
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v24 = 0;
    v25 = 0;
    v27 = 0;
    v32 = 0;
    *((_QWORD *)&v12 + 1) = v11 + a2;
    v30 = v14;
    *(_QWORD *)&v12 = a2;
    v16 = v12;
    v15 = a1;
    v17 = a2;
    v28 = 0;
    v18 = a1;
    v29 = 0;
    v19 = a4;
    v23 = 0;
    v26 = 0;
    v31 = a6;
    result = sub_1E5DD0D19F0((__int64)&v15);
    if ( v14[16] )
      *(_DWORD *)(v13 + 936) &= ~2u;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v9);
    return 0xFFFFFFFFLL;
  }
  return result;
}

