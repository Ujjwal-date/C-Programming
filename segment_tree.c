#include <stdio.h>

#define MAX 100

int tree[4 * MAX];
int a[MAX];

void build(int node, int start, int end)
{
    int mid;

    if(start == end)
    {
        tree[node] = a[start];
        return;
    }

    mid = (start + end) / 2;

    build(2 * node, start, mid);
    build(2 * node + 1, mid + 1, end);

    tree[node] = tree[2 * node] + tree[2 * node + 1];
}

int query(int node, int start, int end, int l, int r)
{
    int mid;

    if(r < start || l > end)
        return 0;

    if(l <= start && end <= r)
        return tree[node];

    mid = (start + end) / 2;

    return query(2 * node, start, mid, l, r) +
           query(2 * node + 1, mid + 1, end, l, r);
}

void update(int node, int start, int end, int index, int value)
{
    int mid;

    if(start == end)
    {
        a[index] = value;
        tree[node] = value;
        return;
    }

    mid = (start + end) / 2;

    if(index <= mid)
        update(2 * node, start, mid, index, value);
    else
        update(2 * node + 1, mid + 1, end, index, value);

    tree[node] = tree[2 * node] + tree[2 * node + 1];
}

void main()
{
    int n, i, choice, l, r, index, value;

    printf("Enter array size: ");
    scanf("%d", &n);

    if(n < 1 || n > MAX)
    {
        printf("Invalid size.");
        return;
    }

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    build(1, 0, n - 1);

    do
    {
        printf("\n1.Range Sum\n2.Update Value\n3.Exit\n");
        scanf("%d", &choice);

        if(choice == 1)
        {
            printf("Enter range (l r): ");
            scanf("%d%d", &l, &r);

            if(l < 0 || r >= n || l > r)
                printf("Invalid range.");
            else
                printf("Range sum = %d",
                       query(1, 0, n - 1, l, r));
        }
        else if(choice == 2)
        {
            printf("Enter index and new value: ");
            scanf("%d%d", &index, &value);

            if(index < 0 || index >= n)
                printf("Invalid index.");
            else
                update(1, 0, n - 1, index, value);
        }

    } while(choice != 3);
}
