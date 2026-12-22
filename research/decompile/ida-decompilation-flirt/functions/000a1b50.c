// RVA 0xA1B50  EA 0x1E5DCCA1B50  size 735
// name sub_1E5DCCA1B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCCA1B50(__int64 a1, __int64 a2)
{
  _BYTE *v3; // [rsp+20h] [rbp-F8h] BYREF
  int v4; // [rsp+28h] [rbp-F0h]
  __int64 v5; // [rsp+30h] [rbp-E8h]
  __int64 v6; // [rsp+38h] [rbp-E0h]
  _QWORD v7[4]; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v8; // [rsp+60h] [rbp-B8h]
  __int64 v9; // [rsp+68h] [rbp-B0h]
  __int64 v10; // [rsp+70h] [rbp-A8h]
  __int64 v11; // [rsp+78h] [rbp-A0h]
  __int64 v12; // [rsp+80h] [rbp-98h]
  __int64 v13; // [rsp+88h] [rbp-90h]
  __int64 v14; // [rsp+90h] [rbp-88h]
  __int64 v15; // [rsp+98h] [rbp-80h]
  __int64 v16; // [rsp+A0h] [rbp-78h]
  __int64 v17; // [rsp+A8h] [rbp-70h]
  __int64 v18; // [rsp+B0h] [rbp-68h]
  __int64 v19; // [rsp+B8h] [rbp-60h]
  _Mtx_t v20; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v21; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-48h] BYREF
  __int64 v23; // [rsp+D8h] [rbp-40h] BYREF
  _BYTE v24[8]; // [rsp+E0h] [rbp-38h] BYREF
  _BYTE v25[8]; // [rsp+E8h] [rbp-30h] BYREF
  _BYTE v26[40]; // [rsp+F0h] [rbp-28h] BYREF

  v4 = 0;
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v20, (_DWORD *)a1);
  sub_1E5DCC0E560(v26, a2, byte_1E5DD2643D4);
  v3 = v26;
  v17 = a1 + 80;
  v5 = a1 + 80;
  v6 = *sub_1E5DCC0E870(a1 + 80, &v21);
  v15 = v6;
  v7[0] = a2;
  v7[1] = v7;
  v7[2] = a2;
  v11 = a2;
  v7[3] = a1 + 80;
  v8 = *sub_1E5DCC0E870(a1 + 80, &v22);
  v12 = v8;
  v9 = a1 + 80;
  v10 = *std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
           (_QWORD *)(a1 + 80),
           &v23);
  v13 = v10;
  v14 = *(_QWORD *)sub_1E5DCCCD0F0(v24, v10, v12, v11, v26, 0, a1 + 80);
  v16 = v14;
  sub_1E5DCCCE210(v17, v25, v14, v15);
  sub_1E5DCCA1E60(&v3, a1 + 104);
  sub_1E5DCCA1E60(&v3, a1 + 168);
  sub_1E5DCCA1E60(&v3, a1 + 232);
  sub_1E5DCCA1E60(&v3, a1 + 296);
  sub_1E5DCCA1F10(&v3, a1 + 424);
  sub_1E5DCCA1FC0(&v3, a1 + 488);
  sub_1E5DCCA1E60(&v3, a1 + 552);
  v18 = a1 + 360;
  sub_1E5DCCCE070(a1 + 360, a2);
  v19 = a1 + 616;
  sub_1E5DCCCDBA0(a1 + 616, a2);
  sub_1E5DCC06530(v26);
  return std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v20);
}

