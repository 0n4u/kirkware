// RVA 0x2689A0  EA 0x1E5DCE689A0  size 91
// name sub_1E5DCE689A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE689A0(__int64 a1)
{
  void *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = operator new(0x48u);
  v3 = sub_1E5DCE67510((__int64)v2, a1);
  v4 = a1 + 32;
  if ( !a1 )
    v4 = 0;
  v5 = v3 + 32;
  if ( !v3 )
    v5 = 0;
  sub_1E5DCE448A0(v5, v4);
  return v3;
}

