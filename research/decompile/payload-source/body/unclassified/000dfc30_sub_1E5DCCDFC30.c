// RVA 0xdfc30  size 210 B  kind function
// class -
// symbol sub_1E5DCCDFC30  category unclassified
// body is Hex-Rays output, unmodified: 000dfc30.c
// RVA 0xDFC30  EA 0x1E5DCCDFC30  size 210
// name sub_1E5DCCDFC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCCDFC30(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-68h] BYREF
  __int64 v10; // [rsp+28h] [rbp-60h]
  __int64 v11; // [rsp+30h] [rbp-58h]
  __int64 v12; // [rsp+38h] [rbp-50h]
  _BYTE v13[56]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE *v14; // [rsp+78h] [rbp-10h]
  __int64 *v15; // [rsp+90h] [rbp+8h] BYREF

  sub_1E5DCCDFB60(&v9, a2);
  if ( a1 != &v9 )
  {
    v3 = *a1;
    v4 = a1[2];
    *a1 = v9;
    v9 = v3;
    v5 = a1[1];
    a1[1] = v10;
    a1[2] = v11;
    v10 = v5;
    v11 = v4;
  }
  v6 = v12;
  v12 = a1[3];
  a1[3] = v6;
  sub_1E5DCD0DE80(a1 + 4, v13);
  if ( v14 )
  {
    v15 = &v9;
    sub_1E5DCCFE410(&v15);
    if ( v14 )
    {
      LOBYTE(v7) = v14 != v13;
      (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v14 + 32LL))(v14, v7);
      v14 = nullptr;
    }
  }
  sub_1E5DCD040B0(&v9);
  return a1;
}

