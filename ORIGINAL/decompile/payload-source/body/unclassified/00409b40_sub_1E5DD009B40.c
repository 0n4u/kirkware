// RVA 0x409b40  size 113 B  kind function
// class -
// symbol sub_1E5DD009B40  category unclassified
// body is Hex-Rays output, unmodified: 00409b40.c
// RVA 0x409B40  EA 0x1E5DD009B40  size 113
// name sub_1E5DD009B40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD009B40(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rbx
  unsigned int v4; // edi
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = off_1E5DD2F6DB8(1);
  v3 = (void *)v2;
  if ( v2 )
  {
    v4 = sub_1E5DD001C70(&v6, (__int64)&off_1E5DD2F73A0, v2);
    if ( !v4 )
    {
      v3 = nullptr;
      sub_1E5DD002350(a1, v6);
    }
  }
  else
  {
    v4 = 27;
  }
  off_1E5DD2F6DA0(v3);
  return v4;
}

