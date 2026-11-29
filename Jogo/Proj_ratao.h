#pragma once
#include "Bibliotecas.h"
#include "Projetil.h"

namespace Escavadores_intrepidos {
	namespace Entidades
	{
		class Proj_ratao : public Projetil
		{
		private:
			int fragmentos;

		public:
			Proj_ratao(float vX, float vY, short int direcao);
			~Proj_ratao();
			void setFragmentos(int frag);
			const int getFragmentos() const;
			void colisao(Entidade* ent, sf::Vector2f ds = sf::Vector2f(0.0f, 0.0f));
			void salvarDataBuffer();
			void salvar();
			string getArquivoSave() const;
		};
	}
}