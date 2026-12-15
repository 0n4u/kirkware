// RVA 0xa54e0  size 173 B  kind function
// class -
// symbol sub_1E5DCCA54E0  category unclassified
// body is Hex-Rays output, unmodified: 000a54e0.c
// RVA 0xA54E0  EA 0x1E5DCCA54E0  size 173
// name sub_1E5DCCA54E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA54E0(__int64 a1)
{
  __int64 result; // rax
  bool v2; // [rsp+20h] [rbp-48h]
  _QWORD *v3; // [rsp+30h] [rbp-38h]
  _BYTE v4[40]; // [rsp+40h] [rbp-28h] BYREF

  if ( !byte_1E5DD43C64C )
    qword_1E5DD3EA218(a1, "ui advanced function can only be called inside a script ui window callback");
  v3 = (_QWORD *)sub_1E5DCC572C0((__int64)v4, a1);
  v2 = !sub_1E5DCC120E0(v3, qword_1E5DD2FA5E0);
  std::string::_string(v4);
  result = v2;
  if ( v2 )
    return qword_1E5DD3EA218(a1, "ui widget must be called on the same lua state that registered the window");
  return result;
}

