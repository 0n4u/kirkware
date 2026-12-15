// RVA 0xc8170  size 83 B  kind function
// class -
// symbol sub_1E5DCCC8170  category unclassified
// body is Hex-Rays output, unmodified: 000c8170.c
// RVA 0xC8170  EA 0x1E5DCCC8170  size 83
// name sub_1E5DCCC8170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCCC8170()
{
  HWND hWnd; // [rsp+20h] [rbp-18h]

  if ( !hConsoleOutput || byte_1E5DD3EA0BA )
    return 0;
  hWnd = GetConsoleWindow();
  if ( hWnd )
  {
    ShowWindow(hWnd, 5);
    byte_1E5DD3EA0BA = 1;
  }
  return 0;
}

