// RVA 0xB3D30  EA 0x1E5DCCB3D30  size 547
// name sub_1E5DCCB3D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCCB3D30()
{
  _QWORD *v0; // rax
  __int64 v1; // rax
  _QWORD *v3; // [rsp+20h] [rbp-228h]
  __int64 v4; // [rsp+28h] [rbp-220h]
  __int64 v5; // [rsp+38h] [rbp-210h] BYREF
  _Mtx_t v6; // [rsp+40h] [rbp-208h] BYREF
  _Mtx_t v7; // [rsp+48h] [rbp-200h] BYREF
  _Mtx_t v8; // [rsp+50h] [rbp-1F8h] BYREF
  __int64 v9; // [rsp+58h] [rbp-1F0h]
  _QWORD *v10; // [rsp+60h] [rbp-1E8h]
  _BYTE *v11; // [rsp+68h] [rbp-1E0h]
  _QWORD *v12; // [rsp+70h] [rbp-1D8h]
  _QWORD v13[3]; // [rsp+78h] [rbp-1D0h] BYREF
  __int64 v14; // [rsp+90h] [rbp-1B8h] BYREF
  _BYTE v15[40]; // [rsp+98h] [rbp-1B0h] BYREF
  _QWORD v16[8]; // [rsp+C0h] [rbp-188h] BYREF
  _BYTE v17[328]; // [rsp+100h] [rbp-148h] BYREF

  v4 = qword_1E5DD769650;
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v7, (_DWORD *)qword_1E5DD769650);
  sub_1E5DCCCE1C0(v4 + 80);
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v7);
  unknown_libname_799(v13);
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v8, dword_1E5DD2FA600);
  sub_1E5DCC36AA0(v13, qword_1E5DD76B3E0);
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v8);
  v3 = (_QWORD *)sub_1E5DCC0EAB0((__int64)v13);
  v9 = sub_1E5DCC0EAA0((__int64)v13);
  while ( v3 != (_QWORD *)v9 )
  {
    v10 = v3;
    sub_1E5DCCA6380((__int64)v16);
    std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v6, dword_1E5DD2FA600);
    sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v5, v10);
    v0 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v14);
    if ( unknown_libname_63(&v5, v0) )
    {
      std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v6);
      sub_1E5DCCA6710((__int64)v16);
    }
    else
    {
      v1 = sub_1E5DCC0F240(&v5);
      sub_1E5DCCB3F60(v16, v1 + 32);
      std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v6);
      if ( v17[33] && (v11 = v15, v12 = (_QWORD *)sub_1E5DCC0F400((__int64)v15, (__int64)v17), sub_1E5DCC56F80(v12)) )
      {
        byte_1E5DD43C64D = 1;
        sub_1E5DCCA3300(v16);
        byte_1E5DD43C64D = 0;
        sub_1E5DCCA6710((__int64)v16);
      }
      else
      {
        sub_1E5DCCA6710((__int64)v16);
      }
    }
    v3 += 4;
  }
  return sub_1E5DCC29BC0(v13);
}

