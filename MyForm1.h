#pragma once

namespace Ibrohimov {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm1
	/// </summary>
	public ref class MyForm1 : public System::Windows::Forms::Form
	{
	public:
		MyForm1(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ labelFilePath;
	protected:
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Button^ buttonGetPicture;
	private: System::Windows::Forms::Button^ buttonBack;
	private: System::Windows::Forms::Button^ buttonPrint;
	private: System::Windows::Forms::Button^ buttonNext;
	private: System::Windows::Forms::Button^ buttonPrintPreview;
	private: System::Drawing::Printing::PrintDocument^ printDocument1;
	private: System::Windows::Forms::PrintPreviewDialog^ printPreviewDialog1;


	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm1::typeid));
			this->labelFilePath = (gcnew System::Windows::Forms::Label());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->buttonGetPicture = (gcnew System::Windows::Forms::Button());
			this->buttonBack = (gcnew System::Windows::Forms::Button());
			this->buttonPrint = (gcnew System::Windows::Forms::Button());
			this->buttonNext = (gcnew System::Windows::Forms::Button());
			this->buttonPrintPreview = (gcnew System::Windows::Forms::Button());
			this->printDocument1 = (gcnew System::Drawing::Printing::PrintDocument());
			this->printPreviewDialog1 = (gcnew System::Windows::Forms::PrintPreviewDialog());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// labelFilePath
			// 
			this->labelFilePath->AutoSize = true;
			this->labelFilePath->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->labelFilePath->Location = System::Drawing::Point(191, 25);
			this->labelFilePath->Name = L"labelFilePath";
			this->labelFilePath->Size = System::Drawing::Size(51, 20);
			this->labelFilePath->TabIndex = 0;
			this->labelFilePath->Text = L"label1";
			// 
			// pictureBox1
			// 
			this->pictureBox1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pictureBox1->Location = System::Drawing::Point(12, 48);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(447, 278);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 1;
			this->pictureBox1->TabStop = false;
			// 
			// buttonGetPicture
			// 
			this->buttonGetPicture->Cursor = System::Windows::Forms::Cursors::Hand;
			this->buttonGetPicture->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonGetPicture->Location = System::Drawing::Point(146, 347);
			this->buttonGetPicture->Name = L"buttonGetPicture";
			this->buttonGetPicture->Size = System::Drawing::Size(128, 28);
			this->buttonGetPicture->TabIndex = 2;
			this->buttonGetPicture->Text = L"Choose Picture";
			this->buttonGetPicture->UseVisualStyleBackColor = true;
			this->buttonGetPicture->Click += gcnew System::EventHandler(this, &MyForm1::buttonGetPicture_Click);
			// 
			// buttonBack
			// 
			this->buttonBack->Cursor = System::Windows::Forms::Cursors::Hand;
			this->buttonBack->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonBack->Location = System::Drawing::Point(44, 398);
			this->buttonBack->Name = L"buttonBack";
			this->buttonBack->Size = System::Drawing::Size(87, 28);
			this->buttonBack->TabIndex = 3;
			this->buttonBack->Text = L"Back";
			this->buttonBack->UseVisualStyleBackColor = true;
			this->buttonBack->Click += gcnew System::EventHandler(this, &MyForm1::buttonBack_Click);
			// 
			// buttonPrint
			// 
			this->buttonPrint->Cursor = System::Windows::Forms::Cursors::Hand;
			this->buttonPrint->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonPrint->Location = System::Drawing::Point(161, 398);
			this->buttonPrint->Name = L"buttonPrint";
			this->buttonPrint->Size = System::Drawing::Size(87, 28);
			this->buttonPrint->TabIndex = 4;
			this->buttonPrint->Text = L"Print";
			this->buttonPrint->UseVisualStyleBackColor = true;
			// 
			// buttonNext
			// 
			this->buttonNext->Cursor = System::Windows::Forms::Cursors::Hand;
			this->buttonNext->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonNext->Location = System::Drawing::Point(272, 398);
			this->buttonNext->Name = L"buttonNext";
			this->buttonNext->Size = System::Drawing::Size(87, 28);
			this->buttonNext->TabIndex = 5;
			this->buttonNext->Text = L"Next";
			this->buttonNext->UseVisualStyleBackColor = true;
			// 
			// buttonPrintPreview
			// 
			this->buttonPrintPreview->Cursor = System::Windows::Forms::Cursors::Hand;
			this->buttonPrintPreview->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonPrintPreview->Location = System::Drawing::Point(124, 451);
			this->buttonPrintPreview->Name = L"buttonPrintPreview";
			this->buttonPrintPreview->Size = System::Drawing::Size(164, 28);
			this->buttonPrintPreview->TabIndex = 6;
			this->buttonPrintPreview->Text = L"Print Preview";
			this->buttonPrintPreview->UseVisualStyleBackColor = true;
			// 
			// printPreviewDialog1
			// 
			this->printPreviewDialog1->AutoScrollMargin = System::Drawing::Size(0, 0);
			this->printPreviewDialog1->AutoScrollMinSize = System::Drawing::Size(0, 0);
			this->printPreviewDialog1->ClientSize = System::Drawing::Size(400, 300);
			this->printPreviewDialog1->Enabled = true;
			this->printPreviewDialog1->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"printPreviewDialog1.Icon")));
			this->printPreviewDialog1->Name = L"printPreviewDialog1";
			this->printPreviewDialog1->Visible = false;
			// 
			// MyForm1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(481, 499);
			this->Controls->Add(this->buttonPrintPreview);
			this->Controls->Add(this->buttonNext);
			this->Controls->Add(this->buttonPrint);
			this->Controls->Add(this->buttonBack);
			this->Controls->Add(this->buttonGetPicture);
			this->Controls->Add(this->pictureBox1);
			this->Controls->Add(this->labelFilePath);
			this->Name = L"MyForm1";
			this->Text = L"MyForm1";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void buttonGetPicture_Click(System::Object^ sender, System::EventArgs^ e) {
		OpenFileDialog^ ofd = gcnew OpenFileDialog();
		ofd->Filter = L"Image Files|*.jpg;*.jpeg;*.png;*.bmp;*.gif";
		if (ofd->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			labelFilePath->Text = ofd->FileName;
			pictureBox1->Image = System::Drawing::Image::FromFile(ofd->FileName);
		}
	}
private: System::Void buttonBack_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
};
}
