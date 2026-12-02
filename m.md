**Question 6**
Create a monthly sales line chart and a histogram of Sales. Identify the months with
the highest and lowest sales and interpret the distribution.
Dataset: datasets/P2_monthly_sales_advertising.csv

**Read CSV**<br>
data <- read.csv(file.choose())


**Convert Month into Date**<br>
data$Month <- as.Date(data$Month)


**1. Monthly Sales Line Chart**<br>
plot(data$Month, data$Sales,<br>
     type = "o",<br>
     main = "Monthly Sales",<br>
     xlab = "Month",<br>
     ylab = "Sales")<br>


**2. Histogram of Sales**<br>
hist(data$Sales,<br>
     main = "Sales Distribution",<br>
     xlab = "Sales",<br>
     col = "skyblue")<br>


**3. Identify Highest Sales Month**<br>
data[which.max(data$Sales), ]


**4. Identify Lowest Sales Month**<br>
data[which.min(data$Sales), ]


**Question 7**
Create a bar chart of total Sales by Category and a second chart showing the
number of distinct orders by category. Identify the strongest and weakest categories and
recommend a marketing action.
Dataset: datasets/P2_category_sales.csv
