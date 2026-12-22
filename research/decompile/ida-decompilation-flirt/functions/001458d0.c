// RVA 0x1458D0  EA 0x1E5DCD458D0  size 336
// name sub_1E5DCD458D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD458D0(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp-68h]
  _Mtx_t v3[2]; // [rsp+58h] [rbp-40h] BYREF
  _QWORD v4[6]; // [rsp+68h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v4, a1, 1u);
  if ( sub_1E5DCC29960(v4, "default") )
  {
    qword_1E5DD3EA598(a1, 0);
    sub_1E5DCC06530(v4);
    return 1;
  }
  else
  {
    if ( sub_1E5DCD3D050(qword_1E5DD769880, v4) )
    {
      v2 = qword_1E5DD769880;
      std::lock_guard<std::mutex>::lock_guard<std::mutex>(v3, (_DWORD *)qword_1E5DD769880);
      sub_1E5DCD49A50(v2 + 80, v4);
      std::lock_guard<std::mutex>::~lock_guard<std::mutex>(v3);
      byte_1E5DD76C841 = 1;
      v3[1] = (_Mtx_t)qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, 1);
      sub_1E5DCC06530(v4);
    }
    else
    {
      qword_1E5DD3EA598(a1, 0);
      sub_1E5DCC06530(v4);
    }
    return 1;
  }
}

