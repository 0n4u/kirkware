// RVA 0x27ECA0  EA 0x1E5DCE7ECA0  size 179
// name sub_1E5DCE7ECA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE7ECA0()
{
  const char *v0; // rdx

  byte_1E5DD3EA5AF = byte_1E5DD3EA5AF == 0;
  if ( !byte_1E5DD3EA5AF )
  {
    if ( dword_1E5DD76E4C0 == 2 )
    {
      sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, (__int64)"disabled fast load", 0);
    }
    else if ( !dword_1E5DD76E4C0 )
    {
      return sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, (__int64)"disabled fast load", 0);
    }
    v0 = "disabled fast load";
    return sub_1E5DCE7E380((__int64)&unk_1E5DD76E380, (__int64)v0, 0);
  }
  v0 = "enabled fast load";
  if ( dword_1E5DD76E4C0 == 2 )
  {
    sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, (__int64)"enabled fast load", 0);
    return sub_1E5DCE7E380((__int64)&unk_1E5DD76E380, (__int64)"enabled fast load", 0);
  }
  if ( dword_1E5DD76E4C0 )
    return sub_1E5DCE7E380((__int64)&unk_1E5DD76E380, (__int64)v0, 0);
  return sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, (__int64)"enabled fast load", 0);
}

