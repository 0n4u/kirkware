// RVA 0x577B0  EA 0x1E5DCC577B0  size 560
// name sub_1E5DCC577B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC577B0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // [rsp+28h] [rbp-70h]
  __int64 v7; // [rsp+38h] [rbp-60h] BYREF
  __int64 v8; // [rsp+40h] [rbp-58h]
  _QWORD *v9; // [rsp+48h] [rbp-50h]
  _QWORD *v10; // [rsp+50h] [rbp-48h]
  __int64 v11; // [rsp+58h] [rbp-40h]
  __int64 v12; // [rsp+60h] [rbp-38h]
  __int64 v13; // [rsp+68h] [rbp-30h]
  __int64 v14; // [rsp+70h] [rbp-28h]
  _BYTE v15[8]; // [rsp+78h] [rbp-20h] BYREF
  _QWORD v16[3]; // [rsp+80h] [rbp-18h] BYREF

  v7 = sub_1E5DCC57130(a2);
  v10 = (_QWORD *)sub_1E5DCC60C00(&unk_1E5DD769430, v15, &v7);
  v9 = sub_1E5DCC0E870((__int64)&unk_1E5DD769430, v16);
  if ( sub_1E5DCC0E860(v10, v9) )
  {
    v11 = a1;
    sub_1E5DCC0CA20(a1, (__int64)&unk_1E5DD243C45);
    *(_BYTE *)(a1 + 32) = 0;
    *(_DWORD *)(a1 + 36) = 0;
    sub_1E5DCC06530(a3);
    return a1;
  }
  else
  {
    v8 = sub_1E5DCC60E00(&unk_1E5DD769430, &v7);
    v6 = sub_1E5DCC0EAB0(v8);
    v12 = sub_1E5DCC0EAA0(v8);
    while ( v6 != v12 )
    {
      if ( sub_1E5DCC120E0((_QWORD *)v6, a3, v4, v5) )
      {
        v13 = a1;
        sub_1E5DCC0F400(a1, v6);
        *(_BYTE *)(a1 + 32) = *(_BYTE *)(v6 + 32);
        *(_DWORD *)(a1 + 36) = *(_DWORD *)(v6 + 36);
        sub_1E5DCC06530(a3);
        return a1;
      }
      v6 += 40;
    }
    v14 = a1;
    sub_1E5DCC0CA20(a1, (__int64)&unk_1E5DD243C45);
    *(_BYTE *)(a1 + 32) = 0;
    *(_DWORD *)(a1 + 36) = 0;
    sub_1E5DCC06530(a3);
    return a1;
  }
}

