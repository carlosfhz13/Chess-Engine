#include <bits/stdc++.h>
using namespace std;

// Very minimal UCI skeleton to integrate later with a board, movegen, search
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line;
    cout << "id name CCE-Atom\n";
    cout << "id author Carlos\n";
    cout << "uciok\n"; // respond to initial "uci" even before reading (lenient)

    while (getline(cin, line)) {
        if (line == "uci") {
            cout << "id name CCE-Atom\n";
            cout << "id author Carlos\n";
            // here you could print "option name ..." for UCI options
            cout << "uciok\n";
        } else if (line == "isready") {
            cout << "readyok\n";
        } else if (line.rfind("position",0) == 0) {
            // TODO: parse "position [startpos|fen <FEN>] moves ..."
            // set internal board state
        } else if (line.rfind("ucinewgame",0) == 0) {
            // TODO: reset state, TT, etc.
        } else if (line.rfind("go",0) == 0) {
            // TODO: start search and output bestmove
            cout << "bestmove e2e4\n"; // placeholder
        } else if (line == "quit") {
            break;
        } else if (line == "stop") {
            // TODO: stop search early
        }
        // You can also handle "setoption name X value Y"
    }
    return 0;
}
