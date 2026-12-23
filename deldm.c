printf("\n是否退出系统？（输入是或否）:");
		scanf_s("%s", c, 5);
		if (strcmp(c, "否") != 0)
		{
			break;
            c[0] = '\0';

            printf("是否还要继续输入？（输入是或否）:");
		scanf_s("%s", c, 5);
		if (strcmp(c, "是") != 0)
		{
			break;
		}
		c[0] = '\0';


        printf("是否还要继续输入？（输入是或否）:");
		scanf_s("%s", c, 5);
		if (strcmp(c, "是") != 0)
		{
			break;
		}
		c[0] = '\0';