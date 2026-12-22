// RVA 0x9a600  size 301 B  kind function
// class -
// symbol sub_1E5DCC9A600  category unclassified
// body is Hex-Rays output, unmodified: 0009a600.c
// RVA 0x9A600  EA 0x1E5DCC9A600  size 301
// name sub_1E5DCC9A600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC9A600(__int64 a1, unsigned int a2)
{
  _BYTE *v3; // rax
  char v4; // [rsp+20h] [rbp-78h]
  __int64 v5; // [rsp+28h] [rbp-70h]
  _QWORD *v6; // [rsp+40h] [rbp-58h]
  _BYTE v7[48]; // [rsp+68h] [rbp-30h] BYREF

  if ( byte_1E5DD3EA0BB )
    return 0;
  if ( byte_1E5DD3EA667 )
    return 0;
  if ( byte_1E5DD3E8FAC )
    return 0;
  v6 = (_QWORD *)sub_1E5DCC0CA20((__int64)v7, (__int64)"client");
  v5 = LookupStringKeyedValue(v6);
  if ( !v5 )
    return qword_1E5DD3EA5D0(a1, a2);
  v4 = qword_1E5DD3EA5D0(a1, a2);
  if ( v4 )
  {
    byte_1E5DD3EA0B8 = 1;
    v3 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v5 + 120) + 984LL))(
                    *(_QWORD *)(v5 + 120),
                    a2);
    sub_1E5DCC2D530((__int64)&unk_1E5DD2FA5C0, v3);
  }
  return v4;
}

