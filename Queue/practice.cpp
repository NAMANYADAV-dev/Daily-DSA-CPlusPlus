#include<iostream>

class Queue{
private:
        int *arr;
        int size;
        int front,rear;

public:
        Queue(int n) {
             size = n;
             arr = new int[size];
             front = rear = -1;
        }

        void enqueue(int value){

            if(rear == size -1 ) {
                 std:: cout << "Queue is full\n";
                 return;
            }

            if (front == -1) {

                 front = 0;
            }

            rear++;

            arr[rear] = value;

            std:: cout << value << ": Inserted successfully!" << std::endl;
        }

        void front_value() {
            if(front == -1 || front > rear){
                std:: cout << "Queue is empty\n";
                return ;
            }

            std:: cout << arr[front] << "\n";

        }

        void rear_value() {
            if(rear == -1 || rear < front) {
                std:: cout << "Queue is empty\n";
                return;
            }

            std:: cout << arr[rear] <<"\n";

        }

        void dequeue() {

            if(front == -1 || front > rear) {
                std:: cout << "Queue is empty\n";
                return;
            }

            std:: cout << arr[front] << "\n";
            front++;

            if(front > rear){
                 front = -1;
                 rear = -1;
            }
        }

        void display() {
            if(front == -1 ){
                 std :: cout << "Empty: \n";
                 return;
            }
            std:: cout << "Queue\n";
            
            for(int i = front; i <= rear ; i++) {
                std:: cout << arr[i] << " " ;
            }

            std:: cout << "\n";

        }

        int size_queue() {
            if(front == -1) {
          
                std:: cout << "Queue is empty\n";
                return 0;
            }
          
            return rear - front + 1; 
        }

        bool search(int value){
                if(front == -1) {
                    std:: cout << "Queue is empty\n";
                    return false;
                } 

                for(int i = front ; i <= rear ; i++) {
                       if(arr[i] == value) {
                            return true;
                       }
                }

                return false;
        }

        void clear_queue() {
            if(front == -1) {
                std:: cout << "Queue is empty\n";
                return ;
            }

            front = -1;
            rear = -1;
            
        }

        int find_maximum() {
                if(front == -1 || front > rear) {
                        std:: cout << "Queue is empty\n";
                        return -1;
                }
                int maximum = arr[front];
                for(int i = front ; i<= rear; i++) {
                    if(arr[i] > maximum){
                         maximum = arr[i];
                    }
                }

                return maximum;
        }


        int find_minimum(){
             if(front == -1 || front > rear) {
                        std:: cout << "Queue is empty\n";
                        return -1;
                }

                int minimum = arr[front];
                for(int i = front ; i <= rear ; i++) {
                     if(arr[i] < minimum){
                          minimum = arr[i];
                     }
                }
                    return minimum;
        }

        void count_even_odd() {
            if(front == -1 || front > rear){
                std:: cout << "Empty";
                return;
            }

            int even = 0 , odd  = 0;

            for(int i = front ; i <= rear ; i++) {
                if(arr[i] % 2 == 0){
                     even++;
                }else{
                     odd++;
                }
            }

            std:: cout << "Even : "<< even << "\n";
            std:: cout << "odd : "<< odd << "\n";
        }

        void reverse_Queue() {
            if(front == -1 || front > rear){
                std:: cout << "Empty";
                return;
            }

            int i = front;
            int j = rear;
            while(j >= i) {
                 int temp = arr[i];
                 arr[i] = arr[j];
                 arr[j] = temp;
                 i++;
                 j--;
            }
        }

        int frequency(int value){
             if(front == -1 || front > rear){
                std:: cout << "Empty";
                return -1;
            }
            int counter = 0;
            for(int i = front ; i <= rear ; i++) {
                if(arr[i] == value){
                      counter++;
                }

            }

            return counter;

        }
        ~Queue() {
            delete[] arr;
        }

};

int main () {
    int n ;

    std::cout << "Number of size : ";
    std::cin >> n;

    Queue q1(n);

    for(int i = 0 ; i < n ; i++) {
         int value;
         std::cout << "Enter value: " ;
         std::cin >> value;
         q1.enqueue(value);
    }
    int Frequency;
    std::cout << "Enter your Frequency: ";
    std::cin >> Frequency;
    // q1.reverse_Queue();
    // q1.display();
    std:: cout << "Frequency : " << q1.frequency(Frequency) << "\n";

    // q1.display();
    // std:: cout << q1.size_queue() << "\n";
    // if(!q1.search(40)){
    //     std:: cout << "Value is Not found" << "\n";
    // }else{
    //     std:: cout << "Value is found\n";
    // }
    // std:: cout << "Maximum value : " << q1.find_maximum() << "\n";
    // std:: cout << "Minimum value : " << q1.find_minimum() << "\n";
    // q1.count_even_odd();
    // q1.dequeue();
    // q1.display();
    // q1.front_value();
    // q1.rear_value();
    return 0;
}