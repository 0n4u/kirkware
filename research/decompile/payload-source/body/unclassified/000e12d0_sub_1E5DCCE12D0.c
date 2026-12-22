// RVA 0xe12d0  size 335 B  kind function
// class -
// symbol sub_1E5DCCE12D0  category unclassified
// body is Hex-Rays output, unmodified: 000e12d0.c
// RVA 0xE12D0  EA 0x1E5DCCE12D0  size 335
// name sub_1E5DCCE12D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE12D0(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 *v5; // rbx
  __int64 *v6; // rbp
  __int64 *i; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v14; // [rsp+20h] [rbp-78h] BYREF
  __int64 v15; // [rsp+28h] [rbp-70h]
  __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+38h] [rbp-60h]
  _BYTE v18[56]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE *v19; // [rsp+78h] [rbp-20h]
  __int64 *v20; // [rsp+A0h] [rbp+8h] BYREF

  sub_1E5DCCDFB60(a2, *(__int64 **)(a1 + 8));
  v5 = *(__int64 **)(a1 + 8);
  v6 = *(__int64 **)(a1 + 16);
  for ( i = v5 + 12; i != v6; i += 12 )
  {
    sub_1E5DCCDFB60(&v14, i);
    if ( v5 != &v14 )
    {
      v8 = *v5;
      *v5 = v14;
      v14 = v8;
      v9 = v5[1];
      v5[1] = v15;
      v15 = v9;
      v10 = v5[2];
      v5[2] = v16;
      v16 = v10;
    }
    v11 = v17;
    v17 = v5[3];
    v5[3] = v11;
    sub_1E5DCD0DE80(v5 + 4, v18);
    if ( v19 )
    {
      v20 = &v14;
      sub_1E5DCCFE410(&v20);
      if ( v19 )
      {
        LOBYTE(v12) = v19 != v18;
        (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v19 + 32LL))(v19, v12);
        v19 = nullptr;
      }
    }
    sub_1E5DCD040B0(&v14);
    v5 += 12;
  }
  sub_1E5DCCDFD10(*(_QWORD *)(a1 + 16) - 96LL, v4);
  *(_QWORD *)(a1 + 16) -= 96LL;
  return a2;
}

