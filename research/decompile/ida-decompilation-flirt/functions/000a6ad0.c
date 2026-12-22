// RVA 0xA6AD0  EA 0x1E5DCCA6AD0  size 439
// name sub_1E5DCCA6AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA6AD0(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v3; // rax
  __int64 v4; // [rsp+28h] [rbp-A0h] BYREF
  _Mtx_t v5; // [rsp+30h] [rbp-98h] BYREF
  __int64 v6; // [rsp+38h] [rbp-90h]
  __int64 v7; // [rsp+40h] [rbp-88h]
  __int64 v8; // [rsp+48h] [rbp-80h]
  __int64 v9; // [rsp+50h] [rbp-78h]
  __int64 v10; // [rsp+58h] [rbp-70h]
  __int64 v11; // [rsp+60h] [rbp-68h]
  _QWORD v12[4]; // [rsp+68h] [rbp-60h] BYREF
  __int64 v13; // [rsp+88h] [rbp-40h] BYREF
  _BYTE v14[8]; // [rsp+90h] [rbp-38h] BYREF
  __int64 v15; // [rsp+98h] [rbp-30h] BYREF
  __int64 v16; // [rsp+A0h] [rbp-28h] BYREF
  __int64 v17; // [rsp+A8h] [rbp-20h] BYREF
  _BYTE v18[8]; // [rsp+B0h] [rbp-18h] BYREF
  _BYTE v19[16]; // [rsp+B8h] [rbp-10h] BYREF

  sub_1E5DCC52D50(v12, a1, 1u);
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v5, dword_1E5DD2FA600);
  sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v4, v12);
  v1 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v13);
  if ( !unknown_libname_63(&v4, v1) )
  {
    v3 = sub_1E5DCC0F240(&v4);
    sub_1E5DCCA26D0(v3 + 96, (__int64)v12);
    sub_1E5DCCA1B50(qword_1E5DD769650, (__int64)v12);
    sub_1E5DCCCD520(&unk_1E5DD769610, v14, v4);
    v6 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B3E0, &v15);
    v10 = v6;
    v7 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B3E0, &v16);
    v8 = *std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
            qword_1E5DD76B3E0,
            &v17);
    v9 = *(_QWORD *)sub_1E5DCCCD620(v18, v8, v7, v12);
    v11 = v9;
    sub_1E5DCCCF670(qword_1E5DD76B3E0, v19, v9, v10);
  }
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v5);
  sub_1E5DCC06530(v12);
  return 0;
}

