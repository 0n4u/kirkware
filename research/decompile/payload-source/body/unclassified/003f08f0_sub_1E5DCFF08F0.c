// RVA 0x3f08f0  size 191 B  kind function
// class -
// symbol sub_1E5DCFF08F0  category unclassified
// body is Hex-Rays output, unmodified: 003f08f0.c
// RVA 0x3F08F0  EA 0x1E5DCFF08F0  size 191
// name sub_1E5DCFF08F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFF08F0(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v3; // rax
  __int64 v7; // rax
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+28h] [rbp-30h]

  v3 = *(_QWORD *)(a1 + 16);
  *a3 = 0;
  if ( !v3 )
    return 0;
  v7 = *(_QWORD *)(v3 + 152);
  if ( v7 == -1 )
    return 0;
  v10 = v7;
  v11 = 1792;
  v8 = sub_1E5DD015800(&v10, 1);
  if ( v8 < 0 )
  {
    sub_1E5DCFE91E0(a2, a1, (__int64)"is_alive: poll error, assume dead");
    return 0;
  }
  if ( v8 )
  {
    if ( (v11 & 0x4070000) != 0 )
    {
      sub_1E5DCFE91E0(a2, a1, (__int64)"is_alive: err/hup/etc events, assume dead");
      return 0;
    }
    sub_1E5DCFE91E0(a2, a1, (__int64)"is_alive: valid events, looks alive");
    *a3 = 1;
    return 1;
  }
  else
  {
    sub_1E5DCFE91E0(a2, a1, (__int64)"is_alive: poll timeout, assume alive");
    return 1;
  }
}

