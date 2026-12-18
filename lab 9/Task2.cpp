//
//#include "Task2.h"
//
//Game::Game()
//{
//    tail = NULL;
//    current = NULL;
//}
//void Game::addPlayer(int id, int score)
//{
//    Player* temp = new Player;
//
//    temp->id = id;
//    temp->score = score;
//
//    if (tail == NULL)
//    {
//        tail = temp;
//        temp->next = temp;
//        current = temp;
//    }
//    else
//    {
//        temp->next = tail->next;
//        tail->next = temp;
//        tail = temp;
//    }
//
//    cout << "Player Added!\n";
//}
//void Game::removePlayer(int id)
//{
//    if (tail == NULL)
//    {
//        cout << "Game Empty!\n";
//        return;
//    }
//    Player* prev = tail;
//    Player* temp = tail->next;
//
//    do
//    {
//        if (temp->id == id)
//        {
//            if (temp == tail && temp->next == tail)
//            {
//                delete temp;
//                tail = NULL;
//                current = NULL;
//            }
//            else
//            {
//                prev->next = temp->next;
//
//                if (temp == tail)
//                    tail = prev;
//
//                if (temp == current)
//                    current = temp->next;
//
//                delete temp;
//            }
//
//            cout << "Player Removed!\n";
//            return;
//        }
//
//        prev = temp;
//        temp = temp->next;
//
//    } while (temp != tail->next);
//
//    cout << "Player Not Found!\n";
//}
//void Game::nextTurn()
//{
//    if (current == NULL)
//    {
//        cout << "No Players!\n";
//        return;
//    }
//
//    current = current->next;
//
//    cout << "Player Turn: " << current->id << endl;
//}
//void Game::skipPlayer()
//{
//    if (current == NULL)
//    {
//        cout << "No Players!\n";
//        return;
//    }
//
//    current = current->next->next;
//
//    cout << "Skipped! Next Player: "
//        << current->id << endl;
//}
//void Game::display()
//{
//    if (tail == NULL)
//    {
//        cout << "No Players!\n";
//        return;
//    }
//
//    Player* temp = tail->next;
//
//    do
//    {
//        cout << "Player ID: " << temp->id;
//        cout << " Score: " << temp->score << endl;
//
//        temp = temp->next;
//
//    } while (temp != tail->next);
//}
//void Game::winner()
//{
//    if (tail == NULL)
//    {
//        cout << "No Winner!\n";
//    }
//    else if (tail->next == tail)
//    {
//        cout << "Winner is Player: "
//            << tail->id << endl;
//    }
//    else
//    {
//        cout << "Game is Still Running!\n";
//    }
//}
