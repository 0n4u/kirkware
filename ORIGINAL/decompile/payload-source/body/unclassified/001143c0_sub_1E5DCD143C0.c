// RVA 0x1143c0  size 193 B  kind function
// class -
// symbol sub_1E5DCD143C0  category unclassified
// body is Hex-Rays output, unmodified: 001143c0.c
// RVA 0x1143C0  EA 0x1E5DCD143C0  size 193
// name sub_1E5DCD143C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD143C0(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  int v4; // [rsp+20h] [rbp-58h] BYREF
  __int64 (__fastcall ***v5)(); // [rsp+28h] [rbp-50h]
  _BYTE v6[16]; // [rsp+30h] [rbp-48h] BYREF
  char v7; // [rsp+40h] [rbp-38h]
  _BYTE v8[48]; // [rsp+48h] [rbp-30h] BYREF

  v2 = a1 + 760;
  sub_1E5DCCE20D0((__int64 *)(a1 + 760), (__int64)v6);
  if ( v7 == 1 )
  {
    sub_1E5DCD16930(a1, v6);
  }
  else
  {
    if ( v7 )
    {
      sub_1E5DCCD9BF0((__int64)v8, (__int64)"sendfile write operation not implemented");
      sub_1E5DD0BE040(v8, &_TI3_AVexception_t_restinio__);
      JUMPOUT(0x1E5DCD1447FLL);
    }
    v4 = 0;
    v5 = &off_1E5DD2FAA68;
    sub_1E5DCCE2240(v2, (__int64)&v4);
    if ( *(_BYTE *)(v2 + 96) )
    {
      sub_1E5DCCDFD10(v2, v3);
      *(_BYTE *)(v2 + 96) = 0;
    }
    *(_QWORD *)(v2 + 104) = 0;
    if ( !*(_BYTE *)(a1 + 856) )
      sub_1E5DCD11AB0(a1, v3);
  }
}

