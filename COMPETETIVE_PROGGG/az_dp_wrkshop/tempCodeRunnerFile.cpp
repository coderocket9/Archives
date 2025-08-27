int n,m;
    cin>>n>>m;
    int arr1[n],arr2[m];
    for(int i=0;i<n;i++)
    cin>>arr1[i];
     for(int i=0;i<m;i++)
    cin>>arr2[i];
    sort(arr1, arr1 + n, greater<int>());
    sort(arr2, arr2 + m);
    int max=INT_MIN;
    for(int i=0;i<n;i++)
    {
        if(m*arr1[i]>max)
        max=m*arr1[i];
        
    }
    cout<<max;