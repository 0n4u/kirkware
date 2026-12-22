// RVA 0x4c0924  size 572 B  kind function
// class -
// symbol sub_1E5DD0C0924  category unclassified
// body is Hex-Rays output, unmodified: 004c0924.c
// RVA 0x4C0924  EA 0x1E5DD0C0924  size 572
// name sub_1E5DD0C0924
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C0924(__int64 a1)
{
  __int64 v2; // r13
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rax
  _QWORD *v7; // r12
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  int v12; // eax
  __int64 v14; // [rsp+30h] [rbp-88h]
  __int64 v15; // [rsp+50h] [rbp-68h]
  _QWORD v16[2]; // [rsp+60h] [rbp-58h]
  __int64 v17[9]; // [rsp+70h] [rbp-48h] BYREF
  int v18; // [rsp+C0h] [rbp+8h]

  v2 = *(_QWORD *)(sub_1E5DD0BE3E4() + 40);
  v14 = *(_QWORD *)(sub_1E5DD0BE3E4() + 32);
  v3 = *(_QWORD *)(a1 + 80);
  v4 = *(_QWORD *)(a1 + 64);
  v15 = *(_QWORD *)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 40);
  v16[0] = *(_QWORD *)(a1 + 72);
  v16[1] = *(_QWORD *)(a1 + 104);
  v18 = *(_DWORD *)(a1 + 56);
  sub_1E5DD0C16E4(v4);
  *(_QWORD *)(sub_1E5DD0BE3E4() + 32) = v3;
  *(_QWORD *)(sub_1E5DD0BE3E4() + 40) = v4;
  v6 = sub_1E5DD0BE3E4();
  v7 = sub_1E5DD0BD6F8(v17, *(_QWORD *)(*(_QWORD *)(v6 + 32) + 40LL));
  if ( *(_QWORD *)(a1 + 88) )
    sub_1E5DD0BE3E4();
  v8 = sub_1E5DD0C1B40(v15, v5, 256);
  v11 = v8;
  if ( v8 < 2 )
  {
    v11 = v16[v8];
    if ( !v11 )
      sub_1E5DD0CEBC4(v10, v9);
  }
  sub_1E5DD0C1B70(v11, v5);
  sub_1E5DD0BD734((__int64)v7);
  if ( *(_DWORD *)v3 == -529697949 && *(_DWORD *)(v3 + 24) == 4 )
  {
    v12 = *(_DWORD *)(v3 + 32);
    if ( v12 == 429065504 || (unsigned int)(v12 - 429065505) <= 1 )
    {
      if ( (unsigned int)sub_1E5DD0BDA74(*(_QWORD *)(v3 + 40)) )
        sub_1E5DD0BDA00(v3);
    }
  }
  *(_QWORD *)(sub_1E5DD0BE3E4() + 32) = v14;
  *(_QWORD *)(sub_1E5DD0BE3E4() + 40) = v2;
  *(_DWORD *)(sub_1E5DD0BE3E4() + 120) = v18;
  *(_DWORD *)(sub_1E5DD0BE3E4() + 120) = -2;
  return v11;
}

