// CPP-Comeback-Warmup.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

//输入控制逻辑枚举，根据不同的类型确定对应的逻辑。
enum class InputControlType
{
    NumberNoMatch,
    TextNoMatch,
    NumberMatch,
    TextMatch
};

/*
PlayerInputControler 的overrload之一，只有一个输入，即控制器类型输入。
他们只负责处理没有匹配要求的逻辑，如果有匹配要求的逻辑，则会有两个参数，第二个参数则是匹配输入参数。在另一个函数里。
*/
template <typename X>
X PlayerInputControler(const InputControlType& InputType)
{
	X Input{};
	bool TragetDone = false;

	while (!TragetDone)
	{
		std::cin >> Input;
		if (std::cin)
		{
			std::cout << Input;
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			break;
		}
		else
		{
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			X Input{};
			std::cout << "输入不符合要求，重新输入";
			continue;
		};
	}

	return Input;

}

int main()
{
    std::cout << "想我了吗，孩子们？\n";
    std::cout << "扣1复活牢大\n";
    
    int NumInput = PlayerInputControler <int> (InputControlType::NumberNoMatch);


    return 0;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

// 入门使用技巧: 
//   1. 使用解决方案资源管理器窗口添加/管理文件
//   2. 使用团队资源管理器窗口连接到源代码管理
//   3. 使用输出窗口查看生成输出和其他消息
//   4. 使用错误列表窗口查看错误
//   5. 转到“项目”>“添加新项”以创建新的代码文件，或转到“项目”>“添加现有项”以将现有代码文件添加到项目
//   6. 将来，若要再次打开此项目，请转到“文件”>“打开”>“项目”并选择 .sln 文件
