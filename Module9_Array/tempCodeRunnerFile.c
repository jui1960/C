   int idx, val;
    scanf("%d %d ", &idx, &val);
    for (int i = n; i >= idx + 1; i--)
    {
        A[i] = A[i - 1];
    }
    A[idx] = val;

    for (int i = 0; i <= n; i++)
    {
        printf("%d ", A[i]); /* code */
    }

    return 0;