// RVA 0x40db60  size 191 B  kind function
// class -
// symbol sub_1E5DD00DB60  category unclassified
// body is Hex-Rays output, unmodified: 0040db60.c
// RVA 0x40DB60  EA 0x1E5DD00DB60  size 191
// name sub_1E5DD00DB60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00DB60(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, const char *a5)
{
  __int64 v8; // rax
  const char *v10; // rax
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF

  v8 = sub_1E5DD002560(*(_QWORD *)(a1 + 8), a3, *(_QWORD *)(a2 + 616), *(_QWORD *)(a2 + 8), 0, &v11);
  if ( v8 > 0 )
  {
    *(_QWORD *)(a2 + 8) -= v8;
    *(_QWORD *)(a2 + 616) += v8;
    return 0;
  }
  if ( v11 == 81 )
    return 0;
  if ( v11 )
  {
    v10 = (const char *)sub_1E5DD0128D0(v11);
    sub_1E5DCFE90A0(a3, "Failed to send %s: %s", a5, v10);
    return a4;
  }
  else
  {
    sub_1E5DCFE90A0(a3, "connection to proxy closed");
    return 3;
  }
}

