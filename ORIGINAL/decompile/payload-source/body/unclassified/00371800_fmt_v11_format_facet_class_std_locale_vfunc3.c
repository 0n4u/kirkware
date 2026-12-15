// RVA 0x371800  size 328 B  kind function
// class -
// symbol fmt::v11::format_facet_class_std::locale_::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 00371800.c
// RVA 0x371800  EA 0x1E5DCF71800  size 328
// name fmt::v11::format_facet_class_std::locale_::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall fmt::v11::format_facet_class_std::locale_::vfunc3(__int64 a1, __int64 a2, int *a3, __int64 a4)
{
  unsigned __int8 v6; // bl
  _BYTE *v7; // rcx
  unsigned __int64 v8; // rdx
  _QWORD v10[2]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE *v11; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-60h]
  _BYTE *v13; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v14; // [rsp+68h] [rbp-40h]
  _BYTE *v15; // [rsp+70h] [rbp-38h] BYREF
  unsigned __int64 v16; // [rsp+88h] [rbp-20h]

  v10[0] = a2;
  v10[1] = a4;
  sub_1E5DCC0F400((__int64)&v11, a1 + 16);
  sub_1E5DCC0F400((__int64)&v13, a1 + 48);
  sub_1E5DCC0F400((__int64)&v15, a1 + 80);
  v6 = sub_1E5DCF69180(a3, v10);
  if ( v16 > 0xF )
  {
    v7 = v15;
    if ( v16 + 1 >= 0x1000 )
    {
      v8 = v16 + 40;
      v7 = *((_BYTE **)v15 - 1);
      if ( (unsigned __int64)(v15 - v7 - 8) > 0x1F )
        goto LABEL_14;
    }
    operator_delete(v7);
  }
  if ( v14 > 0xF )
  {
    v7 = v13;
    if ( v14 + 1 >= 0x1000 )
    {
      v8 = v14 + 40;
      v7 = *((_BYTE **)v13 - 1);
      if ( (unsigned __int64)(v13 - v7 - 8) > 0x1F )
        goto LABEL_14;
    }
    operator_delete(v7);
  }
  if ( v12 > 0xF )
  {
    v7 = v11;
    if ( v12 + 1 < 0x1000 || (v8 = v12 + 40, v7 = *((_BYTE **)v11 - 1), (unsigned __int64)(v11 - v7 - 8) <= 0x1F) )
    {
      operator_delete(v7);
      return v6;
    }
LABEL_14:
    sub_1E5DD0C1FF4(v7, v8);
  }
  return v6;
}

