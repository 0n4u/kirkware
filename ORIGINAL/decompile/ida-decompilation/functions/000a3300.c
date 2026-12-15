// RVA 0xA3300  EA 0x1E5DCCA3300  size 761
// name sub_1E5DCCA3300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA3300(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // [rsp+20h] [rbp-138h]
  unsigned int v12; // [rsp+28h] [rbp-130h]
  _QWORD *v13; // [rsp+38h] [rbp-120h]
  __int64 v14; // [rsp+68h] [rbp-F0h]
  __int64 v15; // [rsp+70h] [rbp-E8h]
  unsigned __int64 *v16; // [rsp+88h] [rbp-D0h]
  _QWORD v17[4]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v18[4]; // [rsp+B0h] [rbp-A8h] BYREF
  _BYTE v19[32]; // [rsp+D0h] [rbp-88h] BYREF
  _BYTE v20[32]; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE v21[32]; // [rsp+110h] [rbp-48h] BYREF
  _BYTE v22[40]; // [rsp+130h] [rbp-28h] BYREF

  v13 = (_QWORD *)sub_1E5DCC0F400((__int64)v20, (__int64)(a1 + 8));
  result = sub_1E5DCC56F80(v13, v1, v2, v3);
  v11 = result;
  if ( result )
  {
    result = sub_1E5DCC56EB0(result);
    if ( (_BYTE)result )
    {
      v14 = sub_1E5DCC0F400((__int64)v21, (__int64)a1);
      v15 = sub_1E5DCC0CA20((__int64)v22, (__int64)"draw");
      result = sub_1E5DCD4C6F0(qword_1E5DD769668, v11, v15, v14);
      v12 = result;
      if ( (_DWORD)result )
      {
        byte_1E5DD43C64C = 1;
        sub_1E5DCC2A060(qword_1E5DD2FA5E0, a1 + 8, v5, v6);
        sub_1E5DCC2A060(qword_1E5DD2FA650, a1, v7, v8);
        sub_1E5DCC12130(qword_1E5DD769680);
        byte_1E5DD43C64B = 0;
        sub_1E5DCC55970(v11, v12);
        if ( sub_1E5DCC55B50(v11, 0xFFFFFFFF, 6) )
        {
          if ( (unsigned int)qword_1E5DD3EA4B0(v11, 0, 0, 0) )
          {
            sub_1E5DCC557E0(v18, v11, 0xFFFFFFFF);
            sub_1E5DCC55E80(v11, 1u);
            if ( !sub_1E5DCC0F3A0((__int64)v18) )
            {
              v16 = (unsigned __int64 *)sub_1E5DCC0CA20((__int64)v19, (__int64)"[ui.window draw] failed: ");
              sub_1E5DCC5F9F0((__int64)v17, v16, v18);
              sub_1E5DCC06530(v19);
              v9 = sub_1E5DCC0F3C0(v17);
              sub_1E5DCE826E0(v9, 2);
              v10 = sub_1E5DCC0F3C0(v17);
              sub_1E5DCE7CD20(v10, 2);
              sub_1E5DCC06530(v17);
            }
            sub_1E5DCC06530(v18);
          }
          byte_1E5DD43C64C = 0;
          sub_1E5DCC29F50(qword_1E5DD2FA5E0);
          sub_1E5DCC29F50(qword_1E5DD2FA650);
          return sub_1E5DCC12130(qword_1E5DD769680);
        }
        else
        {
          sub_1E5DCC55E80(v11, 1u);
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

