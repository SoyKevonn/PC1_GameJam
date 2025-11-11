#pragma once
#include "Jugador.h"
#include "Tramo1Service.h"
#include "FrmTramo2.h"
namespace PC1GAMEJAM {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmTramo1
	/// </summary>
	public ref class FrmTramo1 : public System::Windows::Forms::Form
	{
	public:
		FrmTramo1(bool modoAuto)
		{
			InitializeComponent();
			//
			//TODO: agregar codigo de constructor aquí
			//
			this->modoAutomatico = modoAuto;
			//color aleatorio de la figura jugador
			Random f;
			int colorAleatorio = f.Next(3);
			int R, G, B;
			if (colorAleatorio == 0) {
				R = 255; G = 0; B = 0; //rojo
			}else if (colorAleatorio== 1) {
				R = 255; G = 255; B = 0; //amarillo
			}
			else if (colorAleatorio == 2) {
				R = 0; G = 0; B = 255; //azul
			}
			this->jugador = new Jugador(200, 200, 80, 80, R, G, B, modoAutomatico);
			this->service = new Tramo1Service(this->jugador,this->pnlTramo1->ClientSize.Width,this->pnlTramo1->ClientSize.Height);

			//activamos las teclas
			this->KeyPreview = true;
			this->KeyDown += gcnew KeyEventHandler(this, &FrmTramo1::FrmTramo1_KeyDown);

			int panelW = this->pnlTramo1->ClientSize.Width;
			int panelH = this->pnlTramo1->ClientSize.Height;
			int px, py;
			px = 10; 
			py = (panelH - this->jugador->getAlto()) / 2; 
			

			this->jugador->setX(px);
			this->jugador->setY(py);
			this->jugador->setLimites(panelW, panelH);

			if (!modoAuto) {
				//inicia quieto
				this->jugador->setDx(0);
				this->jugador->setDy(0);
			}
			this->jugador->setNumero(0);

			this->timer1->Interval = 30;
			this->timer1->Start();

			//inicializar temporizador de aviso para pasar al siguiente tramo
			this->avisoProgramado = false;
			this->avisoTimer = gcnew Timer();
			this->avisoTimer->Interval = 200;
			this->avisoTimer->Tick += gcnew EventHandler(this, &FrmTramo1::avisoTimer_Tick);
			// Guardar tiempo de inicio
			Jugador::tiempoInicio = time(nullptr);
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se est�n usando.
		/// </summary>
		~FrmTramo1()
		{
			if (components)
			{
				delete components;
			}
			if (jugador) {
				delete jugador;
			}
			if (avisoTimer) {
				avisoTimer->Stop();
				avisoTimer = nullptr;
			}
		}
	private: System::Windows::Forms::Panel^ pnlTramo1;
	private: System::Windows::Forms::Label^ lblTramo1;
	private: System::Windows::Forms::Label^ lblMinimapa;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ lblLados;
	private: System::Windows::Forms::Label^ lblNumero;

	private: System::Windows::Forms::Label^ lblSumaAngulos;
	private: System::Windows::Forms::Label^ lblVelocidad;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::Panel^ panel3;
	private: System::Windows::Forms::Panel^ panel4;

	private: System::Windows::Forms::Label^ label6;

	private: System::Windows::Forms::Timer^ timer1;


	// Nuevo: temporizador para retrasar el aviso 2 segundos
	private: System::Windows::Forms::Timer^ avisoTimer;
		   //aviso programado del temporizador
	private: bool avisoProgramado;


	private: System::ComponentModel::IContainer^ components;

	private:
		bool modoAutomatico;
		Jugador* jugador;
		/*Power* prueba;*/
		Tramo1Service* service;
	private: System::Windows::Forms::Panel^ panel5;
	private: System::Windows::Forms::Label^ label7;
		   int ladosFinalTramo1;
		   int recuperarR;
		   int recuperarG;
		   int recuperarB;
	protected:


	private:
		/// <summary>
		/// Variable del dise�ador necesaria.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este m�todo con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->pnlTramo1 = (gcnew System::Windows::Forms::Panel());
			this->lblTramo1 = (gcnew System::Windows::Forms::Label());
			this->lblMinimapa = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->lblLados = (gcnew System::Windows::Forms::Label());
			this->lblNumero = (gcnew System::Windows::Forms::Label());
			this->lblSumaAngulos = (gcnew System::Windows::Forms::Label());
			this->lblVelocidad = (gcnew System::Windows::Forms::Label());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->panel4 = (gcnew System::Windows::Forms::Panel());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->timer1 = (gcnew System::Windows::Forms::Timer(this->components));
			this->panel5 = (gcnew System::Windows::Forms::Panel());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->pnlTramo1->SuspendLayout();
			this->panel1->SuspendLayout();
			this->panel2->SuspendLayout();
			this->panel3->SuspendLayout();
			this->panel4->SuspendLayout();
			this->panel5->SuspendLayout();
			this->SuspendLayout();
			// 
			// pnlTramo1
			// 
			this->pnlTramo1->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->pnlTramo1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pnlTramo1->Controls->Add(this->lblTramo1);
			this->pnlTramo1->Location = System::Drawing::Point(2, 1);
			this->pnlTramo1->Name = L"pnlTramo1";
			this->pnlTramo1->Size = System::Drawing::Size(675, 470);
			this->pnlTramo1->TabIndex = 0;
			// 
			// lblTramo1
			// 
			this->lblTramo1->AutoSize = true;
			this->lblTramo1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTramo1->Location = System::Drawing::Point(-3, 0);
			this->lblTramo1->Name = L"lblTramo1";
			this->lblTramo1->Size = System::Drawing::Size(64, 16);
			this->lblTramo1->TabIndex = 0;
			this->lblTramo1->Text = L"Tramo 1";
			// 
			// lblMinimapa
			// 
			this->lblMinimapa->AutoSize = true;
			this->lblMinimapa->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblMinimapa->Location = System::Drawing::Point(677, 1);
			this->lblMinimapa->Name = L"lblMinimapa";
			this->lblMinimapa->Size = System::Drawing::Size(74, 16);
			this->lblMinimapa->TabIndex = 1;
			this->lblMinimapa->Text = L"Minimapa";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(677, 152);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(54, 16);
			this->label1->TabIndex = 2;
			this->label1->Text = L"Lados:";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->Location = System::Drawing::Point(677, 168);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(65, 16);
			this->label2->TabIndex = 3;
			this->label2->Text = L"Numero:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->Location = System::Drawing::Point(677, 184);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(72, 16);
			this->label3->TabIndex = 4;
			this->label3->Text = L"Sum.Ang:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->Location = System::Drawing::Point(677, 200);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(82, 16);
			this->label4->TabIndex = 5;
			this->label4->Text = L"Velocidad:";
			// 
			// lblLados
			// 
			this->lblLados->AutoSize = true;
			this->lblLados->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblLados->Location = System::Drawing::Point(801, 152);
			this->lblLados->Name = L"lblLados";
			this->lblLados->Size = System::Drawing::Size(11, 16);
			this->lblLados->TabIndex = 6;
			this->lblLados->Text = L"-";
			// 
			// lblNumero
			// 
			this->lblNumero->AutoSize = true;
			this->lblNumero->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblNumero->Location = System::Drawing::Point(801, 168);
			this->lblNumero->Name = L"lblNumero";
			this->lblNumero->Size = System::Drawing::Size(11, 16);
			this->lblNumero->TabIndex = 7;
			this->lblNumero->Text = L"-";
			// 
			// lblSumaAngulos
			// 
			this->lblSumaAngulos->AutoSize = true;
			this->lblSumaAngulos->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblSumaAngulos->Location = System::Drawing::Point(801, 184);
			this->lblSumaAngulos->Name = L"lblSumaAngulos";
			this->lblSumaAngulos->Size = System::Drawing::Size(11, 16);
			this->lblSumaAngulos->TabIndex = 8;
			this->lblSumaAngulos->Text = L"-";
			// 
			// lblVelocidad
			// 
			this->lblVelocidad->AutoSize = true;
			this->lblVelocidad->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblVelocidad->Location = System::Drawing::Point(801, 200);
			this->lblVelocidad->Name = L"lblVelocidad";
			this->lblVelocidad->Size = System::Drawing::Size(11, 16);
			this->lblVelocidad->TabIndex = 9;
			this->lblVelocidad->Text = L"-";
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->panel1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel1->Controls->Add(this->label5);
			this->panel1->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->panel1->Location = System::Drawing::Point(735, 391);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(370, 65);
			this->panel1->TabIndex = 10;
			this->panel1->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &FrmTramo1::panel1_Paint);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->label5->Location = System::Drawing::Point(3, 0);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(25, 16);
			this->label5->TabIndex = 14;
			this->label5->Text = L"T1";
			// 
			// panel2
			// 
			this->panel2->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel2->Controls->Add(this->panel3);
			this->panel2->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->panel2->Location = System::Drawing::Point(1007, 125);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(98, 260);
			this->panel2->TabIndex = 11;
			// 
			// panel3
			// 
			this->panel3->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel3->Controls->Add(this->panel4);
			this->panel3->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->panel3->Location = System::Drawing::Point(-1, -1);
			this->panel3->Name = L"panel3";
			this->panel3->Size = System::Drawing::Size(98, 260);
			this->panel3->TabIndex = 12;
			// 
			// panel4
			// 
			this->panel4->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel4->Controls->Add(this->label6);
			this->panel4->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->panel4->Location = System::Drawing::Point(-1, -1);
			this->panel4->Name = L"panel4";
			this->panel4->Size = System::Drawing::Size(98, 260);
			this->panel4->TabIndex = 13;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->label6->Location = System::Drawing::Point(3, 0);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(25, 16);
			this->label6->TabIndex = 15;
			this->label6->Text = L"T2";
			// 
			// timer1
			// 
			this->timer1->Tick += gcnew System::EventHandler(this, &FrmTramo1::timer1_Tick);
			// 
			// panel5
			// 
			this->panel5->BackColor = System::Drawing::SystemColors::Control;
			this->panel5->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel5->Controls->Add(this->label7);
			this->panel5->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->panel5->Location = System::Drawing::Point(742, 54);
			this->panel5->Name = L"panel5";
			this->panel5->Size = System::Drawing::Size(370, 65);
			this->panel5->TabIndex = 15;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->label7->Location = System::Drawing::Point(3, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(25, 16);
			this->label7->TabIndex = 14;
			this->label7->Text = L"T3";
			// 
			// FrmTramo1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1140, 468);
			this->Controls->Add(this->panel5);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->lblVelocidad);
			this->Controls->Add(this->lblSumaAngulos);
			this->Controls->Add(this->lblNumero);
			this->Controls->Add(this->lblLados);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->lblMinimapa);
			this->Controls->Add(this->pnlTramo1);
			this->Name = L"FrmTramo1";
			this->Text = L"FrmTramo1";
			this->KeyDown += gcnew System::Windows::Forms::KeyEventHandler(this, &FrmTramo1::FrmTramo1_KeyDown);
			this->pnlTramo1->ResumeLayout(false);
			this->pnlTramo1->PerformLayout();
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->panel2->ResumeLayout(false);
			this->panel3->ResumeLayout(false);
			this->panel4->ResumeLayout(false);
			this->panel4->PerformLayout();
			this->panel5->ResumeLayout(false);
			this->panel5->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		

private: System::Void panel1_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
		Pen^ pen = gcnew Pen(Color::SteelBlue, 2);
		e->Graphics->DrawRectangle(pen, 0, 0, panel1->Width - 1, panel1->Height - 1);
	}

