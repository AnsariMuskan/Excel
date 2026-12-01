# Marketing Analytics Using R – Practical Notes

## Practical 1: Tabulate and Summarize Marketing Data

### 1. Aim
To import marketing data, inspect the dataset, handle missing values, remove duplicate records, calculate customer age and perform basic statistical analysis using R.

### 2. Topics Covered
- CSV File Import
- Data Inspection
- Missing Values
- Duplicate Removal
- Data Cleaning
- Age Calculation
- Summary Statistics
- Frequency Table
- Histogram

### 3. Complete R Code

```r
# Practical 1: Tabulate and Summarize Marketing Data

# 1. Import dataset
data <- read.csv(file.choose())

# 2. Display first 6 rows
head(data)

# 3. Check rows and columns
dim(data)

# 4. Check structure
str(data)

# 5. Check column names
names(data)

# 6. Check missing values
colSums(is.na(data))

# 7. Replace missing values with mean
data$Year_Birth[is.na(data$Year_Birth)] <-
  mean(data$Year_Birth, na.rm = TRUE)

data$Recency[is.na(data$Recency)] <-
  mean(data$Recency, na.rm = TRUE)

# 8. Remove duplicate records
data <- unique(data)

# 9. Calculate Age
data$Age <- 2026 - data$Year_Birth

# 10. Summary
summary(data)

# 11. Frequency table
table(data$Education)

# 12. Histogram
hist(data$Age,
     main = "Customer Age Distribution",
     xlab = "Age",
     col = "skyblue")
```

### 4. Code Explanation

| Function | Explanation |
|---|---|
| `read.csv()` | Import CSV file |
| `file.choose()` | Select file from computer |
| `head()` | Display first 6 rows |
| `dim()` | Check rows and columns |
| `str()` | Check dataset structure |
| `names()` | Display column names |
| `is.na()` | Check missing values |
| `colSums()` | Count missing values column-wise |
| `mean()` | Calculate average |
| `na.rm = TRUE` | Ignore missing values |
| `unique()` | Remove duplicate rows |
| `summary()` | Display statistical summary |
| `table()` | Create frequency table |
| `hist()` | Create histogram |

### 5. Important Concepts

**A. Missing Values**

```r
is.na(data)
```
Checks missing values.

```r
colSums(is.na(data))
```
Counts missing values in each column.

**B. Replace Missing Values with Mean**

```r
mean(data$Year_Birth, na.rm = TRUE)
```
Calculates average while ignoring missing values.

**C. Remove Duplicates**

```r
data <- unique(data)
```
Removes duplicate records.

**D. Calculate Age**

```r
data$Age <- 2026 - data$Year_Birth
```
Creates a new Age column.

**E. Frequency Table**

```r
table(data$Education)
```
Counts customers in each education category.

**F. Histogram**

```r
hist(data$Age,
     main = "Customer Age Distribution",
     xlab = "Age",
     col = "skyblue")
```
Displays the distribution of customer ages.

### 6. Quick Revision

| Task | Function |
|---|---|
| Import CSV | `read.csv()` |
| First 6 rows | `head()` |
| Rows and columns | `dim()` |
| Structure | `str()` |
| Column names | `names()` |
| Missing values | `is.na()` |
| Count missing values | `colSums()` |
| Average | `mean()` |
| Remove duplicates | `unique()` |
| Summary | `summary()` |
| Frequency | `table()` |
| Histogram | `hist()` |

---

# Practical 2: Visualizing Marketing Data Using R

### 1. Aim
To create different visualizations using R to understand customer age, income and purchase behaviour.

### 2. Topics Covered
- Create Dataset
- Data Display
- Histogram
- Scatter Plot
- Line Chart
- Bar Chart
- Boxplot
- ggplot2

### 3. Complete R Code

```r
# Practical 2: Visualizing Marketing Data Using R

# 1. Create dataset
marketing <- data.frame(
  Customer = c("A", "B", "C", "D", "E"),
  Age = c(22, 25, 30, 35, 40),
  Income = c(20000, 30000, 40000, 50000, 60000),
  Purchase = c(1000, 2000, 1500, 3000, 4000)
)

# 2. Display data
print(marketing)

# 3. Histogram
hist(marketing$Age,
     main = "Age Distribution",
     xlab = "Age",
     col = "pink")

# 4. Scatter Plot
plot(marketing$Age, marketing$Purchase,
     main = "Age vs Purchase",
     xlab = "Age",
     ylab = "Purchase")

# 5. Line Chart
plot(marketing$Age, marketing$Income,
     type = "l",
     main = "Age vs Income")

# 6. Bar Chart
barplot(marketing$Purchase,
        names.arg = marketing$Customer,
        main = "Customer Purchase",
        col = "lightblue")

# 7. Boxplot
boxplot(marketing$Income,
        main = "Income Distribution")
```

### 4. Code Explanation

| Function | Explanation |
|---|---|
| `data.frame()` | Create a dataset |
| `c()` | Combine multiple values |
| `print()` | Display dataset |
| `hist()` | Create histogram |
| `plot()` | Create graph |
| `type = "l"` | Create line chart |
| `barplot()` | Create bar chart |
| `names.arg` | Display category names |
| `boxplot()` | Create boxplot |

### 5. Understand Each Visualization

**A. Histogram**

```r
hist(marketing$Age,
     main = "Age Distribution",
     xlab = "Age",
     col = "pink")
```

- Shows distribution of numerical data.
- X-axis represents Age.
- Y-axis represents Frequency.

**B. Scatter Plot**

```r
plot(marketing$Age, marketing$Purchase,
     main = "Age vs Purchase",
     xlab = "Age",
     ylab = "Purchase")
```

- Shows relationship between two numerical variables.
- X-axis = Age.
- Y-axis = Purchase.

**C. Line Chart**

```r
plot(marketing$Age, marketing$Income,
     type = "l",
     main = "Age vs Income")
```

- Shows trends or changes in data.
- `type = "l"` means line.

**D. Bar Chart**

```r
barplot(marketing$Purchase,
        names.arg = marketing$Customer,
        main = "Customer Purchase",
        col = "lightblue")
```

- Compares values between different categories.
- X-axis = Customer.
- Y-axis = Purchase.

**E. Boxplot**

```r
boxplot(marketing$Income,
        main = "Income Distribution")
```

- Shows data distribution.
- Displays median, quartiles and possible outliers.

### 6. ggplot2 – Important for Revision

`ggplot2` is an R package used to create advanced visualizations.

**Install and Load Package**

```r
install.packages("ggplot2")
library(ggplot2)
```

**Basic Syntax**

```r
ggplot(data, aes(x = variable, y = variable)) +
  geom_point()
```

**Important Components**

| Component | Meaning |
|---|---|
| `ggplot()` | Starts the graph |
| `aes()` | Defines variables and aesthetics |
| `geom_point()` | Scatter Plot |
| `geom_bar()` | Bar Chart |
| `geom_histogram()` | Histogram |
| `geom_line()` | Line Chart |
| `geom_boxplot()` | Boxplot |

**Example 1: Scatter Plot**

```r
ggplot(marketing, aes(x = Age, y = Purchase)) +
  geom_point()
```

**Example 2: Histogram**

```r
ggplot(marketing, aes(x = Age)) +
  geom_histogram()
```

**Example 3: Line
