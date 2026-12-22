// RVA 0x4c0738  size 492 B  kind function
// class -
// symbol sub_1E5DD0C0738  category unclassified
// body is Hex-Rays output, unmodified: 004c0738.c
// RVA 0x4C0738  EA 0x1E5DD0C0738  size 492
// name sub_1E5DD0C0738
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C0738(_QWORD *a1)
{
  __int64 v2; // r13
  __int64 v3; // rsi
  __int64 v4; // rbx
  _QWORD *v5; // r14
  __int64 v6; // rax
  _QWORD *v7; // r12
  __int64 v8; // rbx
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-78h]
  __int64 v12; // [rsp+48h] [rbp-60h]
  _QWORD v13[9]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v14; // [rsp+C0h] [rbp+18h]

  v2 = *(_QWORD *)(sub_1E5DD0BE3E4() + 40);
  v14 = *(_QWORD *)(sub_1E5DD0BE3E4() + 32);
  v3 = a1[10];
  v11 = a1[9];
  v4 = a1[8];
  v12 = a1[6];
  v5 = (_QWORD *)a1[5];
  sub_1E5DD0C16E4(v4);
  *(_QWORD *)(sub_1E5DD0BE3E4() + 32) = v3;
  *(_QWORD *)(sub_1E5DD0BE3E4() + 40) = v4;
  v6 = sub_1E5DD0BE3E4();
  v7 = sub_1E5DD0BD6F8(v13, *(_QWORD *)(*(_QWORD *)(v6 + 32) + 40LL));
  if ( a1[11] )
    sub_1E5DD0BE3E4();
  v8 = sub_1E5DD0C1B00(v12, v5, 256);
  sub_1E5DD0BD734((__int64)v7);
  if ( *(_DWORD *)v3 == -529697949 && *(_DWORD *)(v3 + 24) == 4 )
  {
    v9 = *(_DWORD *)(v3 + 32);
    if ( v9 == 429065504 || (unsigned int)(v9 - 429065505) <= 1 )
    {
      if ( (unsigned int)sub_1E5DD0BDA74(*(_QWORD *)(v3 + 40)) )
        sub_1E5DD0BDA00(v3);
    }
  }
  *(_QWORD *)(sub_1E5DD0BE3E4() + 32) = v14;
  *(_QWORD *)(sub_1E5DD0BE3E4() + 40) = v2;
  *(_QWORD *)(*(int *)(v11 + 28) + *v5) = -2;
  return v8;
}

