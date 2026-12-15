// RVA 0x40b5a0  size 166 B  kind function
// class -
// symbol sub_1E5DD00B5A0  category unclassified
// body is Hex-Rays output, unmodified: 0040b5a0.c
// RVA 0x40B5A0  EA 0x1E5DD00B5A0  size 166
// name sub_1E5DD00B5A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00B5A0(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rbx
  unsigned int v5; // edi
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  v2 = off_1E5DD2F6DB8(1);
  v3 = (void *)v2;
  if ( !v2 )
    return 27;
  *(_DWORD *)v2 = 0;
  sub_1E5DCFE85A0((_QWORD *)(v2 + 8), 2048);
  v5 = sub_1E5DD001C70(&v6, (__int64)&off_1E5DD2F74A0, (__int64)v3);
  if ( v5 )
  {
    sub_1E5DCFE8570((__int64)v3 + 8);
    off_1E5DD2F6DA0(v3);
  }
  else
  {
    sub_1E5DD002350(a1, v6);
  }
  return v5;
}

