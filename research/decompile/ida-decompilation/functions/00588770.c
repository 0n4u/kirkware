// RVA 0x588770  EA 0x1E5DD188770  size 90
// name sub_1E5DD188770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD188770(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  __int64 v8; // r9

  v3 = a2[17];
  v4 = a2[19];
  sub_1E5DCCD3640(v3 + v4, v3 + 2 * v4, v3, a2[16]);
  v5 = v3 + v4;
  v6 = v3 + 2 * v4;
  v7 = (_QWORD *)a2[4];
  sub_1E5DCCD3640(v6, *v7, v5, v8);
  *v7 = a2[6];
  sub_1E5DD0BE040(nullptr, nullptr);
  JUMPOUT(0x1E5DD1887CALL);
}

