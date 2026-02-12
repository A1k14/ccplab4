#pragma once

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Data::SqlClient;

namespace t4 { // Використовуємо простір імен вашого проекту

	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
		}

	protected:
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		// Оголошення всіх компонентів за варіантом 18
		System::Windows::Forms::DataGridView^ dataGridView1;
		System::Windows::Forms::TextBox^ txtAuthor;
		System::Windows::Forms::TextBox^ txtTitle;
		System::Windows::Forms::TextBox^ txtPublisher;
		System::Windows::Forms::TextBox^ txtPages;
		System::Windows::Forms::TextBox^ txtGenre;
		System::Windows::Forms::TextBox^ txtPrice;
		System::Windows::Forms::TextBox^ txtStorage;
		System::Windows::Forms::TextBox^ txtInvNum;
		System::Windows::Forms::TextBox^ txtSearch;

		System::Windows::Forms::Label^ lblAuthor;
		System::Windows::Forms::Label^ lblTitle;
		System::Windows::Forms::Label^ lblPublisher;
		System::Windows::Forms::Label^ lblPages;
		System::Windows::Forms::Label^ lblGenre;
		System::Windows::Forms::Label^ lblPrice;
		System::Windows::Forms::Label^ lblStorage;
		System::Windows::Forms::Label^ lblInvNum;
		System::Windows::Forms::Label^ lblSearch;

		System::Windows::Forms::Button^ btnAdd;
		System::Windows::Forms::Button^ btnDelete;
		System::Windows::Forms::Button^ btnSearch;

		// Рядок підключення з подвійними слешами
		String^ connStr = "Data Source=(localdb)\\ProjectModels;Initial Catalog=LibraryDB;Integrated Security=True;";

		System::ComponentModel::Container^ components;

		void InitializeComponent(void)
		{
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->txtAuthor = (gcnew System::Windows::Forms::TextBox());
			this->txtTitle = (gcnew System::Windows::Forms::TextBox());
			this->txtPublisher = (gcnew System::Windows::Forms::TextBox());
			this->txtPages = (gcnew System::Windows::Forms::TextBox());
			this->txtGenre = (gcnew System::Windows::Forms::TextBox());
			this->txtPrice = (gcnew System::Windows::Forms::TextBox());
			this->txtStorage = (gcnew System::Windows::Forms::TextBox());
			this->txtInvNum = (gcnew System::Windows::Forms::TextBox());
			this->txtSearch = (gcnew System::Windows::Forms::TextBox());

			this->lblAuthor = (gcnew System::Windows::Forms::Label());
			this->lblTitle = (gcnew System::Windows::Forms::Label());
			this->lblPublisher = (gcnew System::Windows::Forms::Label());
			this->lblPages = (gcnew System::Windows::Forms::Label());
			this->lblGenre = (gcnew System::Windows::Forms::Label());
			this->lblPrice = (gcnew System::Windows::Forms::Label());
			this->lblStorage = (gcnew System::Windows::Forms::Label());
			this->lblInvNum = (gcnew System::Windows::Forms::Label());
			this->lblSearch = (gcnew System::Windows::Forms::Label());

			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnSearch = (gcnew System::Windows::Forms::Button());

			this->SuspendLayout();

			// Налаштування DataGridView
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(350, 20);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->Size = System::Drawing::Size(630, 450);
			this->dataGridView1->TabIndex = 0;

			// Ручне налаштування розташування полів (без лямбда-функцій)
			int startY = 20, step = 32;

			this->lblAuthor->Text = L"Автор:";
			this->lblAuthor->Location = System::Drawing::Point(10, startY);
			this->txtAuthor->Location = System::Drawing::Point(140, startY);
			this->txtAuthor->Size = System::Drawing::Size(180, 20);

			this->lblTitle->Text = L"Назва:";
			this->lblTitle->Location = System::Drawing::Point(10, startY + step);
			this->txtTitle->Location = System::Drawing::Point(140, startY + step);
			this->txtTitle->Size = System::Drawing::Size(180, 20);

			this->lblPublisher->Text = L"Видавництво:";
			this->lblPublisher->Location = System::Drawing::Point(10, startY + step * 2);
			this->txtPublisher->Location = System::Drawing::Point(140, startY + step * 2);
			this->txtPublisher->Size = System::Drawing::Size(180, 20);

			this->lblPages->Text = L"Сторінки:";
			this->lblPages->Location = System::Drawing::Point(10, startY + step * 3);
			this->txtPages->Location = System::Drawing::Point(140, startY + step * 3);
			this->txtPages->Size = System::Drawing::Size(180, 20);

			this->lblGenre->Text = L"Жанр:";
			this->lblGenre->Location = System::Drawing::Point(10, startY + step * 4);
			this->txtGenre->Location = System::Drawing::Point(140, startY + step * 4);
			this->txtGenre->Size = System::Drawing::Size(180, 20);

			this->lblPrice->Text = L"Ціна:";
			this->lblPrice->Location = System::Drawing::Point(10, startY + step * 5);
			this->txtPrice->Location = System::Drawing::Point(140, startY + step * 5);
			this->txtPrice->Size = System::Drawing::Size(180, 20);

			this->lblStorage->Text = L"Книгосховище:";
			this->lblStorage->Location = System::Drawing::Point(10, startY + step * 6);
			this->txtStorage->Location = System::Drawing::Point(140, startY + step * 6);
			this->txtStorage->Size = System::Drawing::Size(180, 20);

			this->lblInvNum->Text = L"Обл. номер:";
			this->lblInvNum->Location = System::Drawing::Point(10, startY + step * 7);
			this->txtInvNum->Location = System::Drawing::Point(140, startY + step * 7);
			this->txtInvNum->Size = System::Drawing::Size(180, 20);

			this->lblSearch->Text = L"Пошук:";
			this->lblSearch->Location = System::Drawing::Point(10, startY + step * 9);
			this->txtSearch->Location = System::Drawing::Point(140, startY + step * 9);
			this->txtSearch->Size = System::Drawing::Size(180, 20);

			// Кнопки
			this->btnAdd->Text = L"Додати";
			this->btnAdd->Location = System::Drawing::Point(10, 420);
			this->btnAdd->Size = System::Drawing::Size(100, 30);
			this->btnAdd->Click += gcnew System::EventHandler(this, &MyForm::btnAdd_Click);

			this->btnDelete->Text = L"Видалити";
			this->btnDelete->Location = System::Drawing::Point(120, 420);
			this->btnDelete->Size = System::Drawing::Size(100, 30);
			this->btnDelete->Click += gcnew System::EventHandler(this, &MyForm::btnDelete_Click);

			this->btnSearch->Text = L"Шукати";
			this->btnSearch->Location = System::Drawing::Point(230, 420);
			this->btnSearch->Size = System::Drawing::Size(100, 30);
			this->btnSearch->Click += gcnew System::EventHandler(this, &MyForm::btnSearch_Click);

			// Обов'язкове додавання на форму
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->txtAuthor); this->Controls->Add(this->lblAuthor);
			this->Controls->Add(this->txtTitle); this->Controls->Add(this->lblTitle);
			this->Controls->Add(this->txtPublisher); this->Controls->Add(this->lblPublisher);
			this->Controls->Add(this->txtPages); this->Controls->Add(this->lblPages);
			this->Controls->Add(this->txtGenre); this->Controls->Add(this->lblGenre);
			this->Controls->Add(this->txtPrice); this->Controls->Add(this->lblPrice);
			this->Controls->Add(this->txtStorage); this->Controls->Add(this->lblStorage);
			this->Controls->Add(this->txtInvNum); this->Controls->Add(this->lblInvNum);
			this->Controls->Add(this->txtSearch); this->Controls->Add(this->lblSearch);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnSearch);

			this->ClientSize = System::Drawing::Size(1000, 500);
			this->Name = L"MyForm";
			this->Text = L"Бібліотека - Варіант 18";
			this->ResumeLayout(false);
			this->PerformLayout();
		}

		void RefreshTable() {
			try {
				SqlConnection^ conn = gcnew SqlConnection(connStr);
				SqlDataAdapter^ adapter = gcnew SqlDataAdapter("SELECT * FROM Books", conn);
				DataTable^ dt = gcnew DataTable();
				adapter->Fill(dt);
				dataGridView1->DataSource = dt;
			}
			catch (Exception^ ex) { MessageBox::Show(ex->Message); }
		}

	private: System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e) {
		try {
			SqlConnection^ conn = gcnew SqlConnection(connStr);
			String^ sql = "INSERT INTO Books (Author, Title, Publisher, Pages, Genre, Price, Storage, InventoryNum) " +
				"VALUES (@auth, @tit, @pub, @pag, @gen, @pri, @sto, @inv)";
			SqlCommand^ cmd = gcnew SqlCommand(sql, conn);

			// Заповнення параметрів (2 аргументи!)
			cmd->Parameters->AddWithValue("@auth", txtAuthor->Text);
			cmd->Parameters->AddWithValue("@tit", txtTitle->Text);
			cmd->Parameters->AddWithValue("@pub", txtPublisher->Text);
			cmd->Parameters->AddWithValue("@pag", Convert::ToInt32(txtPages->Text));
			cmd->Parameters->AddWithValue("@gen", txtGenre->Text);
			cmd->Parameters->AddWithValue("@pri", Convert::ToDecimal(txtPrice->Text));
			cmd->Parameters->AddWithValue("@sto", txtStorage->Text);
			cmd->Parameters->AddWithValue("@inv", txtInvNum->Text);

			conn->Open();
			cmd->ExecuteNonQuery();
			conn->Close();
			RefreshTable();
			MessageBox::Show("Книгу додано!");
		}
		catch (Exception^ ex) { MessageBox::Show("Помилка: " + ex->Message); }
	}

	private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {
		try {
			if (dataGridView1->SelectedRows->Count > 0) {
				String^ id = dataGridView1->SelectedRows[0]->Cells["Id"]->Value->ToString();
				SqlConnection^ conn = gcnew SqlConnection(connStr);
				SqlCommand^ cmd = gcnew SqlCommand("DELETE FROM Books WHERE Id = @id", conn);
				cmd->Parameters->AddWithValue("@id", id);
				conn->Open();
				cmd->ExecuteNonQuery();
				conn->Close();
				RefreshTable();
			}
		}
		catch (Exception^ ex) { MessageBox::Show(ex->Message); }
	}

	private: System::Void btnSearch_Click(System::Object^ sender, System::EventArgs^ e) {
		try {
			SqlConnection^ conn = gcnew SqlConnection(connStr);
			String^ sql = "SELECT * FROM Books WHERE Title LIKE @search OR Author LIKE @search";
			SqlDataAdapter^ adapter = gcnew SqlDataAdapter(sql, conn);
			adapter->SelectCommand->Parameters->AddWithValue("@search", "%" + txtSearch->Text + "%");
			DataTable^ dt = gcnew DataTable();
			adapter->Fill(dt);
			dataGridView1->DataSource = dt;
		}
		catch (Exception^ ex) { MessageBox::Show(ex->Message); }
	}
	};
}