//
// File: Normal_Accelerator_Controller.h
//
// Code generated for Simulink model 'Normal_Accelerator_Controller'.
//
// Model version                  : 1.2
// Simulink Coder version         : 24.1 (R2024a) 19-Nov-2023
// C/C++ source code generated on : Tue Oct 28 01:34:43 2025
//
// Target selection: ert.tlc
// Embedded hardware selection: Intel->x86-64 (Windows64)
// Code generation objectives: Unspecified
// Validation result: Not run
//
#ifndef Normal_Accelerator_Controller_h_
#define Normal_Accelerator_Controller_h_
#include <cmath>
#include "rtwtypes.h"
#include "Normal_Accelerator_Controller_types.h"

// Macros for accessing real-time model data structure
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

// Class declaration for model Normal_Accelerator_Controller
class Normal_Accelerator_Controller final
{
  // public data and function members
 public:
  // Real-time Model Data Structure
  struct RT_MODEL_Normal_Accelerator_C_T {
    const char_T * volatile errorStatus;
  };

  // Copy Constructor
  Normal_Accelerator_Controller(Normal_Accelerator_Controller const&) = delete;

  // Assignment Operator
  Normal_Accelerator_Controller& operator= (Normal_Accelerator_Controller const&)
    & = delete;

  // Move Constructor
  Normal_Accelerator_Controller(Normal_Accelerator_Controller &&) = delete;

  // Move Assignment Operator
  Normal_Accelerator_Controller& operator= (Normal_Accelerator_Controller &&) =
    delete;

  // Real-Time Model get method
  Normal_Accelerator_Controller::RT_MODEL_Normal_Accelerator_C_T * getRTM();

  // model initialize function
  static void initialize();

  // model step function
  void step(real32_T arg_Az_cmd, real32_T (&arg_EI_Axyz)[3], real32_T
            arg_EI_Apha, real32_T &arg_Pitch_rate_cmd);

  // model terminate function
  static void terminate();

  // Constructor
  Normal_Accelerator_Controller();

  // Destructor
  ~Normal_Accelerator_Controller();

  // private data and function members
 private:
  // Real-Time Model
  RT_MODEL_Normal_Accelerator_C_T Normal_Accelerator_Controlle_M;
};

//-
//  These blocks were eliminated from the model due to optimizations:
//
//  Block '<S2>/Gain' : Unused code path elimination
//  Block '<Root>/Scope1' : Unused code path elimination
//  Block '<Root>/Gain3' : Eliminated nontunable gain of 1
//  Block '<Root>/Gain6' : Eliminated nontunable gain of 1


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
//  '<Root>' : 'Normal_Accelerator_Controller'
//  '<S1>'   : 'Normal_Accelerator_Controller/MATLAB Function'
//  '<S2>'   : 'Normal_Accelerator_Controller/Radians to Degrees'

#endif                                 // Normal_Accelerator_Controller_h_

//
// File trailer for generated code.
//
// [EOF]
//
