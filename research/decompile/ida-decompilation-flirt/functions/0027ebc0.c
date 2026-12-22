// RVA 0x27EBC0  EA 0x1E5DCE7EBC0  size 179
// name sub_1E5DCE7EBC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCE7EBC0()
{
  char *v0; // rdx

  byte_1E5DD3EA564 = byte_1E5DD3EA564 == 0;
  if ( !byte_1E5DD3EA564 )
  {
    if ( dword_1E5DD76E4C0 == 2 )
    {
      sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, "99% of gamblers quit before they win big.", 0);
    }
    else if ( !dword_1E5DD76E4C0 )
    {
      sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, "99% of gamblers quit before they win big.", 0);
      return;
    }
    v0 = "99% of gamblers quit before they win big.";
LABEL_10:
    sub_1E5DCE7E380((__int64)&unk_1E5DD76E380, v0, 0);
    return;
  }
  v0 = "good luck, agent.";
  if ( dword_1E5DD76E4C0 == 2 )
  {
    sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, "good luck, agent.", 0);
    sub_1E5DCE7E380((__int64)&unk_1E5DD76E380, "good luck, agent.", 0);
    return;
  }
  if ( dword_1E5DD76E4C0 )
    goto LABEL_10;
  sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, "good luck, agent.", 0);
}

