// RVA 0x4900  EA 0x1E5DCC04900  size 40
// name sub_1E5DCC04900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC04900()
{
  __int64 result; // rax
  void *v1; // [rsp+30h] [rbp+8h]

  v1 = operator new(0x40u);
  result = sub_1E5DCD4C0D0(v1);
  qword_1E5DD76B160 = result;
  return result;
}

