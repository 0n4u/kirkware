// RVA 0xb9fe0  size 450 B  kind function
// class -
// symbol sub_1E5DCCB9FE0  category unclassified
// body is Hex-Rays output, unmodified: 000b9fe0.c
// RVA 0xB9FE0  EA 0x1E5DCCB9FE0  size 450
// name sub_1E5DCCB9FE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB9FE0(__int64 a1)
{
  _QWORD *v2; // [rsp+38h] [rbp-70h]
  _QWORD *v3; // [rsp+40h] [rbp-68h]
  _QWORD *v4; // [rsp+48h] [rbp-60h]
  _QWORD *v5; // [rsp+50h] [rbp-58h]
  size_t v6[4]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v7; // [rsp+78h] [rbp-30h] BYREF
  __int64 v8; // [rsp+80h] [rbp-28h] BYREF
  __int64 v9; // [rsp+88h] [rbp-20h] BYREF
  _QWORD v10[3]; // [rsp+90h] [rbp-18h] BYREF

  sub_1E5DCC52D50(v6, a1, 1u);
  if ( sub_1E5DCC55C00(a1, 3u) && (unsigned int)qword_1E5DD3EA160(a1, 3) )
  {
    sub_1E5DCC29CC0(&qword_1E5DD7698B0, v6);
    std::string::_string(v6);
    return 0;
  }
  else
  {
    if ( sub_1E5DCC52DC0(a1, 2u) )
    {
      v3 = sub_1E5DCC0EDE0((__int64)&qword_1E5DD7698F0, &v7, v6);
      v2 = sub_1E5DCC0E870((__int64)&qword_1E5DD7698F0, &v8);
      if ( !sub_1E5DCC0E860(v3, v2) )
        sub_1E5DCC29CC0(&qword_1E5DD7698F0, v6);
    }
    else
    {
      v5 = sub_1E5DCC0EDE0((__int64)&qword_1E5DD769940, &v9, v6);
      v4 = sub_1E5DCC0E870((__int64)&qword_1E5DD769940, v10);
      if ( !sub_1E5DCC0E860(v5, v4) )
        sub_1E5DCC29CC0(&qword_1E5DD769940, v6);
    }
    std::string::_string(v6);
    return 0;
  }
}

