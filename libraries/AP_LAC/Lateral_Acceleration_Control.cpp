//
// File: Lateral_Acceleration_Control.cpp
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
#include "Lateral_Acceleration_Control.h"
#include "rtwtypes.h"

// Model step function
void Lateral_Acceleration_Control::step(real_T arg_Ay_cmd, real_T (&arg_EI_Axyz)
  [3], real_T (&arg_body_rates_pqr)[3], real_T &arg_Yaw_rate_cmd)
{
  real_T rtb_Sum;
  real_T rtb_TSamp;

  // Saturate: '<Root>/Saturation' incorporates:
  //   Inport: '<Root>/Ay_cmd'

  if (arg_Ay_cmd > 40.0) {
    rtb_TSamp = 40.0;
  } else if (arg_Ay_cmd < -40.0) {
    rtb_TSamp = -40.0;
  } else {
    rtb_TSamp = arg_Ay_cmd;
  }

  // Sum: '<Root>/Sum' incorporates:
  //   Inport: '<Root>/EI_Axyz'
  //   Inport: '<Root>/body_rates_pqr'
  //   Saturate: '<Root>/Saturation'
  //   Sum: '<Root>/Subtract'

  rtb_Sum = rtb_TSamp - (arg_EI_Axyz[1] - arg_body_rates_pqr[2]);

  // SampleTimeMath: '<S1>/TSamp' incorporates:
  //   Gain: '<Root>/Kd_LAC'
  //
  //  About '<S1>/TSamp':
  //   y = u * K where K = 1 / ( w * Ts )
  //
  rtb_TSamp = 0.001 * rtb_Sum * 25.0;

  // Outport: '<Root>/Yaw_rate_cmd' incorporates:
  //   Gain: '<Root>/Kp_LAC'
  //   Sum: '<Root>/Sum1'
  //   Sum: '<S1>/Diff'
  //   UnitDelay: '<S1>/UD'
  //
  //  Block description for '<S1>/Diff':
  //
  //   Add in CPU
  //
  //  Block description for '<S1>/UD':
  //
  //   Store in Global RAM

  arg_Yaw_rate_cmd = (rtb_TSamp - Lateral_Acceleration_Control_DW.UD_DSTATE) +
    0.017 * rtb_Sum;

  // Update for UnitDelay: '<S1>/UD'
  //
  //  Block description for '<S1>/UD':
  //
  //   Store in Global RAM

  Lateral_Acceleration_Control_DW.UD_DSTATE = rtb_TSamp;
}

// Model initialize function
void Lateral_Acceleration_Control::initialize()
{
  // (no initialization code required)
}

// Model terminate function
void Lateral_Acceleration_Control::terminate()
{
  // (no terminate code required)
}

// Constructor
Lateral_Acceleration_Control::Lateral_Acceleration_Control() :
  Lateral_Acceleration_Control_DW(),
  Lateral_Acceleration_Control_M()
{
  // Currently there is no constructor body generated.
}

// Destructor
// Currently there is no destructor body generated.
Lateral_Acceleration_Control::~Lateral_Acceleration_Control() = default;

// Real-Time Model get method
Lateral_Acceleration_Control::RT_MODEL_Lateral_Acceleration_T
  * Lateral_Acceleration_Control::getRTM()
{
  return (&Lateral_Acceleration_Control_M);
}

//
// File trailer for generated code.
//
// [EOF]
//
