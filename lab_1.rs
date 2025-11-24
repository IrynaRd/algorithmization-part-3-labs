fn fun_n(x: f32, n: i32) -> f32 {
    let mut sum: f32 = 1.0;
    let mut term: f32 = 1.0;

    for k in 1..n {
        term *= (2.0 * x) / (k as f32);
        sum += term;
    }

    sum
}

fn fun_eps(x: f32, eps: f32) -> f32 {
    let mut sum: f32 = 1.0;
    let mut term: f32 = 1.0;
    let mut k: f32 = 1.0;

    while term.abs() > eps {
        term *= (2.0 * x) / k;
        sum += term;
        k += 1.0;
    }

    sum
}

fn main() {
    let a: f32 = 0.0;
    let b: f32 = 1.0;
    let k = 11;
    let n = 5;
    let h: f32 = (b - a) / ((k - 1) as f32);

    for i in 0..k {
        let x: f32 = a + (i as f32) * h;
        let eps: f32 = 0.0001;
        let f_n = fun_n(x, n);
        let f_eps = fun_eps(x, eps);
        let function = (2.0 * x).exp();

        println!("x = {}, f_n = {}, f_eps = {}, f = {}", x, f_n, f_eps, function);
    }
}