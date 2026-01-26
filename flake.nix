{
  description = "Ambiente de Estudos C++ Moderno para SRE";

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
          pkgs.gcc
          pkgs.gdb
          pkgs.cmake
          pkgs.clang-tools
           
          # Debug e Performance (O kit do SRE)
          gdb             
          valgrind        
          cppcheck        
          
        ];

        shellHook = ''
          echo "🛡️ Ambiente C++ carregado!"
        '';
      };
    };
}