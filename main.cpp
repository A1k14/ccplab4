#include "MyForm.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<String^>^ args) {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);

	// Використовуємо t4::MyForm, бо ваш проект називається t4
	t4::MyForm form;
	Application::Run(% form);
	return 0;
}