private: System::Void panel2_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
			   Pen^ pen = gcnew Pen(Color::SteelBlue, 2);
			   e->Graphics->DrawRectangle(pen, 0, 0, panel2->Width - 1, panel2->Height - 1);
		   }

private: System::Void panel5_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
	Pen^ pen = gcnew Pen(Color::SteelBlue, 2);
	e->Graphics->DrawRectangle(pen, 0, 0, panel4->Width - 1, panel4->Height - 1);
}

private: System::Void timer1_Tick(System::Object^ sender, System::EventArgs^ e) {
			   jugador->moverJugador(this->pnlTramo1->ClientSize.Width, this->pnlTramo1->ClientSize.Height);
			 
			   Graphics^ canvas = pnlTramo1->CreateGraphics();
			   BufferedGraphicsContext^ espacio_buffer = BufferedGraphicsManager::Current;
			   BufferedGraphics^ buffer = espacio_buffer->Allocate(canvas, pnlTramo1->ClientRectangle);

			   buffer->Graphics->Clear(pnlTramo1->BackColor);
			   service->dibujarTodo(buffer->Graphics);
			   buffer->Render(canvas);

			   delete buffer;
			   delete canvas;

			   //actualizar los datos del jugador
			   lblLados->Text = jugador->getLados().ToString();
			   lblNumero->Text = jugador->getNumero().ToString();
			   lblSumaAngulos->Text = jugador->getSumaAngulos().ToString();
			   lblVelocidad->Text = "2";

			   if (jugador->getLados() == 5) {
				   if (!avisoProgramado) {
					   avisoProgramado = true;
					   avisoTimer->Start(); 
				   }
			   }
			   //minimapa
			   Graphics^ minimapa = panel1->CreateGraphics();
			minimapa->Clear(panel1->BackColor);
			Color colorJugador = Color::FromArgb(jugador->getR(), jugador->getG(), jugador->getB());
			SolidBrush^ brushJugador = gcnew SolidBrush(colorJugador);
			   float medida = (float)panel1->Width / pnlTramo1->Width;
			   int posx = jugador->getX() * medida;
			   int posy = panel1->Height / 2.0f - 5;

			   minimapa->FillEllipse(brushJugador,posx,posy, 10, 10);
			   Pen^ flecha = gcnew Pen(Color::Red, 2);
			   minimapa->DrawLine(flecha, posx - 5 ,posy + 12, posx + 15, posy + 12);

			   delete flecha;
			   delete minimapa;
			   delete brushJugador;
			 /*  if (jugador->getX() + jugador->getAncho() >= 1450) {
				   timer1->Stop();
				   MessageBox::Show("Tramo 1 completado , pasamos al siguiente");
				   FrmTramo2^ siguiente = gcnew FrmTramo2();
				   siguiente->Show();
				   this->Hide();
			   }*/
		   }

		   // Tick del temporizador de aviso (se ejecuta en el hilo UI) (ayuda chat gpt)
		   private: System::Void avisoTimer_Tick(System::Object^ sender, System::EventArgs^ e) {
			   // detener el temporizador one-shot
			   avisoTimer->Stop();
			   avisoProgramado = false;

			   // ahora sí pausamos el juego y mostramos la ventana final
			   timer1->Stop();  // Detiene el juego
			   mostrarVentanaFinal();  // Llama al método de felicitación
		   }

