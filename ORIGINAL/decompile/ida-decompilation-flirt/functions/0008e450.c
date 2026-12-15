// RVA 0x8E450  EA 0x1E5DCC8E450  size 104
// name sub_1E5DCC8E450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8E450(_QWORD *a1, _QWORD *a2)
{
  int *v3; // rax
  int *v4; // rdi
  __int64 result; // rax
  _QWORD *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v3 = errno();
  v4 = v3;
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  *v3 = 0;
  result = boost::math::tools::evaluate_polynomial<20,double,double>(a1, &v6);
  if ( a1 == v6 )
    std::_Xinvalid_argument("invalid stof argument");
  if ( *v4 == 34 )
    std::_Xinvalid_argument("stof argument out of range");
  return result;
}

