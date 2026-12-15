// RVA 0xbae20  size 1015 B  kind function
// class -
// symbol sub_1E5DCCBAE20  category unclassified
// body is Hex-Rays output, unmodified: 000bae20.c
// RVA 0xBAE20  EA 0x1E5DCCBAE20  size 1015
// name sub_1E5DCCBAE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBAE20(__int64 a1)
{
  _QWORD v2[4]; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v3; // [rsp+40h] [rbp-48h]
  unsigned int v4; // [rsp+44h] [rbp-44h]
  unsigned int v5; // [rsp+48h] [rbp-40h]
  unsigned int v6; // [rsp+4Ch] [rbp-3Ch]
  unsigned int v7; // [rsp+50h] [rbp-38h]
  unsigned int v8; // [rsp+54h] [rbp-34h]
  unsigned int v9; // [rsp+58h] [rbp-30h]
  unsigned int v10; // [rsp+5Ch] [rbp-2Ch]
  unsigned int v11; // [rsp+60h] [rbp-28h]
  unsigned int v12; // [rsp+64h] [rbp-24h]
  unsigned int v13; // [rsp+68h] [rbp-20h]
  unsigned int v14; // [rsp+6Ch] [rbp-1Ch]
  unsigned int v15; // [rsp+70h] [rbp-18h]
  unsigned int v16; // [rsp+74h] [rbp-14h]

  sub_1E5DCCBA5D0(a1, 1u);
  sub_1E5DCC52D50(v2, a1, 2u);
  if ( sub_1E5DCC29960(v2, "write_uint") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBA730);
    v3 = 1;
    std::string::_string(v2);
    return v3;
  }
  else if ( sub_1E5DCC29960(v2, "write_u8") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBA7C0);
    v4 = 1;
    std::string::_string(v2);
    return v4;
  }
  else if ( sub_1E5DCC29960(v2, "write_i16") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBA830);
    v5 = 1;
    std::string::_string(v2);
    return v5;
  }
  else if ( sub_1E5DCC29960(v2, "write_i32") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBA8A0);
    v6 = 1;
    std::string::_string(v2);
    return v6;
  }
  else if ( sub_1E5DCC29960(v2, "write_str") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBA910);
    v7 = 1;
    std::string::_string(v2);
    return v7;
  }
  else if ( sub_1E5DCC29960(v2, "write_ubit") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBA9A0);
    v8 = 1;
    std::string::_string(v2);
    return v8;
  }
  else if ( sub_1E5DCC29960(v2, "write_u32") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBAA30);
    v9 = 1;
    std::string::_string(v2);
    return v9;
  }
  else if ( sub_1E5DCC29960(v2, "seek_bit") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBAAA0);
    v10 = 1;
    std::string::_string(v2);
    return v10;
  }
  else if ( sub_1E5DCC29960(v2, "write_raw") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBAB10);
    v11 = 1;
    std::string::_string(v2);
    return v11;
  }
  else if ( sub_1E5DCC29960(v2, "data_ptr") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBABF0);
    v12 = 1;
    std::string::_string(v2);
    return v12;
  }
  else if ( sub_1E5DCC29960(v2, "set_type") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBAC70);
    v13 = 1;
    std::string::_string(v2);
    return v13;
  }
  else if ( sub_1E5DCC29960(v2, "transmit") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBACD0);
    v14 = 1;
    std::string::_string(v2);
    return v14;
  }
  else if ( sub_1E5DCC29960(v2, "bits_left") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCBADC0);
    v15 = 1;
    std::string::_string(v2);
    return v15;
  }
  else
  {
    v16 = 0;
    std::string::_string(v2);
    return v16;
  }
}

