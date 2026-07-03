// #include "windows.h"

// #include "vfw.h"

// #include <cstdio>

// #pragma comment(lib, "Vfw32.lib")

// // ********************************** //
// int main()
// {

//   // create the preview window
//   HWND hCam = capCreateCaptureWindow (
//    L"hoven",
//    WS_CHILD,
//    0, 0, 0, 0,
//    ::GetDesktopWindow(), 0);

//   // connect to the first camera
//   // for other cameras try index
//   // 1, 2, in place of the 0 below
//   if(capDriverConnect(hCam, 0))
//   {

//     capFileSaveDIB(hCam, L"shot.bmp");

//     // the screenshot is in the current
//     // directory, usually the same
//     // where the exe is created by
//     // your compiler
//     printf("Saved as shot.bmp!");

//   }

//   else
//   {

//     printf("Check camera?");

//   }

//   DestroyWindow(hCam);

//   return 0;

// }

// #include<bits/stdc++.h>
// using namespace std;

// class sol {
//   public:
//     string sum(string x, string y) {
//         // Your code goes here
//         int w = stoi(x);
//         int q = stoi(y);
//         int p = w+q;
//         string t = to_string(p);
//         // cout<<t;
//         return t;
//     }
// };

// int main(){
//   string s,y;
//   cout<<"Enter 1st : "<<endl;
//   cin>>s;
//   cout<<"Enter 2nd : "<<endl;
//   cin>>y;
//   sol ob;
//   cout<<ob.sum(s,y);

// return 0;
// }

#include <bits/stdc++.h>
using namespace std;
void rotate(vector<int> &vec, int d)
{
  if (d == 0)
    return;
  for (int i = 0; i < d; i++)
  {
    vec.push_back(vec[0]);
    vec.erase(vec.begin());
  }
  for (int i = 0; i < vec.size(); i++)
  {
    cout << vec[i] << " ";
  }
}
int main()
{
  vector<int> vec = {1, 2, 3, 4, 5, 6};
  int n = vec.size();
  int d = 2;
  rotate(vec, d % n);
  return 0;
}