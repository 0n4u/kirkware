// RVA 0xA26D0  EA 0x1E5DCCA26D0  size 235
// name sub_1E5DCCA26D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA26D0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-B8h]
  _QWORD *v7; // [rsp+30h] [rbp-A8h]
  __int64 v8; // [rsp+60h] [rbp-78h]
  __int64 v9; // [rsp+68h] [rbp-70h]
  _BYTE v10[32]; // [rsp+70h] [rbp-68h] BYREF
  _BYTE v11[32]; // [rsp+90h] [rbp-48h] BYREF
  _BYTE v12[40]; // [rsp+B0h] [rbp-28h] BYREF

  v7 = (_QWORD *)sub_1E5DCC0F400((__int64)v10, a1);
  result = sub_1E5DCC56F80(v7, v2, v3, v4);
  v6 = result;
  if ( result )
  {
    result = sub_1E5DCC56EB0(result);
    if ( (_BYTE)result )
    {
      v8 = sub_1E5DCC0F400((__int64)v11, a2);
      v9 = sub_1E5DCC0CA20((__int64)v12, (__int64)"draw");
      return sub_1E5DCD4C900(qword_1E5DD769668, v6, v9, v8);
    }
  }
  return result;
}

