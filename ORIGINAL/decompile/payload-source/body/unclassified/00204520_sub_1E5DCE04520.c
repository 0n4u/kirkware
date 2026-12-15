// RVA 0x204520  size 216 B  kind function
// class -
// symbol sub_1E5DCE04520  category unclassified
// body is Hex-Rays output, unmodified: 00204520.c
// RVA 0x204520  EA 0x1E5DCE04520  size 216
// name sub_1E5DCE04520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCE04520()
{
  _QWORD *v0; // rbx
  __int64 v1; // rcx
  int v3; // [rsp+20h] [rbp-20h] BYREF
  __int16 v4; // [rsp+24h] [rbp-1Ch]
  int v5; // [rsp+26h] [rbp-1Ah]
  int v6; // [rsp+2Ah] [rbp-16h]
  int v7; // [rsp+2Eh] [rbp-12h]
  int v8; // [rsp+32h] [rbp-Eh]
  int v9; // [rsp+36h] [rbp-Ah]
  int v10; // [rsp+3Ah] [rbp-6h]
  __int16 v11; // [rsp+3Eh] [rbp-2h]

  if ( !qword_1E5DD3EA8C8 )
    return 0;
  v0 = *(_QWORD **)(qword_1E5DD3EA8C8 + 152);
  if ( !v0 || !*v0 || !sub_1E5DCE04110() )
    return 0;
  if ( !qword_1E5DD76B7B8 )
  {
    v4 = 1;
    v3 = 0;
    v5 = 0;
    v11 = 0;
    v1 = *v0;
    v6 = 65544;
    v7 = 5;
    v8 = 262160;
    v9 = 16711690;
    v10 = 1114112;
    (*(void (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v1 + 688LL))(v1, &v3, &qword_1E5DD76B7B8);
  }
  if ( !qword_1E5DD76B7B0 )
    (*(void (__fastcall **)(_QWORD, void *, __int64 *))(*(_QWORD *)*v0 + 728LL))(
      *v0,
      &unk_1E5DD25A9C0,
      &qword_1E5DD76B7B0);
  return 1;
}

