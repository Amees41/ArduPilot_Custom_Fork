//
// File: Lateral_Acceleration_Control.h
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
#ifndef Lateral_Acceleration_Control_h_
#define Lateral_Acceleration_Control_h_
#include <cmath>
#include "rtwtypes.h"
#include "Lateral_Acceleration_Control_types.h"

// Macros for accessing real-time model data structure
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

// Class declaration for model Lateral_Acceleration_Control
class Lateral_Acceleration_Control final
{
  // public data and function members
 public:
  // Block states (default storage) for system '<Root>'
  struct DW_Lateral_Acceleration_Contr_T {
    real_T UD_DSTATE;                  // '<S1>/UD'
  };

  // Real-time Model Data Structure
  struct RT_MODEL_Lateral_Acceleration_T {
    const char_T * volatile errorStatus;
  };

  // Copy Constructor
  Lateral_Acceleration_Control(Lateral_Acceleration_Control const&) = delete;

  // Assignment Operator
  Lateral_Acceleration_Control& operator= (Lateral_Acceleration_Control const&)
    & = delete;

  // Move Constructor
  Lateral_Acceleration_Control(Lateral_Acceleration_Control &&) = delete;

  // Move Assignment Operator
  Lateral_Acceleration_Control& operator= (Lateral_Acceleration_Control &&) =
    delete;

  // Real-Time Model get method
  Lateral_Acceleration_Control::RT_MODEL_Lateral_Acceleration_T * getRTM();

  // Block states
  DW_Lateral_Acceleration_Contr_T Lateral_Acceleration_Control_DW;

  // model initialize function
  static void initialize();

  // model step function
  void step(real_T arg_Ay_cmd, real_T (&arg_EI_Axyz)[3], real_T
            (&arg_body_rates_pqr)[3], real_T &arg_Yaw_rate_cmd);

  // model terminate function
  static void terminate();

  // Constructor
  Lateral_Acceleration_Control();

  // Destructor
  ~Lateral_Acceleration_Control();

  // private data and function members
 private:
  // Real-Time Model
  RT_MODEL_Lateral_Acceleration_T Lateral_Acceleration_Control_M;
};

//-
//  These blocks were eliminated from the model due to optimizations:
//
//  Block '<S1>/Data Type Duplicate' : Unused code path elimination


//-
//  The generated code includes comments that allow you to trace directly
//  back to the appropriate location in the model.  The basic format
//  is <system>/block_name, where system is the system number (uniquely
//  assigned by Simulink) and block_name is the name of the block.
//
//  Use the MATLAB hilite_system command to trace the generated code back
//  to the model.  For example,
//
//  hilite_system('<S3>')    - opens system 3
//  hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
//
//  Here is the system hierarchy for this model
//
//  '<Root>' : 'Lateral_Acceleration_Control'
//  '<S1>'   : 'Lateral_Acceleration_Control/Discrete Derivative'

#endif                                 // Lateral_Acceleration_Control_h_

//
// File trailer for generated code.
//
// [EOF]
//
