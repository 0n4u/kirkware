// RVA 0xb9280  size 438 B  kind function
// class -
// symbol sub_1E5DCCB9280  category unclassified
// body is Hex-Rays output, unmodified: 000b9280.c
// RVA 0xB9280  EA 0x1E5DCCB9280  size 438
// name sub_1E5DCCB9280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB9280(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-68h]
  __int64 v3; // [rsp+28h] [rbp-60h]
  __int64 v4; // [rsp+30h] [rbp-58h]
  unsigned int v5; // [rsp+38h] [rbp-50h]
  __int64 v6; // [rsp+60h] [rbp-28h]
  void (__fastcall *v7)(__int64, __int64); // [rsp+68h] [rbp-20h]
  void (__fastcall *v8)(__int64, _QWORD); // [rsp+70h] [rbp-18h]

  v2 = (int)qword_1E5DD3EA108(a1, 1);
  v3 = sub_1E5DCC933E0(qword_1E5DD3EA8A8);
  if ( v3 )
  {
    if ( v2 < 0 || v2 >= (*(int (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3) )
    {
      qword_1E5DD3EA218(a1, "steam.award_achievement: invalid achievement ID");
      return 0;
    }
    v4 = (**(__int64 (__fastcall ***)(__int64, _QWORD))v3)(v3, (unsigned int)v2);
    if ( !v4 )
    {
      qword_1E5DD3EA218(a1, "steam.award_achievement: failed to retrieve achievement");
      return 0;
    }
    (**(void (__fastcall ***)(__int64))qword_1E5DD76BD00)(qword_1E5DD76BD00);
    v7 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD76BD00 + 64LL);
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v7(qword_1E5DD76BD00, v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD76BD00 + 80LL))(qword_1E5DD76BD00);
    (**(void (__fastcall ***)(__int64))qword_1E5DD76BD00)(qword_1E5DD76BD00);
    v8 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL);
    v5 = (**(__int64 (__fastcall ***)(__int64))v4)(v4);
    v8(v3, v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD76BD00 + 80LL))(qword_1E5DD76BD00);
    (**(void (__fastcall ***)(__int64))qword_1E5DD76BD00)(qword_1E5DD76BD00);
  }
  return 0;
}

