// RVA 0x3d520  size 681 B  kind function
// class -
// symbol sub_1E5DCC3D520  category crt-stl
// body is Hex-Rays output, unmodified: 0003d520.c
// RVA 0x3D520  EA 0x1E5DCC3D520  size 681
// name sub_1E5DCC3D520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC3D520(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  _QWORD *v5; // r15
  __int64 v6; // rsi
  __int64 i; // r14
  __int64 v8; // rbp
  unsigned int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rax
  __int64 v16; // [rsp+40h] [rbp-68h] BYREF
  __int64 v17; // [rsp+48h] [rbp-60h]
  char v18[16]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v19; // [rsp+68h] [rbp-40h]
  __int64 v20; // [rsp+70h] [rbp-38h]

  v5 = (_QWORD *)qword_1E5DD76B160;
  sub_1E5DCC57020(&v16);
  v6 = v16;
  for ( i = v17; v6 != i; v6 += 40 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v19 = 15;
    v20 = 15;
    strcpy(v18, "draw_entity_esp");
    if ( (unsigned __int8)sub_1E5DCD4CB00(v5, v8, v18) )
    {
      qword_1E5DD3EA140(v8);
      v10 = v9;
      LOBYTE(v11) = 1;
      sub_1E5DCC58280(v11);
      sub_1E5DCC55E50(v8, v12);
      qword_1E5DD3EA140(v8);
      v14 = v13;
      qword_1E5DD3EA590(v8);
      qword_1E5DD3EA158(v8, v14, "index");
      v15 = sub_1E5DCC0F400((__int64)v18, (__int64)a2);
      sub_1E5DCC55850(v8, v15);
      qword_1E5DD3EA158(v8, v14, "name");
      qword_1E5DD3EA590(v8);
      qword_1E5DD3EA158(v8, v14, "distance");
      qword_1E5DD3EA598(v8, a2[138]);
      qword_1E5DD3EA158(v8, v14, "dormant");
      qword_1E5DD3EA598(v8, a2[137]);
      qword_1E5DD3EA158(v8, v14, "scripted");
      qword_1E5DD3EA598(v8, a2[136]);
      qword_1E5DD3EA158(v8, v14, "has_owner");
      sub_1E5DCC3CC80(v8);
      qword_1E5DD3EA158(v8, v14, "team_color");
      sub_1E5DCC3CD60(v8);
      qword_1E5DD3EA158(v8, v14, "bounds");
      sub_1E5DCC3D150(v5, v8, &qword_1E5DD260038, v10 + 1, a3);
      qword_1E5DD3EA148(v8, v10);
      sub_1E5DCC58280(0);
    }
  }
  sub_1E5DCC0EAC0(&v16);
}

