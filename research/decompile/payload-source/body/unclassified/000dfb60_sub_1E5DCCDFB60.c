// RVA 0xdfb60  size 202 B  kind function
// class -
// symbol sub_1E5DCCDFB60  category unclassified
// body is Hex-Rays output, unmodified: 000dfb60.c
// RVA 0xDFB60  EA 0x1E5DCCDFB60  size 202
// name sub_1E5DCCDFB60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCDFB60(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  _BYTE *v10; // rcx
  __int64 v11; // rcx
  _BYTE v13[56]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE *v14; // [rsp+58h] [rbp-10h]

  v2 = *a2;
  v3 = (__int64)(a2 + 4);
  v4 = a2[2];
  v5 = a2[1];
  a2[2] = 0;
  a2[1] = 0;
  *a2 = 0;
  *a1 = v2;
  a1[1] = v5;
  a1[2] = v4;
  a1[3] = a2[3];
  v8 = (__int64)(a1 + 4);
  *(_QWORD *)(v8 + 56) = 0;
  sub_1E5DCCD4630(v8, (__int64)(a2 + 4));
  v10 = nullptr;
  v14 = nullptr;
  if ( (_BYTE *)v3 != v13 )
  {
    v11 = *(_QWORD *)(v3 + 56);
    if ( v11 )
    {
      LOBYTE(v9) = v11 != v3;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v9);
      *(_QWORD *)(v3 + 56) = 0;
    }
    sub_1E5DCCD4630(v3, (__int64)v13);
    v10 = v14;
  }
  if ( v10 )
  {
    LOBYTE(v9) = v10 != v13;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v10 + 32LL))(v10, v9);
  }
  a2[3] = 0;
  return a1;
}

