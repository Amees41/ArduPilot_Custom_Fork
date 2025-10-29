//
// File: Normal_Accelerator_Controller.cpp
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
#include "Normal_Accelerator_Controller.h"
#include "rtwtypes.h"
#include <cmath>

// Model step function
void Normal_Accelerator_Controller::step(real32_T arg_Az_cmd, real32_T
  (&arg_EI_Axyz)[3], real32_T arg_EI_Apha, real32_T &arg_Pitch_rate_cmd)
{
  int32_T i;
  real32_T rtb_Sum_tmp[9];
  real32_T tmp[3];
  real32_T arg_EI_Axyz_0;
  real32_T rtb_Sum;
  real32_T rtb_Sum_tmp_tmp;

  // MATLAB Function: '<Root>/MATLAB Function' incorporates:
  //   Inport: '<Root>/EI_Apha'

  rtb_Sum = std::cos(arg_EI_Apha);
  rtb_Sum_tmp_tmp = std::sin(arg_EI_Apha);
  rtb_Sum_tmp[0] = rtb_Sum;
  rtb_Sum_tmp[1] = 0.0F;
  rtb_Sum_tmp[2] = rtb_Sum_tmp_tmp;
  rtb_Sum_tmp[3] = -rtb_Sum * 0.0F;
  rtb_Sum_tmp[4] = 1.0F;
  rtb_Sum_tmp[5] = -rtb_Sum_tmp_tmp * 0.0F;
  rtb_Sum_tmp[6] = -rtb_Sum_tmp_tmp;
  rtb_Sum_tmp[7] = 0.0F;
  rtb_Sum_tmp[8] = rtb_Sum;

  // Math: '<Root>/Transpose' incorporates:
  //   Inport: '<Root>/EI_Axyz'
  //   Product: '<Root>/MatrixMultiply'

  rtb_Sum = arg_EI_Axyz[1];
  rtb_Sum_tmp_tmp = arg_EI_Axyz[0];
  arg_EI_Axyz_0 = arg_EI_Axyz[2];

  // Product: '<Root>/MatrixMultiply' incorporates:
  //   Inport: '<Root>/EI_Axyz'
  //   Math: '<Root>/Transpose'

  for (i = 0; i < 3; i++) {
    tmp[i] = (rtb_Sum_tmp[3 * i + 1] * rtb_Sum + rtb_Sum_tmp[3 * i] *
              rtb_Sum_tmp_tmp) + rtb_Sum_tmp[3 * i + 2] * arg_EI_Axyz_0;
  }

  // Saturate: '<Root>/Saturation' incorporates:
  //   Inport: '<Root>/Az_cmd'

  if (arg_Az_cmd > 40.0F) {
    rtb_Sum = 40.0F;
  } else if (arg_Az_cmd < -40.0F) {
    rtb_Sum = -40.0F;
  } else {
    rtb_Sum = arg_Az_cmd;
  }

  // Sum: '<Root>/Sum' incorporates:
  //   Product: '<Root>/MatrixMultiply'
  //   Saturate: '<Root>/Saturation'
  //   Sum: '<Root>/Subtract'

  rtb_Sum -= tmp[2];

  // Outport: '<Root>/Pitch_rate_cmd' incorporates:
  //   Gain: '<Root>/Gain'
  //   Gain: '<Root>/Gain1'
  //   Sum: '<Root>/Sum1'

  arg_Pitch_rate_cmd = -0.03F * rtb_Sum + 0.0F * rtb_Sum;
}

// Model initialize function
void Normal_Accelerator_Controller::initialize()
{
  // (no initialization code required)
}

// Model terminate function
void Normal_Accelerator_Controller::terminate()
{
  // (no terminate code required)
}

// Constructor
Normal_Accelerator_Controller::Normal_Accelerator_Controller() :
  Normal_Accelerator_Controlle_M()
{
  // Currently there is no constructor body generated.
}

// Destructor
// Currently there is no destructor body generated.
Normal_Accelerator_Controller::~Normal_Accelerator_Controller() = default;

// Real-Time Model get method
Normal_Accelerator_Controller::RT_MODEL_Normal_Accelerator_C_T
  * Normal_Accelerator_Controller::getRTM()
{
  return (&Normal_Accelerator_Controlle_M);
}

//
// File trailer for generated code.
//
// [EOF]
//
