// RVA 0xca490  size 280 B  kind function
// class -
// symbol sub_1E5DCCCA490  category unclassified
// body is Hex-Rays output, unmodified: 000ca490.c
// RVA 0xCA490  EA 0x1E5DCCCA490  size 280
// name sub_1E5DCCCA490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCCCA490(__int64 a1)
{
  sub_1E5DCC55E50(a1);
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCC9B40);
  qword_1E5DD3EA158(a1, 4294967294LL, "log");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCC9C40);
  qword_1E5DD3EA158(a1, 4294967294LL, "add_command");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA060);
  qword_1E5DD3EA158(a1, 4294967294LL, "execute_command");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA2E0);
  qword_1E5DD3EA158(a1, 4294967294LL, "get_command_list");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA420);
  return qword_1E5DD3EA158(a1, 4294967294LL, "remove_command");
}

