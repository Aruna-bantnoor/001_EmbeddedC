/*
Predict the Output
*/
 
1] What will be the contents of arr after this?
1. char arr[5];
2. memset(arr, 'A', sizeof(arr));

->Sets all bytes of a character array to A

2] Predict the output:
1. char a[] = "abcde";
2. char b[] = "abcdf";
3. int res = memcmp(a, b, 5);
4. printf("%d", res);

->returns -1

3] What happens here?
1. char data[] = "123456";
2. memmove(data + 2, data, 3);

->121236
