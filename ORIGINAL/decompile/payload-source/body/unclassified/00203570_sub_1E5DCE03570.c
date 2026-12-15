// RVA 0x203570  size 133 B  kind function
// class -
// symbol sub_1E5DCE03570  category unclassified
// body is Hex-Rays output, unmodified: 00203570.c
// RVA 0x203570  EA 0x1E5DCE03570  size 133
// name sub_1E5DCE03570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE03570(__int64 a1)
{
  char v3; // bl
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v4[0] = 0;
  v4[1] = sub_1E5DCE034C0;
  v4[2] = sub_1E5DCE034D0;
  v4[3] = sub_1E5DCE034E0;
  if ( (unsigned int)sub_1E5DCF779C0(v4, &v5) )
    return 0;
  sub_1E5DCF74540(v5);
  v3 = sub_1E5DCE01F00(v5, a1, *(_DWORD *)(a1 + 1168));
  sub_1E5DCF755C0(v5);
  return v3;
}

