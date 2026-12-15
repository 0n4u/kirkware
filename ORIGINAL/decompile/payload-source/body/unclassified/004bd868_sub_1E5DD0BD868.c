// RVA 0x4bd868  size 200 B  kind function
// class -
// symbol sub_1E5DD0BD868  category unclassified
// body is Hex-Rays output, unmodified: 004bd868.c
// RVA 0x4BD868  EA 0x1E5DD0BD868  size 200
// name sub_1E5DD0BD868
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BD868(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v8; // rbx
  __int64 v9; // rax
  _BYTE v11[4]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+44h] [rbp-24h]
  __int64 v13; // [rsp+4Ch] [rbp-1Ch]
  int v14; // [rsp+54h] [rbp-14h]
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a4 + 8);
  v11[0] = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = a2;
  *(_QWORD *)(sub_1E5DD0BE3E4() + 96) = v4;
  v8 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(sub_1E5DD0BE3E4() + 104) = v8;
  v9 = sub_1E5DD0BE3E4();
  sub_1E5DD0BCD2C(
    (_BYTE *)(*(_QWORD *)(v9 + 96) + **(unsigned int **)(a4 + 56)),
    (__int64)v11,
    *(_QWORD *)(a4 + 8),
    **(_DWORD **)(a4 + 16),
    0);
  return sub_1E5DD0C0584(a1, (unsigned int)&v15, a3, a4, (__int64)v11, 0, 0, 0);
}

