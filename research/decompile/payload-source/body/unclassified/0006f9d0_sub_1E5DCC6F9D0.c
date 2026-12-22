// RVA 0x6f9d0  size 1099 B  kind function
// class -
// symbol sub_1E5DCC6F9D0  category unclassified
// body is Hex-Rays output, unmodified: 0006f9d0.c
// RVA 0x6F9D0  EA 0x1E5DCC6F9D0  size 1099
// name sub_1E5DCC6F9D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6F9D0(__int64 a1)
{
  __int64 *v2; // rax
  unsigned int *v3; // rax
  unsigned __int8 j; // [rsp+20h] [rbp-B8h]
  unsigned __int8 m; // [rsp+21h] [rbp-B7h]
  unsigned __int8 i; // [rsp+22h] [rbp-B6h]
  unsigned __int8 k; // [rsp+23h] [rbp-B5h]
  __int64 v8; // [rsp+28h] [rbp-B0h]
  __int64 v9; // [rsp+30h] [rbp-A8h]
  __int64 v10; // [rsp+38h] [rbp-A0h]
  __int64 v11; // [rsp+40h] [rbp-98h] BYREF
  __int64 v12; // [rsp+48h] [rbp-90h]
  unsigned __int64 v13[2]; // [rsp+50h] [rbp-88h] BYREF
  __int64 *v14; // [rsp+60h] [rbp-78h]
  __int64 v15; // [rsp+68h] [rbp-70h]
  _QWORD *v16; // [rsp+70h] [rbp-68h]
  __int64 (__fastcall *v17)(_QWORD); // [rsp+78h] [rbp-60h]
  __int64 v18; // [rsp+80h] [rbp-58h]
  __int64 (__fastcall *v19)(_QWORD, _QWORD, _QWORD); // [rsp+88h] [rbp-50h]
  _QWORD *v20; // [rsp+90h] [rbp-48h]
  _QWORD *v21; // [rsp+98h] [rbp-40h]
  __int64 v22; // [rsp+A0h] [rbp-38h] BYREF
  __int64 v23; // [rsp+A8h] [rbp-30h]
  __int64 (__fastcall *v24)(_QWORD); // [rsp+B0h] [rbp-28h]
  __int64 v25; // [rsp+B8h] [rbp-20h]
  __int64 (__fastcall *v26)(_QWORD, _QWORD, _QWORD); // [rsp+C0h] [rbp-18h]
  _QWORD *v27; // [rsp+C8h] [rbp-10h]

  sub_1E5DCC52E20(a1, 1u);
  if ( sub_1E5DCC6D4F0(a1, 1u) )
  {
    v13[1] = (unsigned __int64)qword_1E5DD3EA218;
    qword_1E5DD3EA218(a1, "this function is not hooked");
    return 0;
  }
  else
  {
    v2 = (__int64 *)sub_1E5DCC55920(a1, 1);
    v13[0] = sub_1E5DCC6BE80(v2);
    v11 = sub_1E5DCC57130(a1);
    if ( sub_1E5DCC6D810(a1, 1u) )
    {
      v14 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769520, &v11);
      v3 = (unsigned int *)sub_1E5DCC60280(v14, v13);
      sub_1E5DCC55970(a1, *v3);
      return 1;
    }
    else if ( sub_1E5DCC6D930(a1, 1u) )
    {
      v15 = sub_1E5DCC79150(&unk_1E5DD769580, &v11);
      v18 = *(_QWORD *)sub_1E5DCC79280(v15, v13);
      v16 = (_QWORD *)sub_1E5DCC55920(a1, 1);
      v9 = *v16 & 0x7FFFFFFFFFFFLL;
      for ( i = 0; i < (int)*(unsigned __int8 *)(v9 + 11); ++i )
      {
        v17 = qword_1E5DD3EA458;
        qword_1E5DD3EA458(a1);
      }
      v19 = qword_1E5DD3EA388;
      qword_1E5DD3EA388(a1, v18, *(unsigned __int8 *)(v9 + 11));
      v20 = (_QWORD *)sub_1E5DCC55920(a1, -1);
      v10 = *v20 & 0x7FFFFFFFFFFFLL;
      for ( j = 0; j < (int)*(unsigned __int8 *)(v9 + 11); ++j )
        *(_QWORD *)(v10 + 8LL * j + 48) = *(_QWORD *)(v9 + 8LL * j + 48);
      *(_QWORD *)(v10 + 16) = *(_QWORD *)(v9 + 16);
      *(_BYTE *)(v10 + 10) = *(_BYTE *)(v9 + 10);
      return 1;
    }
    else if ( sub_1E5DCC6DA50(a1, 1u) )
    {
      v21 = (_QWORD *)sub_1E5DCC55920(a1, 1);
      v8 = *v21 & 0x7FFFFFFFFFFFLL;
      v22 = *(_QWORD *)(v8 + 0x28);
      v23 = sub_1E5DCC79150(&unk_1E5DD769530, &v11);
      v25 = *(_QWORD *)sub_1E5DCC79280(v23, &v22);
      for ( k = 0; k < (int)*(unsigned __int8 *)(v8 + 11); ++k )
      {
        v24 = qword_1E5DD3EA458;
        qword_1E5DD3EA458(a1);
      }
      v26 = qword_1E5DD3EA388;
      qword_1E5DD3EA388(a1, v25, *(unsigned __int8 *)(v8 + 11));
      v27 = (_QWORD *)sub_1E5DCC55920(a1, -1);
      v12 = *v27 & 0x7FFFFFFFFFFFLL;
      for ( m = 0; m < (int)*(unsigned __int8 *)(v8 + 11); ++m )
        *(_QWORD *)(v12 + 8LL * m + 48) = *(_QWORD *)(v8 + 8LL * m + 48);
      *(_QWORD *)(v12 + 16) = *(_QWORD *)(v8 + 16);
      *(_BYTE *)(v12 + 10) = *(_BYTE *)(v8 + 10);
      return 1;
    }
    else
    {
      return 0;
    }
  }
}

