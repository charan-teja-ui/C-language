#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *data;
    int size;
    int capacity;
} List;

void addEdge(List *graph, int u, int v) {
    if (graph[u].size == graph[u].capacity) {
        graph[u].capacity = graph[u].capacity == 0 ? 2 : graph[u].capacity * 2;
        graph[u].data = realloc(graph[u].data,
                                graph[u].capacity * sizeof(int));
    }

    graph[u].data[graph[u].size++] = v;
}

int* topoSort(List *graph, int *indegree, int count,
              int *nodes, int nodeCount, int *resultCount) {

    int *queue = malloc(count * sizeof(int));
    int *result = malloc(nodeCount * sizeof(int));

    int front = 0, rear = 0, k = 0;

    for (int i = 0; i < nodeCount; i++) {
        int node = nodes[i];

        if (indegree[node] == 0) {
            queue[rear++] = node;
        }
    }

    while (front < rear) {
        int u = queue[front++];

        result[k++] = u;

        for (int i = 0; i < graph[u].size; i++) {
            int v = graph[u].data[i];

            indegree[v]--;

            if (indegree[v] == 0) {
                queue[rear++] = v;
            }
        }
    }

    free(queue);

    *resultCount = k;

    if (k != nodeCount) {
        free(result);
        return NULL;
    }

    return result;
}

int* sortItems(int n, int m, int* group, int groupSize,
               int** beforeItems, int beforeItemsSize,
               int* beforeItemsColSize, int* returnSize) {

    int groupCount = m;

    for (int i = 0; i < n; i++) {
        if (group[i] == -1) {
            group[i] = groupCount++;
        }
    }

    List *itemGraph = calloc(n, sizeof(List));
    List *groupGraph = calloc(groupCount, sizeof(List));

    int *itemIndegree = calloc(n, sizeof(int));
    int *groupIndegree = calloc(groupCount, sizeof(int));

    List *groupItems = calloc(groupCount, sizeof(List));

    for (int i = 0; i < n; i++) {
        int g = group[i];
        addEdge(groupItems, g, i);
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < beforeItemsColSize[i]; j++) {

            int prev = beforeItems[i][j];

            if (group[prev] == group[i]) {
                addEdge(itemGraph, prev, i);
                itemIndegree[i]++;
            } else {
                addEdge(groupGraph, group[prev], group[i]);
                groupIndegree[group[i]]++;
            }
        }
    }

    int *allGroups = malloc(groupCount * sizeof(int));

    for (int i = 0; i < groupCount; i++) {
        allGroups[i] = i;
    }

    int groupOrderSize = 0;

    int *groupOrder = topoSort(
        groupGraph,
        groupIndegree,
        groupCount,
        allGroups,
        groupCount,
        &groupOrderSize
    );

    free(allGroups);

    if (groupOrder == NULL) {
        *returnSize = 0;
        return NULL;
    }

    int *answer = malloc(n * sizeof(int));
    int answerCount = 0;

    for (int i = 0; i < groupOrderSize; i++) {

        int g = groupOrder[i];
        int itemCount = groupItems[g].size;

        if (itemCount == 0) {
            continue;
        }

        int sortedCount = 0;

        int *sortedItems = topoSort(
            itemGraph,
            itemIndegree,
            n,
            groupItems[g].data,
            itemCount,
            &sortedCount
        );

        if (sortedItems == NULL) {
            free(answer);
            free(groupOrder);

            *returnSize = 0;
            return NULL;
        }

        for (int j = 0; j < sortedCount; j++) {
            answer[answerCount++] = sortedItems[j];
        }

        free(sortedItems);
    }

    free(groupOrder);

    for (int i = 0; i < n; i++) {
        free(itemGraph[i].data);
    }

    for (int i = 0; i < groupCount; i++) {
        free(groupGraph[i].data);
        free(groupItems[i].data);
    }

    free(itemGraph);
    free(groupGraph);
    free(groupItems);
    free(itemIndegree);
    free(groupIndegree);

    *returnSize = answerCount;

    return answer;
}
