void func_0057b9f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0057b9f0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057b9f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057b9f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057b9fc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0057ba00: move $s1, $a0
    func_001afb50();  // 1afb50                                 // 0x0057ba04: jal 0x1afb50
    s0 = a1;                                                    // 0x0057ba08: move $s0, $a1
    a0 = 1;                                                     // 0x0057ba0c: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x57ba78;                          // 0x0057ba10: bne $v0, $a0, 0x57ba78
    /* nop */                                                   // 0x0057ba14: nop 
    v1 = *(uint8_t*)((s1) + 0x2b);                              // 0x0057ba18: lbu $v1, 0x2b($s1)
    if (v1 == a0) goto label_0x57bab8;                          // 0x0057ba1c: beq $v1, $a0, 0x57bab8
    v1 = 0x35;                                                  // 0x0057ba20: addiu $v1, $zero, 0x35
    at = 0x76 << 16;                                            // 0x0057ba24: lui $at, 0x76
    g_00760600 = v1;  // Global at 0x00760600                   // 0x0057ba28: sb $v1, 0x600($at)
    a1 = 0x76 << 16;                                            // 0x0057ba2c: lui $a1, 0x76
    v0 = 0xc;                                                   // 0x0057ba30: addiu $v0, $zero, 0xc
    at = 0x76 << 16;                                            // 0x0057ba34: lui $at, 0x76
    g_00760601 = v0;  // Global at 0x00760601                   // 0x0057ba38: sb $v0, 0x601($at)
    a0 = s0;                                                    // 0x0057ba3c: move $a0, $s0
    v0 = *(uint8_t*)(s1);                                       // 0x0057ba40: lbu $v0, 0($s1)
    at = 0x76 << 16;                                            // 0x0057ba44: lui $at, 0x76
    a1 = 0x00760604;  // a1 + 0x604                             // 0x0057ba48: addiu $a1, $a1, 0x604
    a2 = 0;                                                     // 0x0057ba4c: move $a2, $zero
    a3 = sp + 0x3f;                                             // 0x0057ba50: addiu $a3, $sp, 0x3f
    g_00760603 = v0;  // Global at 0x00760603                   // 0x0057ba54: sb $v0, 0x603($at)
    func_006f01d0();  // 6f01d0                                 // 0x0057ba58: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x0057ba5c: sb $zero, 0x3f($sp)
    a1 = 0x76 << 16;                                            // 0x0057ba60: lui $a1, 0x76
    a0 = 8;                                                     // 0x0057ba64: addiu $a0, $zero, 8
    a1 = 0x00760600;  // a1 + 0x600                             // 0x0057ba68: addiu $a1, $a1, 0x600
    a2 = 0;                                                     // 0x0057ba6c: move $a2, $zero
    func_001af640();  // 1af640                                 // 0x0057ba70: jal 0x1af640
    a3 = 4;                                                     // 0x0057ba74: addiu $a3, $zero, 4
label_0x57ba78:
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x0057ba78: lwc1 $f0, 0($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057ba7c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057ba80: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057ba84: nop 
    *(uint32_t*)((s1) + 0x10) = v1;                             // 0x0057ba88: sw $v1, 0x10($s1)
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x0057ba8c: lwc1 $f0, 4($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057ba90: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057ba94: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057ba98: nop 
    *(uint32_t*)((s1) + 0x14) = v1;                             // 0x0057ba9c: sw $v1, 0x14($s1)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x0057baa0: lwc1 $f0, 8($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057baa4: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057baa8: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057baac: nop 
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x0057bab0: sw $v1, 0x18($s1)
    *(uint8_t*)((s1) + 0x39) = 0;                               // 0x0057bab4: sb $zero, 0x39($s1)
label_0x57bab8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057bab8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057babc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057bac0: lq $s0, 0($sp)
    return;                                                     // 0x0057bac4: jr $ra
    sp = sp + 0x40;                                             // 0x0057bac8: addiu $sp, $sp, 0x40
}