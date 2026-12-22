// RVA 0xA3300  EA 0x1E5DCCA3300  size 761
// name sub_1E5DCCA3300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA3300(_QWORD *a1)
{
  __int64 result; // rax
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  __int64 v4; // [rsp+20h] [rbp-138h]
  unsigned int v5; // [rsp+28h] [rbp-130h]
  _QWORD *v6; // [rsp+38h] [rbp-120h]
  __int64 v7; // [rsp+68h] [rbp-F0h]
  __int64 v8; // [rsp+70h] [rbp-E8h]
  _QWORD *v9; // [rsp+88h] [rbp-D0h]
  _QWORD v10[4]; // [rsp+90h] [rbp-C8h] BYREF
  _QWORD v11[4]; // [rsp+B0h] [rbp-A8h] BYREF
  _BYTE v12[32]; // [rsp+D0h] [rbp-88h] BYREF
  _BYTE v13[32]; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE v14[32]; // [rsp+110h] [rbp-48h] BYREF
  _BYTE v15[40]; // [rsp+130h] [rbp-28h] BYREF

  v6 = (_QWORD *)sub_1E5DCC0F400((__int64)v13, (__int64)(a1 + 8));
  result = sub_1E5DCC56F80(v6);
  v4 = result;
  if ( result )
  {
    result = sub_1E5DCC56EB0(result);
    if ( (_BYTE)result )
    {
      v7 = sub_1E5DCC0F400((__int64)v14, (__int64)a1);
      v8 = sub_1E5DCC0CA20((__int64)v15, (__int64)"draw");
      result = sub_1E5DCD4C6F0(qword_1E5DD769668, v4, v8, v7);
      v5 = result;
      if ( (_DWORD)result )
      {
        byte_1E5DD43C64C = 1;
        sub_1E5DCC2A060(qword_1E5DD2FA5E0, a1 + 8);
        sub_1E5DCC2A060(qword_1E5DD2FA650, a1);
        sub_1E5DCC12130(qword_1E5DD769680);
        byte_1E5DD43C64B = 0;
        sub_1E5DCC55970(v4, v5);
        if ( sub_1E5DCC55B50(v4, 0xFFFFFFFF, 6) )
        {
          if ( (unsigned int)qword_1E5DD3EA4B0(v4, 0, 0, 0) )
          {
            sub_1E5DCC557E0(v11, v4, 0xFFFFFFFF);
            sub_1E5DCC55E80(v4, 1u);
            if ( !unknown_libname_64((__int64)v11) )
            {
              v9 = (_QWORD *)sub_1E5DCC0CA20((__int64)v12, (__int64)"[ui.window draw] failed: ");
              sub_1E5DCC5F9F0((__int64)v10, v9, v11);
              sub_1E5DCC06530(v12);
              v2 = sub_1E5DCC0F3C0(v10);
              sub_1E5DCE826E0(v2, 2);
              v3 = sub_1E5DCC0F3C0(v10);
              sub_1E5DCE7CD20(v3, 2);
              sub_1E5DCC06530(v10);
            }
            sub_1E5DCC06530(v11);
          }
          byte_1E5DD43C64C = 0;
          sub_1E5DCC29F50(qword_1E5DD2FA5E0);
          sub_1E5DCC29F50(qword_1E5DD2FA650);
          return sub_1E5DCC12130(qword_1E5DD769680);
        }
        else
        {
          sub_1E5DCC55E80(v4, 1u);
          byte_1E5DD43C64C = 0;
          sub_1E5DCC29F50(qword_1E5DD2FA5E0);
          sub_1E5DCC29F50(qword_1E5DD2FA650);
          return sub_1E5DCC12130(qword_1E5DD769680);
        }
      }
    }
  }
  return result;
}

