
#ifdef GET_PIPEALTER_MAP
{Xtensa::ADDI, Xtensa::ADDI_A},
{Xtensa::ADDMI, Xtensa::ADDMI_A},
{Xtensa::MOV_N, Xtensa::MOV_A},
{Xtensa::ADD, Xtensa::ADD_A},
{Xtensa::ADDX2, Xtensa::ADDX2_A},
{Xtensa::ADDX4, Xtensa::ADDX4_A},
{Xtensa::ADDX8, Xtensa::ADDX8_A},
{Xtensa::SUB, Xtensa::SUB_A},
{Xtensa::ADDI, Xtensa::ADDI_A},
{Xtensa::ADDMI, Xtensa::ADDMI_A},
{Xtensa::MOV_N, Xtensa::MOV_A},
{Xtensa::ADD, Xtensa::ADD_A},
{Xtensa::ADDX2, Xtensa::ADDX2_A},
{Xtensa::ADDX4, Xtensa::ADDX4_A},
{Xtensa::ADDX8, Xtensa::ADDX8_A},
{Xtensa::SUB, Xtensa::SUB_A},
{Xtensa::MOVE_AR, Xtensa::MOV_A},
{Xtensa::ADD_N_GENERIC, Xtensa::ADD_A},
{Xtensa::ADDI_N_GENERIC, Xtensa::ADDI_A}
#undef GET_PIPEALTER_MAP
#endif // GET_PIPEALTER_MAP

#ifdef GET_PIPEALTER_REVERSE_MAP
{Xtensa::ADDI_A, Xtensa::ADDI},
{Xtensa::ADDMI_A, Xtensa::ADDMI},
{Xtensa::MOV_A, Xtensa::MOV_N},
{Xtensa::ADD_A, Xtensa::ADD},
{Xtensa::ADDX2_A, Xtensa::ADDX2},
{Xtensa::ADDX4_A, Xtensa::ADDX4},
{Xtensa::ADDX8_A, Xtensa::ADDX8},
{Xtensa::SUB_A, Xtensa::SUB},
{Xtensa::ADDI_A, Xtensa::ADDI},
{Xtensa::ADDMI_A, Xtensa::ADDMI},
{Xtensa::MOV_A, Xtensa::MOV_N},
{Xtensa::ADD_A, Xtensa::ADD},
{Xtensa::ADDX2_A, Xtensa::ADDX2},
{Xtensa::ADDX4_A, Xtensa::ADDX4},
{Xtensa::ADDX8_A, Xtensa::ADDX8},
{Xtensa::SUB_A, Xtensa::SUB},
{Xtensa::MOV_A, Xtensa::MOVE_AR}
#undef GET_PIPEALTER_REVERSE_MAP
#endif // GET_PIPEALTER_REVERSE_MAP

#ifdef GET_A_STAGE
0
#undef GET_A_STAGE
#endif // GET_A_STAGE

#ifdef GET_E_STAGE
3
#undef GET_E_STAGE
#endif // GET_E_STAGE
