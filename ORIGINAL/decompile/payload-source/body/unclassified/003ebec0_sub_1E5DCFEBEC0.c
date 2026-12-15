// RVA 0x3ebec0  size 197 B  kind function
// class -
// symbol sub_1E5DCFEBEC0  category unclassified
// body is Hex-Rays output, unmodified: 003ebec0.c
// RVA 0x3EBEC0  EA 0x1E5DCFEBEC0  size 197
// name sub_1E5DCFEBEC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEBEC0(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  const char *v5; // rdx
  __int64 v6; // rax
  LPVOID *v7; // rbx
  unsigned int v9; // edi
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v5 = nullptr;
  v10 = 0;
  if ( *(_BYTE *)(v2 + 976) )
    v5 = "http/1.1";
  v6 = sub_1E5DCFED1D0(a2, v5);
  v7 = (LPVOID *)v6;
  if ( !v6 )
    return 27;
  v9 = sub_1E5DD001C70(&v10, &off_1E5DD2F6FD0, v6);
  if ( v9 )
  {
    off_1E5DD2F6DA0(v7[12]);
    v7[12] = nullptr;
    sub_1E5DCFE88F0((__int64)(v7 + 13));
    off_1E5DD2F6DA0(v7[8]);
    off_1E5DD2F6DA0(v7);
  }
  else
  {
    sub_1E5DD002350(a1, v10);
  }
  return v9;
}