private: System::Void mostrarVentanaFinal() {

	Form^ ventana = gcnew Form();
	ventana->Text = "Aviso";
	ventana->Size = System::Drawing::Size(400, 250);
	ventana->StartPosition = FormStartPosition::CenterScreen;
	ventana->MaximizeBox = false;
	ventana->MinimizeBox = false;

	//mensaje
	Label^ mensaje = gcnew Label();
	mensaje->Text = "FELICIDADES POR TERMINAR EL TRAMO 1";
	mensaje->Font = gcnew System::Drawing::Font("Arial", 12, FontStyle::Bold);
	mensaje->AutoSize = false;
	mensaje->TextAlign = ContentAlignment::MiddleCenter;
	mensaje->Dock = DockStyle::Top;
	mensaje->Height = 100;

	//boton
	Button^ btnIrTramo2 = gcnew Button();
	btnIrTramo2->Text = "Ir al Tramo 2";
	btnIrTramo2->Font = gcnew System::Drawing::Font("Arial", 11, FontStyle::Bold);
	btnIrTramo2->Size = System::Drawing::Size(150, 50);
	btnIrTramo2->Location = Point((ventana->ClientSize.Width - btnIrTramo2->Width) / 2, 120);

	//evento del click
	btnIrTramo2->Click += gcnew System::EventHandler(this, &FrmTramo1::btnIrTramo2_Click);

	//guardamos los lados finales y colores
	ladosFinalTramo1 = jugador->getLados();
	recuperarR = jugador->getR();
	recuperarG = jugador->getG();
	recuperarB = jugador->getB();

	ventana->Controls->Add(mensaje);
	ventana->Controls->Add(btnIrTramo2);

	ventana->Show();
}


