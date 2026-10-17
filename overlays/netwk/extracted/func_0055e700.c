void func_0055e700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055e700: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x0055e704: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055e708: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055e70c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55e750;                           // 0x0055e710: bnez $v0, 0x55e750
    a0 = 0x22;                                                  // 0x0055e714: addiu $a0, $zero, 0x22
    a0 = 0x67 << 16;                                            // 0x0055e718: lui $a0, 0x67
    a1 = 0x67 << 16;                                            // 0x0055e71c: lui $a1, 0x67
    a0 = 0x0066a7e6;  // a0 + -0x581a                           // 0x0055e720: addiu $a0, $a0, -0x581a
    func_005582f0();  // 5582f0                                 // 0x0055e724: jal 0x5582f0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x0055e728: addiu $a1, $a1, 0x1c50
    a0 = 0x67 << 16;                                            // 0x0055e72c: lui $a0, 0x67
    a1 = v0;                                                    // 0x0055e730: move $a1, $v0
    func_005582f0();  // 5582f0                                 // 0x0055e734: jal 0x5582f0
    a0 = 0x0066a7e8;  // a0 + -0x5818                           // 0x0055e738: addiu $a0, $a0, -0x5818
    a0 = 0x67 << 16;                                            // 0x0055e73c: lui $a0, 0x67
    a1 = v0;                                                    // 0x0055e740: move $a1, $v0
    func_005582f0();  // 5582f0                                 // 0x0055e744: jal 0x5582f0
    a0 = 0x0066a7ea;  // a0 + -0x5816                           // 0x0055e748: addiu $a0, $a0, -0x5816
    a0 = 0x22;                                                  // 0x0055e74c: addiu $a0, $zero, 0x22
label_0x55e750:
    func_005578f0();  // 5578f0                                 // 0x0055e750: jal 0x5578f0
    /* nop */                                                   // 0x0055e754: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055e758: ld $ra, 0($sp)
    return;                                                     // 0x0055e75c: jr $ra
    sp = sp + 0x10;                                             // 0x0055e760: addiu $sp, $sp, 0x10
}