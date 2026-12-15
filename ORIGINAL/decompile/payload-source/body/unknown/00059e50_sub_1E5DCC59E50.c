// RVA 0x59e50  size 591 B  kind function
// class -
// symbol sub_1E5DCC59E50  category unknown
// body is Hex-Rays output, unmodified: 00059e50.c
// RVA 0x59E50  EA 0x1E5DCC59E50  size 591
// name sub_1E5DCC59E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC59E50(__int64 a1, int a2, __int64 a3)
{
  int v3; // eax
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-98h]
  __int64 v6; // [rsp+28h] [rbp-90h] BYREF
  __int64 v7; // [rsp+30h] [rbp-88h]
  double (__fastcall *v8)(_QWORD); // [rsp+38h] [rbp-80h]
  __int64 (__fastcall *v9)(_QWORD); // [rsp+40h] [rbp-78h]
  __int64 (__fastcall *v10)(_QWORD, _QWORD); // [rsp+48h] [rbp-70h]
  __int64 (__fastcall *v11)(_QWORD, _QWORD); // [rsp+50h] [rbp-68h]
  __int64 v12; // [rsp+58h] [rbp-60h]
  __int64 v13; // [rsp+60h] [rbp-58h]
  __int64 v14; // [rsp+68h] [rbp-50h]
  _BYTE v15[16]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp-38h] BYREF
  _BYTE v17[16]; // [rsp+90h] [rbp-28h] BYREF
  _BYTE v18[24]; // [rsp+A0h] [rbp-18h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+8h] BYREF
  int v20; // [rsp+C8h] [rbp+10h]
  __int64 v21; // [rsp+D0h] [rbp+18h]

  v21 = a3;
  v20 = a2;
  v19 = a1;
  v7 = a1;
  if ( a2 <= 0 && v20 > -10000 )
  {
    v8 = qword_1E5DD3EA140;
    qword_1E5DD3EA140(v7);
    v5 = v3 + v20 + 1;
  }
  else
  {
    v5 = v20;
  }
  v20 = v5;
  v9 = qword_1E5DD3EA458;
  qword_1E5DD3EA458(v19);
  while ( 1 )
  {
    v10 = qword_1E5DD3EA3C0;
    result = qword_1E5DD3EA3C0(v19, (unsigned int)v20);
    if ( !(_DWORD)result )
      break;
    v11 = qword_1E5DD3EA4F8;
    v6 = qword_1E5DD3EA4F8(v19, 0xFFFFFFFFLL);
    if ( !(unsigned __int8)sub_1E5DCC60820(v21, &v6) )
    {
      sub_1E5DCC608E0(v21, v15, &v6);
      if ( sub_1E5DCC55B50(v19, 0xFFFFFFFF, 5) )
      {
        v12 = sub_1E5DCC618D0(&dword_1E5DD3CE8C0, &v19);
        sub_1E5DCC608E0(v12, v16, &v6);
        sub_1E5DCC59E50(v19, 0xFFFFFFFFLL, v21);
      }
      else if ( sub_1E5DCC55B50(v19, 0xFFFFFFFF, 6) )
      {
        v13 = sub_1E5DCC618D0(&dword_1E5DD3CE8C0, &v19);
        sub_1E5DCC608E0(v13, v17, &v6);
      }
      else if ( sub_1E5DCC55B50(v19, 0xFFFFFFFF, 7) )
      {
        v14 = sub_1E5DCC618D0(&dword_1E5DD3CE8C0, &v19);
        sub_1E5DCC608E0(v14, v18, &v6);
      }
    }
    sub_1E5DCC55E80(v19, 1u);
  }
  return result;
}

