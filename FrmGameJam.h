#pragma once
#include "FrmTramo1.h"

namespace PC1GAMEJAM {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmGameJam
	/// </summary>
	public ref class FrmGameJam : public System::Windows::Forms::Form
	{
	public:
		FrmGameJam(void)
		{
			InitializeComponent();
			//
			//TODO: agregar c�digo de constructor aqu�
			//
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se est�n usando.
		/// </summary>
		~FrmGameJam()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ btnAutomatico;
	private: System::Windows::Forms::Button^ btnJugador;
	protected:
	private:
		bool modoAutomatico;
	protected:

	private:
		/// <summary>
		/// Variable del dise�ador necesaria.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// M�todo necesario para admitir el Dise�ador. No se puede modificar
		/// el contenido de este m�todo con el editor de c�digo.
		/// </summary>
		void InitializeComponent(void)
		{
			this->btnAutomatico = (gcnew System::Windows::Forms::Button());
			this->btnJugador = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// btnAutomatico
			// 
			this->btnAutomatico->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->btnAutomatico->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnAutomatico->Location = System::Drawing::Point(152, 226);
			this->btnAutomatico->Name = L"btnAutomatico";
			this->btnAutomatico->Size = System::Drawing::Size(196, 75);
			this->btnAutomatico->TabIndex = 0;
			this->btnAutomatico->Text = L"Automatico";
			this->btnAutomatico->UseVisualStyleBackColor = false;
			this->btnAutomatico->Click += gcnew System::EventHandler(this, &FrmGameJam::btnAutomatico_Click);
			// 
			// btnJugador
			// 
			this->btnJugador->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(192)),
				static_cast<System::Int32>(static_cast<System::Byte>(0)));
			this->btnJugador->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnJugador->Location = System::Drawing::Point(587, 226);
			this->btnJugador->Name = L"btnJugador";
			this->btnJugador->Size = System::Drawing::Size(196, 75);
			this->btnJugador->TabIndex = 1;
			this->btnJugador->Text = L"Jugador";
			this->btnJugador->UseVisualStyleBackColor = false;
			this->btnJugador->Click += gcnew System::EventHandler(this, &FrmGameJam::btnJugador_Click);
			// 
			// FrmGameJam
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(950, 582);
			this->Controls->Add(this->btnJugador);
			this->Controls->Add(this->btnAutomatico);
			this->Name = L"FrmGameJam";
			this->Text = L"FrmGameJam";
			this->ResumeLayout(false);

		}

	private: System::Void btnAutomatico_Click(System::Object^ sender, System::EventArgs^ e) {
		modoAutomatico = true;
		this->Hide();
		FrmTramo1^ tramo1 = gcnew FrmTramo1(modoAutomatico);
		tramo1->ShowDialog();
		this->Close();
	}
	private: System::Void btnJugador_Click(System::Object^ sender, System::EventArgs^ e) {
		modoAutomatico = false;
		this->Hide();
		FrmTramo1^ tramo1 = gcnew FrmTramo1(modoAutomatico);
		tramo1->ShowDialog();
		this->Close();
	}
	};
}
