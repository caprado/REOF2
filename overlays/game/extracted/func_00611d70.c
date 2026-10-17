void func_00611d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00611d70: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00611d74: sd $ra, 0x10($sp)
    v0 = sp + 0x80;                                             // 0x00611d78: addiu $v0, $sp, 0x80
    *(vec128_t*)(sp) = s0;                                      // 0x00611d7c: sq $s0, 0($sp)
    *(uint64_t*)((sp) + 0x28) = a0;                             // 0x00611d80: sd $a0, 0x28($sp)
    s0 = a2;                                                    // 0x00611d84: move $s0, $a2
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x00611d88: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x00611d8c: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00611d90: lwc1 $f0, 8($a1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00611d94: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00611d98: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00611d9c: swc1 $f0, 8($v0)
    a0 = *(int16_t*)((sp) + 0x28);                              // 0x00611da0: lh $a0, 0x28($sp)
    a1 = *(int16_t*)((sp) + 0x2a);                              // 0x00611da4: lh $a1, 0x2a($sp)
    a2 = *(int16_t*)((sp) + 0x2c);                              // 0x00611da8: lh $a2, 0x2c($sp)
    func_00343310();  // 343310                                 // 0x00611dac: jal 0x343310
    a3 = sp + 0x30;                                             // 0x00611db0: addiu $a3, $sp, 0x30
    a0 = sp + 0x70;                                             // 0x00611db4: addiu $a0, $sp, 0x70
    a1 = sp + 0x80;                                             // 0x00611db8: addiu $a1, $sp, 0x80
    func_00191780();  // 191780                                 // 0x00611dbc: jal 0x191780
    a2 = sp + 0x30;                                             // 0x00611dc0: addiu $a2, $sp, 0x30
    v1 = sp + 0x70;                                             // 0x00611dc4: addiu $v1, $sp, 0x70
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00611dc8: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00611dcc: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00611dd0: lwc1 $f0, 8($v1)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x00611dd4: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x00611dd8: swc1 $f1, 4($s0)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00611ddc: swc1 $f0, 8($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00611de0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00611de4: lq $s0, 0($sp)
    return;                                                     // 0x00611de8: jr $ra
    sp = sp + 0x90;                                             // 0x00611dec: addiu $sp, $sp, 0x90
}