// RVA 0xBAE20  EA 0x1E5DCCBAE20  size 1015
// name sub_1E5DCCBAE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBAE20(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28[4]; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v29; // [rsp+40h] [rbp-48h]
  unsigned int v30; // [rsp+44h] [rbp-44h]
  unsigned int v31; // [rsp+48h] [rbp-40h]
  unsigned int v32; // [rsp+4Ch] [rbp-3Ch]
  unsigned int v33; // [rsp+50h] [rbp-38h]
  unsigned int v34; // [rsp+54h] [rbp-34h]
  unsigned int v35; // [rsp+58h] [rbp-30h]
  unsigned int v36; // [rsp+5Ch] [rbp-2Ch]
  unsigned int v37; // [rsp+60h] [rbp-28h]
  unsigned int v38; // [rsp+64h] [rbp-24h]
  unsigned int v39; // [rsp+68h] [rbp-20h]
  unsigned int v40; // [rsp+6Ch] [rbp-1Ch]
  unsigned int v41; // [rsp+70h] [rbp-18h]
  unsigned int v42; // [rsp+74h] [rbp-14h]

  sub_1E5DCCBA5D0(a1, 1u);
  sub_1E5DCC52D50(v28, a1, 2u);
  if ( sub_1E5DCC29960(v28, (__int64)"write_uint", v1, v2) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBA730);
    v29 = 1;
    sub_1E5DCC06530(v28);
    return v29;
  }
  else if ( sub_1E5DCC29960(v28, (__int64)"write_u8", v3, v4) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBA7C0);
    v30 = 1;
    sub_1E5DCC06530(v28);
    return v30;
  }
  else if ( sub_1E5DCC29960(v28, (__int64)"write_i16", v6, v7) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBA830);
    v31 = 1;
    sub_1E5DCC06530(v28);
    return v31;
  }
  else if ( sub_1E5DCC29960(v28, (__int64)"write_i32", v8, v9) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBA8A0);
    v32 = 1;
    sub_1E5DCC06530(v28);
    return v32;
  }
  else if ( sub_1E5DCC29960(v28, (__int64)"write_str", v10, v11) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBA910);
    v33 = 1;
    sub_1E5DCC06530(v28);
    return v33;
  }
  else if ( sub_1E5DCC29960(v28, (__int64)"write_ubit", v12, v13) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBA9A0);
    v34 = 1;
    sub_1E5DCC06530(v28);
    return v34;
  }
  else if ( sub_1E5DCC29960(v28, (__int64)"write_u32", v14, v15) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBAA30);
    v35 = 1;
    sub_1E5DCC06530(v28);
    return v35;
  }
  else if ( sub_1E5DCC29960(v28, (__int64)"seek_bit", v16, v17) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBAAA0);
    v36 = 1;
    sub_1E5DCC06530(v28);
    return v36;
  }
  else if ( sub_1E5DCC29960(v28, (__int64)"write_raw", v18, v19) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBAB10);
    v37 = 1;
    sub_1E5DCC06530(v28);
    return v37;
  }
  else if ( sub_1E5DCC29960(v28, (__int64)"data_ptr", v20, v21) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBABF0);
    v38 = 1;
    sub_1E5DCC06530(v28);
    return v38;
  }
  else if ( sub_1E5DCC29960(v28, (__int64)"set_type", v22, v23) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBAC70);
    v39 = 1;
    sub_1E5DCC06530(v28);
    return v39;
  }
  else if ( sub_1E5DCC29960(v28, (__int64)"transmit", v24, v25) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBACD0);
    v40 = 1;
    sub_1E5DCC06530(v28);
    return v40;
  }
  else if ( sub_1E5DCC29960(v28, (__int64)"bits_left", v26, v27) )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBADC0);
    v41 = 1;
    sub_1E5DCC06530(v28);
    return v41;
  }
  else
  {
    v42 = 0;
    sub_1E5DCC06530(v28);
    return v42;
  }
}

