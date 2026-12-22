// RVA 0x708b0  size 193 B  kind function
// class -
// symbol sub_1E5DCC708B0  category unclassified
// body is Hex-Rays output, unmodified: 000708b0.c
// RVA 0x708B0  EA 0x1E5DCC708B0  size 193
// name sub_1E5DCC708B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC708B0(__int64 a1)
{
  __int64 *v2; // rax
  unsigned __int8 *v3; // rax
  __int64 v4; // [rsp+28h] [rbp-30h] BYREF
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v6; // [rsp+38h] [rbp-20h]
  void (__fastcall *v7)(__int64, _QWORD); // [rsp+40h] [rbp-18h]

  sub_1E5DCC52E20(a1, 1u);
  if ( sub_1E5DCC6D4F0(a1, 1u) )
  {
    v2 = (__int64 *)sub_1E5DCC55920(a1, 1);
    v5 = sub_1E5DCC6BE80(v2);
    v4 = sub_1E5DCC57130(a1);
    v7 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA598;
    v6 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769570, &v4);
    v3 = (unsigned __int8 *)sub_1E5DCC61520(v6, (unsigned __int64 *)&v5);
    v7(a1, *v3);
  }
  else
  {
    qword_1E5DD3EA598(a1, 0);
  }
  return 1;
}

