// RVA 0x318820  size 104 B  kind function
// class -
// symbol sub_1E5DCF18820  category unclassified
// body is Hex-Rays output, unmodified: 00318820.c
// RVA 0x318820  EA 0x1E5DCF18820  size 104
// name sub_1E5DCF18820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF18820(__int64 **a1, __int64 a2)
{
  __int64 *v3; // rbx
  char v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h]

  v6 = a2;
  v3 = *a1;
  if ( (*a1)[1] == (*a1)[2] )
  {
    sub_1E5DCCD3730(*a1, (*a1)[1]);
  }
  else
  {
    sub_1E5DCCD59F0((*a1)[1], a2);
    v3[1] += 416;
  }
  v5 = 0;
  sub_1E5DCC4AD50(&qword_1E5DD76C9D8, &v5);
  return sub_1E5DCCC1570(a2);
}

