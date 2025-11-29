 while (i < n1 && j < n2) {
        if (arr1[i] <= arr2[j]) {
            arr[k] = arr1[i];
            i++;
        } else {
            arr[k] = arr2[j];
            k++;
        }
    }

    while (i < n1) {
        arr[k++] = arr1[i++];
    }

    while (j < n2) {
        arr[k++] = arr2[j++];
    }