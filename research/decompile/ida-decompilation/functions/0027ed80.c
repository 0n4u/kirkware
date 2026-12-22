// RVA 0x27ED80  EA 0x1E5DCE7ED80  size 100
// name sub_1E5DCE7ED80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE7ED80()
{
  byte_1E5DD3E8FAD = 0;
  if ( dword_1E5DD76E4C0 == 2 )
  {
    sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, (__int64)"refreshed team cache", 0);
    return sub_1E5DCE7E380((__int64)&unk_1E5DD76E380, (__int64)"refreshed team cache", 0);
  }
  if ( dword_1E5DD76E4C0 )
    return sub_1E5DCE7E380((__int64)&unk_1E5DD76E380, (__int64)"refreshed team cache", 0);
  return sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, (__int64)"refreshed team cache", 0);
}

