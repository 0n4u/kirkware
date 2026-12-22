// RVA 0x11b840  size 121 B  kind function
// class -
// symbol sub_1E5DCD1B840  category unclassified
// body is Hex-Rays output, unmodified: 0011b840.c
// RVA 0x11B840  EA 0x1E5DCD1B840  size 121
// name sub_1E5DCD1B840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD1B840(__int64 a1, __int64 a2)
{
  void (__fastcall **v3)(_QWORD, __int64); // rbx
  __int64 v4; // rdx
  void (__fastcall **v5)(_QWORD, __int64); // rcx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  char v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h]

  v6[0] = &v7;
  v6[1] = a2;
  v6[2] = a2;
  v3 = *(void (__fastcall ***)(_QWORD, __int64))(a2 + 56);
  *(_QWORD *)(a2 + 56) = 0;
  sub_1E5DCD1B790((__int64)v6);
  if ( a1 && v3 )
  {
    v5 = v3;
    v3 = nullptr;
    v8 = 0;
    LOBYTE(v4) = 1;
    (*v5)(v5, v4);
  }
  if ( v3 )
    (*v3)(v3, 0);
  sub_1E5DCD1B790((__int64)v6);
}

