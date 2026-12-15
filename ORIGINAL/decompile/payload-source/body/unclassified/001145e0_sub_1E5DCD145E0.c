// RVA 0x1145e0  size 245 B  kind function
// class -
// symbol sub_1E5DCD145E0  category unclassified
// body is Hex-Rays output, unmodified: 001145e0.c
// RVA 0x1145E0  EA 0x1E5DCD145E0  size 245
// name sub_1E5DCD145E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD145E0(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  int v4; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v5)(); // [rsp+28h] [rbp-30h]
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF
  char v7; // [rsp+40h] [rbp-18h]

  v2 = a1 + 792;
  sub_1E5DCCE20D0((__int64 *)(a1 + 792), (__int64)v6);
  if ( v7 == 1 )
  {
    sub_1E5DCD17340(a1, v6);
    return;
  }
  if ( v7 == 2 )
  {
    sub_1E5DCD17070(a1, v6);
    return;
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
  if ( *(_BYTE *)(a1 + 956) )
  {
    sub_1E5DCD0F970(a1, v3);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 784) )
    {
      if ( !*(_QWORD *)(a1 + 992) )
      {
        sub_1E5DCD174E0(a1);
        return;
      }
    }
    else if ( *(_BYTE *)(a1 + 944) )
    {
      sub_1E5DCD0FB80((_QWORD *)a1);
    }
    if ( !*(_BYTE *)(a1 + 888) )
      sub_1E5DCD12500(a1);
  }
}

