# فرمول رگرسیون خطی ساده

خط پیش‌بینی با روش کمترین مربعات:

$$
\hat{y} = w_1 x + w_0
$$

## شیب خط (`w1`)

$$
w_1 = \frac{n\sum_{i=0}^{n-1} x_i y_i - \left(\sum_{i=0}^{n-1} x_i\right)\left(\sum_{i=0}^{n-1} y_i\right)}{n\sum_{i=0}^{n-1} x_i^2 - \left(\sum_{i=0}^{n-1} x_i\right)^2}
$$

## عرض از مبدأ (`w0`)

$$
w_0 = \frac{\sum_{i=0}^{n-1} y_i - w_1\sum_{i=0}^{n-1} x_i}{n}
$$

## معادل در کد C++

```cpp
w1 = (n * sumXY - sumX * sumY) / (n * sumXpow2 - sumX * sumX);
w0 = (sumY - w1 * sumX) / n;
```

- `n`: تعداد جفت‌های داده
- `sumX`: جمع مقادیر `x`
- `sumY`: جمع مقادیر `y`
- `sumXY`: جمع حاصل‌ضرب هر `x` در `y` متناظر
- `sumXpow2`: جمع مربع مقادیر `x`، نه مربع جمع آن‌ها
