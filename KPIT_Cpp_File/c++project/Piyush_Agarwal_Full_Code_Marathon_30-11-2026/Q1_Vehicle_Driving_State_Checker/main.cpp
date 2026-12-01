#include <iostream>
#include "Vehicle.h"
#include <stdexcept>

using namespace std;

int main()
{
    try
    {
        cout << "\n1. DEFAULT CONSTRUCTOR" << endl;
        VehicleInfo vehicle1;
        vehicle1.display();

        cout << "\n2. PARAMETERIZED CONSTRUCTOR" << endl;
        VehicleInfo vehicle2(3, false);
        vehicle2.display();


        cout << "\n3. RELEASE PARKING BRAKE" << endl;
        vehicle1.setParkingBrake(false);
        vehicle1.display();

        
        cout << "\n4. GEAR UP AND GEAR DOWN" << endl;
        vehicle1.upGear();
        vehicle1.display();

        vehicle1.upGear();
        vehicle1.display();

        vehicle1.downGear();
        vehicle1.display();


        // 5. Getters
        cout<<"\n5. GETTER FUNCTIONS"<<endl;
        cout<<"Current Gear: "<<vehicle1.getGear() << endl;
        cout<<"Current Speed: "<<vehicle1.getSpeed() << " km/h" << endl;

        cout << "Parking Brake: "<<(vehicle1.isParkingBrakeOn() ? "On" : "Off")<< endl;


        // 6. Shift through all gears
        cout<<"\n6. SHIFT THROUGH ALL GEARS"<<endl;
        VehicleInfo vehicle3(0, false);
        for (int i = 0; i < 4; i++)
        {
            vehicle3.upGear();
            vehicle3.display();
        }

        cout << "\n7. INVALID REQUEST" << endl;
        try
        {
            vehicle3.upGear();
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
            vehicle3.display();
        }


        cout << "\n8. GEAR DOWN AT ZERO" << endl;
        VehicleInfo vehicle4(0, false);
        try
        {
            vehicle4.downGear();
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
            vehicle4.display();
        }


        cout << "\n9. APPLY BRAKE WHILE MOVING" << endl;
        try
        {
            vehicle3.setParkingBrake(true);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
            vehicle3.display();
        }


        cout << "\n10. APPLY BRAKE AFTER STOPPING" << endl;
        while (vehicle3.getGear() > 0)
        {
            vehicle3.downGear();
        }
        vehicle3.setParkingBrake(true);
        vehicle3.display();

        cout << "\n11. INVALID CONSTRUCTOR INPUTS" << endl;
        try
        {
            VehicleInfo invalid1(5, false);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }
        try
        {
            VehicleInfo invalid2(-1, false);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }

        try
        {
            VehicleInfo invalid3(2, true);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }

        cout << "\n12. DYNAMIC OBJECT CREATION" << endl;
        VehicleInfo* ptr = new VehicleInfo(0, false);
        ptr->display();
        ptr->upGear();
        ptr->display();

        ptr->downGear();
        ptr->display();

        delete ptr;
        ptr = nullptr;

        cout << "\nDynamic object deleted successfully." << endl;
    }
    catch (const exception& e)
    {
        cout << "Exception: " << e.what() << endl;
    }
    return 0;
}