// RVA 0x3ff210  size 242 B  kind function
// class -
// symbol sub_1E5DCFFF210  category unclassified
// body is Hex-Rays output, unmodified: 003ff210.c
// RVA 0x3FF210  EA 0x1E5DCFFF210  size 242
// name sub_1E5DCFFF210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFF210(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r8
  __int64 v5; // rax
  const char *v6; // rdx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 332) &= 0xFFFFFFBD;
  *(_BYTE *)(a1 + 481) = 1;
  sub_1E5DD007230(v7, a1, 9);
  sub_1E5DCFE73A0(a1, *(unsigned __int8 *)(a1 + 482));
  if ( *(_BYTE *)(a1 + 482) )
  {
    sub_1E5DCFE8B80(a1 + 360);
    v2 = *(_QWORD *)(a1 + 280);
    if ( v2 )
      sub_1E5DCFE9190(a1, "abort upload after having sent %lld bytes", v2);
    else
      sub_1E5DCFE9190(a1, "abort upload");
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 280);
    if ( v3 )
    {
      sub_1E5DCFE9190(a1, "upload completely sent off: %lld bytes", v3);
      return sub_1E5DD0336D0(a1);
    }
    if ( !*(_BYTE *)(a1 + 476) )
    {
      v5 = sub_1E5DCFE7800(a1);
      v6 = "Request completely sent off";
      if ( v5 )
        v6 = "We are completely uploaded and fine";
      sub_1E5DCFE9190(a1, v6);
    }
  }
  return sub_1E5DD0336D0(a1);
}

