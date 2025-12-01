fn main() {
    let a = vec![
        vec![-1, 0, 1, 1],
        vec![2, 1, -1, 3],
        vec![-1, 0, 3, 2],
        vec![1, 2, 2, 1],
    ];

    let m = vec![
        vec![-1, 1, 3, -1],
        vec![2, 1, 2, 0],
        vec![-1, 0, 0, 2],
        vec![-1, 2, 1, 1],
    ];

    let p = vec![
        vec![3, 1, 2, -1],
        vec![2, 1, 1, 0],
        vec![-1, 0, 0, 2],
        vec![1, -2, 3, 1],
    ];

    let x = vec![-1, 2, -3, 5];
    let s = vec![1, 3, 1, 0];

    let rows_a = a.len();
    let cols_a = a[0].len();

    let cols_m = m[0].len();

    let mut am = vec![vec![0.0f64; cols_m]; rows_a];

    for i in 0..rows_a {
        for j in 0..cols_m {
            for k in 0..cols_a {
                am[i][j] += 1.3 * (a[i][k] as f64) * (m[k][j] as f64);
            }
        }
    }

    let mut res_1 = vec![vec![0.0f64; cols_m]; rows_a];

    for i in 0..rows_a {
        for j in 0..cols_m {
            res_1[i][j] = am[i][j] + (p[i][j] as f64);
        }
    }

    let mut res_2 = vec![0.0f64; rows_a];
    
    for i in 0..4 {
        res_2[i] = 1.5 * (x[i] as f64) - 2.0* (s[i] as f64);
    }

    let mut final_res = vec![0.0f64; rows_a];

    for i in 0..rows_a {
        for j in 0..cols_m {
            final_res[i] += res_1[i][j] * res_2[j];
        }
    }

    for v in &final_res {
        println!("{:.3},", v);
    }

}