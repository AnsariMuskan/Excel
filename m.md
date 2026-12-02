Question 6. Create a monthly sales line chart and a histogram of Sales. Identify the months with
the highest and lowest sales and interpret the distribution.
Dataset: datasets/P2_monthly_sales_advertising.csv



# Question 6: Monthly Sales Analysis

# Read CSV
data <- read.csv(file.choose())


# Convert Month into Date
data$Month <- as.Date(data$Month)


**1. Monthly Sales Line Chart**
plot(data$Month, data$Sales,
     type = "o",
     main = "Monthly Sales",
     xlab = "Month",
     ylab = "Sales")


**2. Histogram of Sales**
hist(data$Sales,
     main = "Sales Distribution",
     xlab = "Sales",
     col = "skyblue")


**3. Identify Highest Sales Month**
data[which.max(data$Sales), ]


**4. Identify Lowest Sales Month**
data[which.min(data$Sales), ]
