fn main() {
    let arr: [f32; 45] = [
        1.0, -5.0, 3.2, 4.1, -2.5, 6.0, -1.0, 8.1, 9.0, -3.0,
        2.3, 4.4, 1.1, 0.0, -0.5, 2.2, 3.3, 4.4, 5.5, 6.6,
        7.7, 8.8, -9.9, 10.1, 11.2, 12.3, 13.4, 14.5, -7.6, 16.7,
        17.8, 18.9, 19.0, 20.1, 21.2, 22.3, 23.4, 24.5, 25.6,
        26.7, -0.1, 28.8, 29.9, 30.0, 31.1
    ];

    let mut max_neg: f32 = -100.0;
    let mut max_neg_index: usize = 0;
    let mut i: usize = 0;

    while i < arr.len() {
        if arr[i] < 0.0 && arr[i] > max_neg {
            max_neg = arr[i];
            max_neg_index = i;
        }
        i += 1;
    }

    let mut sum: f32 = 0.0;
    let mut j: usize = 0;

    while j < max_neg_index {
        sum = sum + arr[j] * arr[j];
        j = j + 1;
    }

    println!("max_neg = {}, sum = {}", max_neg, sum);
}