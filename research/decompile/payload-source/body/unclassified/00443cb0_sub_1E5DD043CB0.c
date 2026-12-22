// RVA 0x443cb0  size 399 B  kind function
// class -
// symbol sub_1E5DD043CB0  category unclassified
// body is Hex-Rays output, unmodified: 00443cb0.c
// RVA 0x443CB0  EA 0x1E5DD043CB0  size 399
// name sub_1E5DD043CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD043CB0(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  bool v10; // zf
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 result; // rax

  if ( a1 )
  {
    v4 = *a1;
    if ( *a1 )
    {
      sub_1E5DD0475D0(*a1, a3);
      sub_1E5DD0475D0(v4, a2);
      *a1 = 0;
      sub_1E5DD047430(v4);
      sub_1E5DD04DE40(v4, *(_QWORD *)(v4 + 1056));
      v6 = *(_QWORD *)(v4 + 1176);
      *(_QWORD *)(v4 + 1056) = 0;
      sub_1E5DD04DE40(v4, v6);
      v7 = *(_QWORD *)(v4 + 1152);
      *(_QWORD *)(v4 + 1176) = 0;
      sub_1E5DD04DE40(v4, v7);
      v8 = *(_QWORD *)(v4 + 920);
      *(_QWORD *)(v4 + 1152) = 0;
      sub_1E5DD04DE40(v4, v8);
      v9 = *(_QWORD *)(v4 + 928);
      *(_QWORD *)(v4 + 920) = 0;
      sub_1E5DD04DE40(v4, v9);
      v10 = (*(_DWORD *)(v4 + 972) & 0x1000) == 0;
      *(_QWORD *)(v4 + 928) = 0;
      if ( !v10 )
      {
        sub_1E5DD048C40(v4, *(_QWORD *)(v4 + 624));
        *(_QWORD *)(v4 + 624) = 0;
      }
      *(_DWORD *)(v4 + 972) &= ~0x1000u;
      if ( (*(_DWORD *)(v4 + 972) & 0x2000) != 0 )
      {
        sub_1E5DD04DE40(v4, *(_QWORD *)(v4 + 776));
        *(_QWORD *)(v4 + 776) = 0;
      }
      *(_DWORD *)(v4 + 972) &= ~0x2000u;
      sub_1E5DCF4B870((_QWORD *)(v4 + 376));
      sub_1E5DD04DE40(v4, *(_QWORD *)(v4 + 848));
      v11 = *(_QWORD *)(v4 + 1120);
      *(_QWORD *)(v4 + 848) = 0;
      sub_1E5DD04DE40(v4, v11);
      v12 = *(_QWORD *)(v4 + 1000);
      *(_QWORD *)(v4 + 1120) = 0;
      sub_1E5DD04DE40(v4, v12);
      v13 = *(_QWORD *)(v4 + 1016);
      *(_QWORD *)(v4 + 1000) = 0;
      sub_1E5DD04DE40(v4, v13);
      *(_QWORD *)(v4 + 1016) = 0;
      return sub_1E5DD04DDB0((LPVOID)v4);
    }
  }
  return result;
}

