// RVA 0x3f1310  size 315 B  kind function
// class -
// symbol sub_1E5DCFF1310  category unclassified
// body is Hex-Rays output, unmodified: 003f1310.c
// RVA 0x3F1310  EA 0x1E5DCFF1310  size 315
// name sub_1E5DCFF1310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF1310(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 v4; // r14
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // edi
  __int128 v12; // xmm0
  __int64 v13; // rax
  LPVOID v14; // rcx
  LPVOID lpMem; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v16[32]; // [rsp+38h] [rbp-20h] BYREF

  v4 = (int)a3;
  lpMem = nullptr;
  sub_1E5DD002180(a1, a2, a3);
  v8 = off_1E5DD2F6DB8(1);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)v8 = *(unsigned __int8 *)(a2 + 2014);
    *(_QWORD *)(v8 + 152) = *a4;
    *(_WORD *)(v8 + 337) = 1;
    v10 = sub_1E5DD001C70(&lpMem, &off_1E5DD2F71E0, v8);
    if ( !v10 )
    {
      sub_1E5DD001FE0(a1, a2, (unsigned int)v4, lpMem);
      v12 = *(_OWORD *)sub_1E5DD010AE0(v16);
      v13 = *(_QWORD *)(v9 + 152);
      *(_OWORD *)(v9 + 264) = v12;
      v14 = lpMem;
      *(_QWORD *)(a2 + 8 * v4 + 568) = v13;
      sub_1E5DCFF22A0(v14, a1);
      sub_1E5DCFE91E0(
        a1,
        (__int64)lpMem,
        (__int64)"set filter for listen socket fd=%qd ip=%s:%d",
        *(_QWORD *)(v9 + 152),
        v9 + 206,
        *(_DWORD *)(v9 + 256));
      return v10;
    }
  }
  else
  {
    v10 = 27;
  }
  off_1E5DD2F6DA0(lpMem);
  lpMem = nullptr;
  off_1E5DD2F6DA0((LPVOID)v9);
  return v10;
}

