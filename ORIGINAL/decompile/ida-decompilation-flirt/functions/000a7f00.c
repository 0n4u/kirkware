// RVA 0xA7F00  EA 0x1E5DCCA7F00  size 638
// name sub_1E5DCCA7F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCCA7F00(_QWORD *a1)
{
  _QWORD *v1; // rax
  _QWORD *v3; // [rsp+20h] [rbp-D8h]
  _QWORD *v4; // [rsp+30h] [rbp-C8h] BYREF
  void *v5; // [rsp+38h] [rbp-C0h]
  __int64 v6; // [rsp+40h] [rbp-B8h]
  _QWORD *v7; // [rsp+48h] [rbp-B0h]
  __int64 v8; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v9; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v10; // [rsp+60h] [rbp-98h]
  __int64 v11; // [rsp+68h] [rbp-90h]
  __int64 v12; // [rsp+70h] [rbp-88h]
  __int64 v13; // [rsp+78h] [rbp-80h]
  __int64 v14; // [rsp+80h] [rbp-78h]
  __int64 v15; // [rsp+88h] [rbp-70h]
  __int64 v16; // [rsp+90h] [rbp-68h]
  _Mtx_t v17; // [rsp+98h] [rbp-60h] BYREF
  _QWORD v18[3]; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v19; // [rsp+B8h] [rbp-40h] BYREF
  _BYTE v20[8]; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v21; // [rsp+C8h] [rbp-30h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-28h] BYREF
  __int64 v23; // [rsp+D8h] [rbp-20h] BYREF
  _BYTE v24[8]; // [rsp+E0h] [rbp-18h] BYREF
  _BYTE v25[16]; // [rsp+E8h] [rbp-10h] BYREF

  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v17, dword_1E5DD2FA600);
  unknown_libname_799(v18);
  v5 = &unk_1E5DD769610;
  sub_1E5DCC0F250((__int64)&unk_1E5DD769610, &v4);
  sub_1E5DCC0E870((__int64)v5, &v9);
  while ( !unknown_libname_63(&v4, &v9) )
  {
    v6 = sub_1E5DCC0F240(&v4);
    if ( sub_1E5DCC120E0((_QWORD *)(v6 + 96), a1) )
      sub_1E5DCC29BB0(v18, v6);
    sub_1E5DCC0F230(&v4);
  }
  v7 = v18;
  v3 = (_QWORD *)sub_1E5DCC0EAB0((__int64)v18);
  v10 = sub_1E5DCC0EAA0((__int64)v7);
  while ( v3 != (_QWORD *)v10 )
  {
    sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v8, v3);
    v1 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v19);
    if ( !unknown_libname_63(&v8, v1) )
    {
      sub_1E5DCCA26D0((__int64)a1, (__int64)v3);
      sub_1E5DCCA1B50(qword_1E5DD769650, (__int64)v3);
      sub_1E5DCCCD520(&unk_1E5DD769610, v20, v8);
      v11 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B3E0, &v21);
      v15 = v11;
      v12 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B3E0, &v22);
      v13 = *std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
               qword_1E5DD76B3E0,
               &v23);
      v14 = *(_QWORD *)sub_1E5DCCCD620(v24, v13, v12, v3);
      v16 = v14;
      sub_1E5DCCCF670(qword_1E5DD76B3E0, v25, v14, v15);
    }
    v3 += 4;
  }
  sub_1E5DCC29BC0(v18);
  return std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v17);
}

