#pragma once
#include<cstdlib>
#include<ctime>
namespace Project23 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			myStack1 = gcnew System::Collections::Generic::Stack<wchar_t>();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ textBox1;

	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::ContextMenuStrip^ contextMenuStrip1;
	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::BindingSource^ bindingSource1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Label^ label3;
	private: System::ComponentModel::IContainer^ components;

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->contextMenuStrip1 = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->bindingSource1 = (gcnew System::Windows::Forms::BindingSource(this->components));
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->bindingSource1))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Underline)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(41, 9);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(650, 20);
			this->label1->TabIndex = 0;
			this->label1->Text = L"17. Створити стек символів. Визначити кількість приголосних літер.";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(68, 61);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(175, 18);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Введіть розмір стека";
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(317, 60);
			this->textBox1->Multiline = true;
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(172, 41);
			this->textBox1->TabIndex = 2;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(393, 231);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(162, 57);
			this->button1->TabIndex = 4;
			this->button1->Text = L"Додати елемент до стеку";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(393, 310);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(162, 51);
			this->button2->TabIndex = 5;
			this->button2->Text = L"Видалити елемент";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(393, 391);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(162, 53);
			this->button3->TabIndex = 6;
			this->button3->Text = L"Визначити";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// contextMenuStrip1
			// 
			this->contextMenuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->contextMenuStrip1->Name = L"contextMenuStrip1";
			this->contextMenuStrip1->Size = System::Drawing::Size(61, 4);
			// 
			// listBox1
			// 
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 16;
			this->listBox1->Location = System::Drawing::Point(12, 215);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(283, 244);
			this->listBox1->TabIndex = 7;
			// 
			// bindingSource1
			// 
			this->bindingSource1->CurrentChanged += gcnew System::EventHandler(this, &MyForm::bindingSource1_CurrentChanged);
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(293, 119);
			this->textBox2->Multiline = true;
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(178, 48);
			this->textBox2->TabIndex = 8;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(117, 136);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(70, 18);
			this->label3->TabIndex = 9;
			this->label3->Text = L"Символ";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(847, 561);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->listBox1);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->bindingSource1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		System::Collections::Generic::Stack<wchar_t>^ myStack1; // стек символів
		int count = 0; // лічильник доданих елементів
	

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		int size = Convert::ToInt32(textBox1->Text); // максимальна кількість символів

		if (count < size)
		{
			// Перевірка: чи є щось у текстбоксі
			if (textBox2->Text->Length == 0)
			{
				MessageBox::Show("Введіть літеру!");
				return;
			}

			// Беремо перший символ з текстбокса
			wchar_t ch = textBox2->Text[0];

			// Додаємо в стек
			myStack1->Push(ch);

			// Виводимо в listBox (зверху)
			listBox1->Items->Insert(0, ch.ToString());

			count++;
		}
		else
		{
			MessageBox::Show("Досягнуто ліміт символів!");
		}

	}
private: System::Void bindingSource1_CurrentChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	if (myStack1->Count > 0)
	{
		myStack1->Pop();
		listBox1->Items->Clear();

		for each (wchar_t ch in myStack1)
		{
			listBox1->Items->Add(ch.ToString());
		}
	}
	else
	{
		listBox1->Items->Add("Стек порожній");
	}
}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	array<wchar_t>^ consonants = {
		L'б',L'в',L'г',L'ґ',L'д',L'ж',L'з',L'й',L'к',L'л',L'м',L'н',L'п',L'р',L'с',L'т',L'ф',L'х',L'ц',L'ч',L'ш',L'щ',
		L'Б',L'В',L'Г',L'Ґ',L'Д',L'Ж',L'З',L'Й',L'К',L'Л',L'М',L'Н',L'П',L'Р',L'С',L'Т',L'Ф',L'Х',L'Ц',L'Ч',L'Ш',L'Щ'
	};

	int counter = 0;

	for each (wchar_t ch in myStack1)
	{
		for each (wchar_t c in consonants)
		{
			if (ch == c)
			{
				counter++;
				break;
			}
		}
	}

	MessageBox::Show("Кількість приголосних: " + counter.ToString());
}
};
}
