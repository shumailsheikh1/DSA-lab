//#include "Task1.h"
//
//Playlist::Playlist()
//{
//    head = NULL;
//    tail = NULL;
//    current = NULL;
//}
//void Playlist::addSong(int id, string name, float duration)
//{
//    Song* temp = new Song;
//
//    temp->id = id;
//    temp->name = name;
//    temp->duration = duration;
//    temp->next = NULL;
//    temp->prev = tail;
//
//    if (head == NULL)
//    {
//        head = tail = current = temp;
//    }
//    else
//    {
//        tail->next = temp;
//        tail = temp;
//    }
//
//    cout << "Song Added Successfully!\n";
//}
//void Playlist::deleteSong(string name)
//{
//    Song* temp = head;
//
//    while (temp != NULL && temp->name != name)
//        temp = temp->next;
//
//    if (temp == NULL)
//    {
//        cout << "Song Not Found!\n";
//        return;
//    }
//
//    if (temp == current)
//        current = temp->next;
//
//    if (temp->prev != NULL)
//        temp->prev->next = temp->next;
//    else
//        head = temp->next;
//
//    if (temp->next != NULL)
//        temp->next->prev = temp->prev;
//    else
//        tail = temp->prev;
//
//    if (current == NULL)
//        current = head;
//
//    delete temp;
//
//    cout << "Song Deleted!\n";
//}
//void Playlist::playNext()
//{
//    if (current == NULL)
//    {
//        cout << "Playlist Empty!\n";
//        return;
//    }
//
//    if (current->next != NULL)
//        current = current->next;
//    else
//        current = head;
//
//    cout << "Playing: " << current->name << endl;
//}
//void Playlist::playPrevious()
//{
//    if (current == NULL)
//    {
//        cout << "Playlist Empty!\n";
//        return;
//    }
//
//    if (current->prev != NULL)
//        current = current->prev;
//    else
//        current = tail;
//
//    cout << "Playing: " << current->name << endl;
//}
//void Playlist::reversePlaylist()
//{
//    Song* temp = head;
//    Song* swap;
//
//    while (temp != NULL)
//    {
//        swap = temp->next;
//        temp->next = temp->prev;
//        temp->prev = swap;
//
//        temp = swap;
//    }
//
//    swap = head;
//    head = tail;
//    tail = swap;
//
//    cout << "Playlist Reversed!\n";
//}
//void Playlist::display()
//{
//    Song* temp = head;
//
//    if (head == NULL)
//    {
//        cout << "Playlist Empty!\n";
//        return;
//    }
//
//    while (temp != NULL)
//    {
//        cout << "\nID: " << temp->id;
//        cout << "\nName: " << temp->name;
//        cout << "\nDuration: " << temp->duration << endl;
//
//        temp = temp->next;
//    }
//}
