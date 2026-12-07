#pragma once
#include "Lista.h"
#include "Entidade.h"
#include "Gerenciador_grafico.h"

//Lista inspirada no diagrama de classes e nos slides do professor Simão, assim como suas classes aninhadas

namespace Escavadores_intrepidos {
	namespace Listas
	{
		using namespace Entidades;
		using namespace Gerenciadores;
		class ListaEntidade
		{
		private:
			Lista<Entidade> LEs;

		public:
			ListaEntidade();
			~ListaEntidade();
			void incluir(Entidade* pElemento);
			void remover(Entidade* pElemento);
			const int getTamanho() const;
			Entidade* operator[](int pos);
			void percorrer();
			void desenharTodas(Gerenciador_grafico* pGG);
			void limparDestruidos();
			void salvar();
		};
	}
}