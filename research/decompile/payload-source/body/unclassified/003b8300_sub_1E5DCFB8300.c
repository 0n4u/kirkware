// RVA 0x3b8300  size 429 B  kind function
// class -
// symbol sub_1E5DCFB8300  category unclassified
// body is Hex-Rays output, unmodified: 003b8300.c
// RVA 0x3B8300  EA 0x1E5DCFB8300  size 429
// name sub_1E5DCFB8300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB8300(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  bool v7; // bp
  int v8; // edx
  int v9; // ecx
  bool v10; // zf
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // [rsp+80h] [rbp+8h] BYREF
  int v14; // [rsp+88h] [rbp+10h] BYREF
  __int64 v15; // [rsp+98h] [rbp+20h] BYREF

  result = *(_QWORD *)(a1 + 18664);
  v7 = *(_BYTE *)(result + 9) && !*(_BYTE *)(a1 + 18645);
  v8 = *(_DWORD *)(a1 + 18720);
  if ( v8 != a2 || *(_DWORD *)(a1 + 18724) != a3 || v7 )
  {
    sub_1E5DCFB7E80(a1, v8, *(_DWORD *)(a1 + 18724), a2, a3, &v14, &v13);
    v9 = v13;
    LODWORD(v15) = v14 + *(_DWORD *)(a1 + 18720);
    v10 = *(_BYTE *)(a1 + 18647) == 0;
    HIDWORD(v15) = v13 + *(_DWORD *)(a1 + 18724);
    v11 = v15;
    LODWORD(v13) = v14 + a2;
    result = (unsigned int)(v9 + a3);
    HIDWORD(v13) = v9 + a3;
    v12 = v13;
    if ( !v10 )
    {
      result = sub_1E5DCFB8550(a1, v15);
      *(_BYTE *)(a1 + 18647) = 0;
      *(_BYTE *)(a1 + 18644) = 1;
      *(_QWORD *)(a1 + 18712) = v12;
    }
    if ( *(_BYTE *)(a1 + 18744) )
    {
      result = sub_1E5DCFB8610(a1, (int)a1 + 16, (unsigned int)&v15, v12, 0);
      v11 = v15;
    }
    *(_QWORD *)(a1 + 18752) = v11;
    *(_QWORD *)(a1 + 18760) = v12;
    *(_BYTE *)(a1 + 18744) = 1;
    *(_DWORD *)(a1 + 18748) = 2;
    if ( v7 )
      result = sub_1E5DCFB8B60(
                 (int)a1 + 16,
                 *(_QWORD *)(a1 + 18648),
                 *(_QWORD *)(a1 + 18656),
                 *(_QWORD *)(a1 + 18664),
                 *(_DWORD *)(a1 + 18672),
                 0);
    *(_DWORD *)(a1 + 18720) = a2;
    *(_DWORD *)(a1 + 18724) = a3;
  }
  return result;
}

