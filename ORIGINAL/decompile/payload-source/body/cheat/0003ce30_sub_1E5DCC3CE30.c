// RVA 0x3ce30  size 800 B  kind function
// class -
// symbol sub_1E5DCC3CE30  category cheat
// body is Hex-Rays output, unmodified: 0003ce30.c
// RVA 0x3CE30  EA 0x1E5DCC3CE30  size 800
// name sub_1E5DCC3CE30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCC3CE30(__int64 a1, unsigned __int8 *a2, unsigned __int8 a3, unsigned __int8 a4)
{
  unsigned int v6; // edi
  unsigned int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  _BYTE v15[56]; // [rsp+30h] [rbp-38h] BYREF

  v6 = a4;
  v7 = a3;
  sub_1E5DCC55E50(a1, a2);
  qword_1E5DD3EA140(a1);
  v9 = v8;
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, v9, "index");
  v10 = sub_1E5DCC0F400((__int64)v15, (__int64)a2);
  sub_1E5DCC55850(a1, v10);
  qword_1E5DD3EA158(a1, v9, "name");
  v11 = sub_1E5DCC0F400((__int64)v15, (__int64)(a2 + 32));
  sub_1E5DCC55850(a1, v11);
  qword_1E5DD3EA158(a1, v9, "usergroup");
  v12 = sub_1E5DCC0F400((__int64)v15, (__int64)(a2 + 64));
  sub_1E5DCC55850(a1, v12);
  qword_1E5DD3EA158(a1, v9, "team");
  v13 = sub_1E5DCC0F400((__int64)v15, (__int64)(a2 + 96));
  sub_1E5DCC55850(a1, v13);
  qword_1E5DD3EA158(a1, v9, "weapon");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, v9, "hp");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, v9, "hp_max");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, v9, "armor");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, v9, "armor_max");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, v9, "distance");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, v9, "simulation");
  qword_1E5DD3EA598(a1, a2[146]);
  qword_1E5DD3EA158(a1, v9, "alive");
  qword_1E5DD3EA598(a1, a2[147]);
  qword_1E5DD3EA158(a1, v9, "dormant");
  qword_1E5DD3EA598(a1, a2[150]);
  qword_1E5DD3EA158(a1, v9, "visible");
  qword_1E5DD3EA598(a1, v7);
  qword_1E5DD3EA158(a1, v9, "friend");
  qword_1E5DD3EA598(a1, v6);
  qword_1E5DD3EA158(a1, v9, "priority");
  sub_1E5DCC3CC80(a1);
  qword_1E5DD3EA158(a1, v9, "team_color");
  sub_1E5DCC3CD60(a1);
  return qword_1E5DD3EA158(a1, v9, "bounds");
}

