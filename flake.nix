{
  description = "Ambiente de Estudos C++ Moderno";

  inputs = {
    nixpkgs.url = "github:NixOS/nixpkgs/nixos-unstable";
  };

  outputs = { self, nixpkgs }:
    let
      system = "x86_64-linux";
      pkgs = nixpkgs.legacyPackages.${system};
    in {
      devShells.${system}.default = pkgs.mkShell {
        buildInputs = with pkgs; [
          # Compiladores e Ferramentas de Build
          gcc
          cmake
          clang-tools 
           
          # Frameworks de Teste (Recomendação Coding Jesus)
          gtest # Google Test - O padrão para sistemas robustos
          
          # Debug e Performance (O kit do "Cracked Dev")
          gdb             
          valgrind        
          cppcheck
          
          # Profiling de Baixa Latência
          linuxPackages.perf
          hotspot             
          
          # Utilidades de Terminal
          #tmux
          #vim
        ];

        shellHook = ''
          echo "🛡️ Ambiente C++ carregado!"
        '';
      };
    };
}