// RVA 0x3f9c70  size 239 B  kind function
// class -
// symbol sub_1E5DCFF9C70  category unclassified
// body is Hex-Rays output, unmodified: 003f9c70.c
// RVA 0x3F9C70  EA 0x1E5DCFF9C70  size 239
// name sub_1E5DCFF9C70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFF9C70(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v5; // r14
  __int64 (__fastcall *v6)(__int64, __int64, __int64, __int64, _QWORD); // rax
  int v7; // r15d
  __int64 v8; // r9
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  if ( a1 )
  {
    v3 = *(_QWORD *)(a1 + 232);
    if ( v3 )
    {
      v9 = a2;
      if ( a2 != -1 )
      {
        v5 = sub_1E5DD0364A0(v3 + 296, &v9, 8);
        if ( v5 )
        {
          v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(v3 + 152);
          v7 = 0;
          if ( v6 )
          {
            v8 = *(_QWORD *)(v3 + 160);
            *(_BYTE *)(v3 + 619) = 1;
            v7 = v6(a1, a2, 4, v8, *(_QWORD *)(v5 + 56));
            *(_BYTE *)(v3 + 619) = 0;
          }
          v10 = a2;
          sub_1E5DD036320(v5);
          sub_1E5DD036280(v3 + 296, &v10, 8);
          if ( v7 == -1 )
            *(_BYTE *)(v3 + 620) = 1;
        }
      }
    }
  }
}

