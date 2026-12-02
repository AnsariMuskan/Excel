Question 6. Create a monthly sales line chart and a histogram of Sales. Identify the months with
the highest and lowest sales and interpret the distribution.
Dataset: datasets/P2_monthly_sales_advertising.csv


# Read CSV
data <- read.csv(file.choose())

# Convert Month into Date
data$Month <- as.Date(data$Month)

# Line Chart
plot(data$Month, data$Sales,
     type = "o",
     main = "Monthly Sales",
     xlab = "Month",
     ylab = "Sales")

# Histogram
hist(data$Sales,
     main = "Sales Distribution",
     xlab = "Sales",
     col = "skyblue")

# Highest Sales
data[which.max(data$Sales), ]

# Lowest Sales
data[which.min(data$Sales), ]
