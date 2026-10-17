void func_00348320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00348320: addiu $sp, $sp, -0x50
    v0 = a0;                                                    // 0x00348324: move $v0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00348328: sd $ra, 0($sp)
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0034832c: lwc1 $f12, 0($v0)
    FPU_F13 = *(float*)((v0) + 4);  // Load float               // 0x00348330: lwc1 $f13, 4($v0)
    FPU_F14 = *(float*)((v0) + 8);  // Load float               // 0x00348334: lwc1 $f14, 8($v0)
    func_0018fcc0();  // 18fcc0                                 // 0x00348338: jal 0x18fcc0
    a0 = sp + 0x10;                                             // 0x0034833c: addiu $a0, $sp, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00348340: mtc1 $zero, $f12
    a0 = sp + 0x10;                                             // 0x00348344: addiu $a0, $sp, 0x10
    FPU_F13 = FPU_F12;                                          // 0x00348348: mov.s $f13, $f12
    func_00190080();  // 190080                                 // 0x0034834c: jal 0x190080
    FPU_F14 = FPU_F12;                                          // 0x00348350: mov.s $f14, $f12
    a1 = sp + 0x10;                                             // 0x00348354: addiu $a1, $sp, 0x10
    func_001aefd0();  // 1aefd0                                 // 0x00348358: jal 0x1aefd0
    a0 = 0x19;                                                  // 0x0034835c: addiu $a0, $zero, 0x19
    ra = *(int64_t*)(sp);                                       // 0x00348360: ld $ra, 0($sp)
    return;                                                     // 0x00348364: jr $ra
    sp = sp + 0x50;                                             // 0x00348368: addiu $sp, $sp, 0x50
}