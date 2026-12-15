// RVA 0x3ff480  size 313 B  kind function
// class -
// symbol sub_1E5DCFFF480  category unclassified
// body is Hex-Rays output, unmodified: 003ff480.c
// RVA 0x3FF480  EA 0x1E5DCFFF480  size 313
// name sub_1E5DCFFF480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFF480(int a1, int a2, int a3, int a4, __int64 a5)
{
  char *v9; // rbx
  __int64 v11; // rax
  void *v12; // rsi
  unsigned int v13; // edi
  __int64 v14; // rax
  void *v15; // rsi

  if ( a5 )
    return (unsigned int)sub_1E5DCFFF5C0(a1, a2, a3, a4, a5);
  v9 = (char *)sub_1E5DD010A30("HOME");
  if ( !v9 )
  {
    v9 = (char *)sub_1E5DD010A30("USERPROFILE");
    if ( !v9 )
      return 1;
  }
  v11 = sub_1E5DCFE99D0((__int64)"%s%s.netrc", v9, (const char *)&word_1E5DD26BFD8);
  v12 = (void *)v11;
  if ( !v11 )
    goto LABEL_10;
  v13 = sub_1E5DCFFF5C0(a1, a2, a3, a4, v11);
  off_1E5DD2F6DA0(v12);
  if ( ((v13 + 1) & 0xFFFFFFFD) == 0 )
  {
    v14 = sub_1E5DCFE99D0((__int64)"%s%s_netrc", v9, (const char *)&word_1E5DD26BFD8);
    v15 = (void *)v14;
    if ( v14 )
    {
      v13 = sub_1E5DCFFF5C0(a1, a2, a3, a4, v14);
      off_1E5DD2F6DA0(v15);
      goto LABEL_9;
    }
LABEL_10:
    off_1E5DD2F6DA0(v9);
    return 0xFFFFFFFFLL;
  }
LABEL_9:
  off_1E5DD2F6DA0(v9);
  return v13;
}

