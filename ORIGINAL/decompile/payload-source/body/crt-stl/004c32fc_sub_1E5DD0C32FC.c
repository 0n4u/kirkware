// RVA 0x4c32fc  size 284 B  kind function
// class -
// symbol sub_1E5DD0C32FC  category crt-stl
// body is Hex-Rays output, unmodified: 004c32fc.c
// RVA 0x4C32FC  EA 0x1E5DD0C32FC  size 284
// name sub_1E5DD0C32FC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C32FC(__int64 **a1)
{
  __int64 **v1; // rbx
  __int64 *v2; // r14
  __int64 v3; // r15
  char v4; // si
  __int64 v5; // rdi
  __int64 v6; // r9
  __int64 v7; // r11
  __int64 v8; // r10
  __int64 *v9; // rcx
  __int64 v10; // rcx
  _QWORD v12[4]; // [rsp+28h] [rbp-E0h] BYREF
  int v13; // [rsp+48h] [rbp-C0h]
  int v14; // [rsp+4Ch] [rbp-BCh]
  int v15; // [rsp+50h] [rbp-B8h]
  int v16; // [rsp+54h] [rbp-B4h]
  int v17; // [rsp+58h] [rbp-B0h]
  __int16 v18; // [rsp+60h] [rbp-A8h]
  int v19; // [rsp+70h] [rbp-98h]
  char v20; // [rsp+74h] [rbp-94h]
  LPVOID lpMem[2]; // [rsp+478h] [rbp+370h]
  __int64 v22; // [rsp+488h] [rbp+380h]
  int v23; // [rsp+490h] [rbp+388h]

  v1 = a1;
  v2 = a1[1];
  v3 = **a1;
  v4 = sub_1E5DD0E1F3C(v3);
  v5 = *v1[4];
  v6 = **v1;
  v7 = *v1[3];
  v8 = *v1[2];
  v9 = v1[1];
  v13 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v23 = 0;
  v12[1] = v9;
  LOBYTE(v14) = 0;
  v20 = 0;
  *(_OWORD *)lpMem = 0;
  v22 = v6;
  v12[0] = v8;
  v12[2] = v7;
  v12[3] = v5;
  LODWORD(v1) = sub_1E5DD0C3514(v12);
  sub_1E5DD0E06E0(lpMem[1]);
  lpMem[1] = nullptr;
  LOBYTE(v10) = v4;
  sub_1E5DD0E2004(v10, v3, v2);
  return (unsigned int)v1;
}