private: System::Void btnIrTramo2_Click(System::Object^ sender, System::EventArgs^ e) {
		   //cerrar esta ventana (ayuda de gpt)
		   Form^ ventana = safe_cast<Button^>(sender)->FindForm();
		   ventana->Close();

		   // Cerrar el Tramo 1
		   this->Hide();

		   //crear y abrir el Tramo 2 con el mismo modo y mismos lados	
		   FrmTramo2^ tramo2 = gcnew FrmTramo2(modoAutomatico, ladosFinalTramo1,jugador->getNumero(), recuperarR, recuperarG, recuperarB);
		   tramo2->ShowDialog();

		   this->Close();
	   }

private: System::Void FrmTramo1_KeyDown(System::Object^ sender, System::Windows::Forms::KeyEventArgs^ e) {
		if (!jugador->getAutomatico()) {
			switch (e->KeyCode) {
			case Keys::Up:
				jugador->setDx(0);
				jugador->setDy(-1);
				break;
			case Keys::Down:
				jugador->setDx(0);
				jugador->setDy(1);
				break;
			case Keys::Left:
				jugador->setDx(-1);
				jugador->setDy(0);
				break;
			case Keys::Right:
				jugador->setDx(1);
				jugador->setDy(0);
				break;
			}
		}
	
	}
	
};
}