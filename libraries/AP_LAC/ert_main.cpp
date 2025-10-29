//
// File: ert_main.cpp
//
// Code generated for Simulink model 'Lateral_Acceleration_Control'.
//
// Model version                  : 1.1
// Simulink Coder version         : 24.1 (R2024a) 19-Nov-2023
// C/C++ source code generated on : Tue Oct 28 01:53:47 2025
//
// Target selection: ert.tlc
// Embedded hardware selection: Intel->x86-64 (Windows64)
// Code generation objectives: Unspecified
// Validation result: Not run
//
#include <stdio.h>              // This example main program uses printf/fflush
#include "Lateral_Acceleration_Control.h" // Model header file

static Lateral_Acceleration_Control Lateral_Acceleration_Contro_Obj;// Instance of model class 

// '<Root>/Ay_cmd'
static real_T arg_Ay_cmd{ 0.0 };

// '<Root>/EI_Axyz'
static real_T arg_EI_Axyz[3]{ 0.0, 0.0, 0.0 };

// '<Root>/body_rates_pqr'
static real_T arg_body_rates_pqr[3]{ 0.0, 0.0, 0.0 };

// '<Root>/Yaw_rate_cmd'
static real_T arg_Yaw_rate_cmd;

//
// Associating rt_OneStep with a real-time clock or interrupt service routine
// is what makes the generated code "real-time".  The function rt_OneStep is
// always associated with the base rate of the model.  Subrates are managed
// by the base rate from inside the generated code.  Enabling/disabling
// interrupts and floating point context switches are target specific.  This
// example code indicates where these should take place relative to executing
// the generated code step function.  Overrun behavior should be tailored to
// your application needs.  This example simply sets an error status in the
// real-time model and returns from rt_OneStep.
//
void rt_OneStep(void);
void rt_OneStep(void)
{
  static boolean_T OverrunFlag{ false };

  // Disable interrupts here

  // Check for overrun
  if (OverrunFlag) {
    rtmSetErrorStatus(Lateral_Acceleration_Contro_Obj.getRTM(), "Overrun");
    return;
  }

  OverrunFlag = true;

  // Save FPU context here (if necessary)
  // Re-enable timer or interrupt here
  // Set model inputs here

  // Step the model
  Lateral_Acceleration_Contro_Obj.step(arg_Ay_cmd, arg_EI_Axyz,
    arg_body_rates_pqr, arg_Yaw_rate_cmd);

  // Get model outputs here

  // Indicate task complete
  OverrunFlag = false;

  // Disable interrupts here
  // Restore FPU context here (if necessary)
  // Enable interrupts here
}

//
// The example main function illustrates what is required by your
// application code to initialize, execute, and terminate the generated code.
// Attaching rt_OneStep to a real-time clock is target specific. This example
// illustrates how you do this relative to initializing the model.
//
int_T main(int_T argc, const char *argv[])
{
  // Unused arguments
  (void)(argc);
  (void)(argv);

  // Initialize model
  Lateral_Acceleration_Contro_Obj.initialize();

  // Attach rt_OneStep to a timer or interrupt service routine with
  //  period 0.04 seconds (base rate of the model) here.
  //  The call syntax for rt_OneStep is
  //
  //   rt_OneStep();

  printf("Warning: The simulation will run forever. "
         "Generated ERT main won't simulate model step behavior. "
         "To change this behavior select the 'MAT-file logging' option.\n");
  fflush((nullptr));
  while (rtmGetErrorStatus(Lateral_Acceleration_Contro_Obj.getRTM()) == (nullptr))
  {
    //  Perform application tasks here
  }

  // Terminate model
  Lateral_Acceleration_Contro_Obj.terminate();
  return 0;
}

//
// File trailer for generated code.
//
// [EOF]
//
