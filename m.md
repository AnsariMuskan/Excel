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


**Read CSV**<br>
data <- read.csv(file.choose())<br>

**1. Total Sales by Category**<br>
sales <- aggregate(Sales ~ Category, data, sum)<br>

**2. Bar Chart of Total Sales**<br>
barplot(sales$Sales,<br>
        names.arg = sales$Category,<br>
        main = "Total Sales by Category",<br>
        xlab = "Category",<br>
        ylab = "Total Sales",<br>
        col = "skyblue")<br><br>

**3. Distinct Orders by Category**<br>
orders <- aggregate(Order_ID ~ Category, data,<br>
                    function(x) length(unique(x)))<br>

**4. Bar Chart of Distinct Orders**<br>
barplot(orders$Order_ID,<br>
        names.arg = orders$Category,<br>
        main = "Distinct Orders by Category",<br>
        xlab = "Category",<br>
        ylab = "Number of Orders",<br>
        col = "orange")<br><br>

**5. Identify Highest Sales Category**<br>
sales[which.max(sales$Sales), ]<br>

**6. Identify Lowest Sales Category**<br>
sales[which.min(sales$Sales), ]
