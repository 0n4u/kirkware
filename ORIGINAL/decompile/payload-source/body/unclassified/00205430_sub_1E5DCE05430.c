// RVA 0x205430  size 786 B  kind function
// class -
// symbol sub_1E5DCE05430  category unclassified
// body is Hex-Rays output, unmodified: 00205430.c
// RVA 0x205430  EA 0x1E5DCE05430  size 786
// name sub_1E5DCE05430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCE05430()
{
  __int64 v0; // rbp
  __int64 v1; // rbx
  __int64 v2; // rsi
  int v3; // eax
  LARGE_INTEGER v4; // rcx
  __int64 v5; // rdi
  HWND ForegroundWindow; // rax
  HWND v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rbx
  int v12; // eax
  struct tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF
  struct tagPOINT Point; // [rsp+50h] [rbp+8h] BYREF
  struct tagPOINT v15; // [rsp+58h] [rbp+10h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+60h] [rbp+18h] BYREF

  v0 = qword_1E5DD3EA8C8;
  v1 = 0;
  if ( qword_1E5DD3EA8C8 )
    v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 144);
  else
    v2 = 0;
  Rect = 0;
  GetClientRect(*(HWND *)v2, &Rect);
  PerformanceCount.QuadPart = 0;
  v3 = Rect.bottom - Rect.top;
  *(float *)(v0 + 16) = (float)(Rect.right - Rect.left);
  *(float *)(v0 + 20) = (float)v3;
  QueryPerformanceCounter(&PerformanceCount);
  v4 = PerformanceCount;
  v5 = qword_1E5DD3EA8C8;
  *(float *)(v0 + 24) = (float)(PerformanceCount.LowPart - *(_DWORD *)(v2 + 24)) / (float)(int)*(_QWORD *)(v2 + 32);
  *(LARGE_INTEGER *)(v2 + 24) = v4;
  if ( v5 )
    v1 = *(_QWORD *)(v5 + 144);
  ForegroundWindow = GetForegroundWindow();
  v7 = *(HWND *)v1;
  if ( ForegroundWindow == *(HWND *)v1 )
  {
    if ( !*(_BYTE *)(v5 + 205) )
      goto LABEL_47;
    Point.x = (int)*(float *)(v5 + 3656);
    Point.y = (int)*(float *)(v5 + 3660);
    if ( ClientToScreen(v7, &Point) )
      SetCursorPos(Point.x, Point.y);
    if ( !*(_BYTE *)(v5 + 205) )
    {
LABEL_47:
      if ( !*(_DWORD *)(v1 + 16) && GetCursorPos(&v15) && ScreenToClient(*(HWND *)v1, &v15) )
        sub_1E5DCDC5F60(v5 + 8, (float)v15.x, (float)v15.y);
    }
  }
  if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 12140) && !*(_BYTE *)(qword_1E5DD3EA8C8 + 16824) && GetKeyState(160) >= 0 )
  {
    v8 = qword_1E5DD3EA8C8;
    if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 14553) )
      sub_1E5DCDC5DB0(qword_1E5DD3EA8C8 + 8, 0x210u, 0, 0.0);
    *(_DWORD *)(v8 + 880) = 528;
    *(_DWORD *)(v8 + 2352) = 160;
  }
  if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 12204) && !*(_BYTE *)(qword_1E5DD3EA8C8 + 16872) && GetKeyState(161) >= 0 )
  {
    v9 = qword_1E5DD3EA8C8;
    if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 14553) )
      sub_1E5DCDC5DB0(qword_1E5DD3EA8C8 + 8, 0x214u, 0, 0.0);
    *(_DWORD *)(v9 + 884) = 532;
    *(_DWORD *)(v9 + 2368) = 161;
  }
  if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 12172) && !*(_BYTE *)(qword_1E5DD3EA8C8 + 16848) && GetKeyState(91) >= 0 )
  {
    v10 = qword_1E5DD3EA8C8;
    if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 14553) )
      sub_1E5DCDC5DB0(qword_1E5DD3EA8C8 + 8, 0x212u, 0, 0.0);
    *(_DWORD *)(v10 + 604) = 530;
    *(_DWORD *)(v10 + 2360) = 91;
  }
  if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 12236) && !*(_BYTE *)(qword_1E5DD3EA8C8 + 16896) && GetKeyState(92) >= 0 )
  {
    v11 = qword_1E5DD3EA8C8;
    if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 14553) )
      sub_1E5DCDC5DB0(qword_1E5DD3EA8C8 + 8, 0x216u, 0, 0.0);
    *(_DWORD *)(v11 + 608) = 534;
    *(_DWORD *)(v11 + 2376) = 92;
  }
  if ( *(_BYTE *)(v0 + 88) )
    v12 = -1;
  else
    v12 = *(_DWORD *)(qword_1E5DD3EA8C8 + 20152);
  if ( *(_DWORD *)(v2 + 40) != v12 )
  {
    *(_DWORD *)(v2 + 40) = v12;
    sub_1E5DCE04C00();
  }
  sub_1E5DCE04DE0();
}

