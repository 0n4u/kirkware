// RVA 0xa70b0  size 1330 B  kind function
// class -
// symbol sub_1E5DCCA70B0  category unclassified
// body is Hex-Rays output, unmodified: 000a70b0.c
// RVA 0xA70B0  EA 0x1E5DCCA70B0  size 1330
// name sub_1E5DCCA70B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA70B0(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rax
  __int64 v4; // [rsp+20h] [rbp-58h]
  __int64 v5; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v6[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v7; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v8[5]; // [rsp+50h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v8, a1, 1u);
  v6[1] = qword_1E5DD3EA278;
  qword_1E5DD3EA278(a1, 2, 5);
  sub_1E5DCC29AA0(v6, (__int64)&unk_1E5DD2FA600);
  sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v5, v8);
  v1 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v7);
  if ( !sub_1E5DCC0E860(&v5, v1) )
  {
    v2 = sub_1E5DCC0F240(&v5);
    v4 = v2 + 164;
    if ( sub_1E5DCCA3830(a1, 2u, (__int64)"window_padding", (float *)(v2 + 168)) )
      *(_BYTE *)v4 = 1;
    if ( sub_1E5DCCA3830(a1, 2u, (__int64)"item_spacing", (float *)(v4 + 16)) )
      *(_BYTE *)(v4 + 12) = 1;
    if ( sub_1E5DCCA3830(a1, 2u, (__int64)"item_inner_spacing", (float *)(v4 + 28)) )
      *(_BYTE *)(v4 + 24) = 1;
    if ( sub_1E5DCCA3830(a1, 2u, (__int64)"window_title_align", (float *)(v4 + 152)) )
      *(_BYTE *)(v4 + 148) = 1;
    if ( sub_1E5DCCA3830(a1, 2u, (__int64)"button_text_align", (float *)(v4 + 164)) )
      *(_BYTE *)(v4 + 160) = 1;
    if ( sub_1E5DCCA3830(a1, 2u, (__int64)"selectable_text_align", (float *)(v4 + 176)) )
      *(_BYTE *)(v4 + 172) = 1;
    if ( sub_1E5DCCA36C0(a1, 2u, (__int64)"window_rounding", (float *)(v4 + 40)) )
      *(_BYTE *)(v4 + 36) = 1;
    if ( sub_1E5DCCA36C0(a1, 2u, (__int64)"child_rounding", (float *)(v4 + 48)) )
      *(_BYTE *)(v4 + 44) = 1;
    if ( sub_1E5DCCA36C0(a1, 2u, (__int64)"frame_rounding", (float *)(v4 + 56)) )
      *(_BYTE *)(v4 + 52) = 1;
    if ( sub_1E5DCCA36C0(a1, 2u, (__int64)"popup_rounding", (float *)(v4 + 64)) )
      *(_BYTE *)(v4 + 60) = 1;
    if ( sub_1E5DCCA36C0(a1, 2u, (__int64)"tab_rounding", (float *)(v4 + 72)) )
      *(_BYTE *)(v4 + 68) = 1;
    if ( sub_1E5DCCA36C0(a1, 2u, (__int64)"scrollbar_rounding", (float *)(v4 + 80)) )
      *(_BYTE *)(v4 + 76) = 1;
    if ( sub_1E5DCCA36C0(a1, 2u, (__int64)"grab_rounding", (float *)(v4 + 88)) )
      *(_BYTE *)(v4 + 84) = 1;
    if ( sub_1E5DCCA36C0(a1, 2u, (__int64)"window_border_size", (float *)(v4 + 96)) )
      *(_BYTE *)(v4 + 92) = 1;
    if ( sub_1E5DCCA36C0(a1, 2u, (__int64)"child_border_size", (float *)(v4 + 104)) )
      *(_BYTE *)(v4 + 100) = 1;
    if ( sub_1E5DCCA36C0(a1, 2u, (__int64)"frame_border_size", (float *)(v4 + 112)) )
      *(_BYTE *)(v4 + 108) = 1;
    if ( sub_1E5DCCA36C0(a1, 2u, (__int64)"popup_border_size", (float *)(v4 + 120)) )
      *(_BYTE *)(v4 + 116) = 1;
    if ( sub_1E5DCCA36C0(a1, 2u, (__int64)"indent_spacing", (float *)(v4 + 128)) )
      *(_BYTE *)(v4 + 124) = 1;
    if ( sub_1E5DCCA36C0(a1, 2u, (__int64)"scrollbar_size", (float *)(v4 + 136)) )
      *(_BYTE *)(v4 + 132) = 1;
    if ( sub_1E5DCCA36C0(a1, 2u, (__int64)"grab_min_size", (float *)(v4 + 144)) )
      *(_BYTE *)(v4 + 140) = 1;
  }
  sub_1E5DCC29A90(v6);
  std::string::_string(v8);
  return 0;
}

