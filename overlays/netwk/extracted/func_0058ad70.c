void func_0058ad70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058ad70: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058ad74: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058ad78: sq $s0, 0($sp)
    func_0058e050();  // 58e050                                 // 0x0058ad7c: jal 0x58e050
    s0 = a0;                                                    // 0x0058ad80: move $s0, $a0
    if (v0 != 0) goto label_0x58adf0;                           // 0x0058ad84: bnez $v0, 0x58adf0
    /* nop */                                                   // 0x0058ad88: nop 
    v0 = 2;                                                     // 0x0058ad8c: addiu $v0, $zero, 2
    if (s0 == v0) goto label_0x58ade8;                          // 0x0058ad90: beq $s0, $v0, 0x58ade8
    a0 = 1;                                                     // 0x0058ad94: addiu $a0, $zero, 1
    v0 = 1;                                                     // 0x0058ad98: addiu $v0, $zero, 1
    if (s0 == v0) goto label_0x58add8;                          // 0x0058ad9c: beq $s0, $v0, 0x58add8
    a0 = 0;                                                     // 0x0058ada0: move $a0, $zero
    if (s0 == 0) goto label_0x58adb4;                           // 0x0058ada4: beqz $s0, 0x58adb4
    a0 = 0;                                                     // 0x0058ada8: move $a0, $zero
    goto label_0x58adf4;                                        // 0x0058adac: b 0x58adf4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058adb0: ld $ra, 0x10($sp)
label_0x58adb4:
    func_0058d650();  // 58d650                                 // 0x0058adb4: jal 0x58d650
    /* nop */                                                   // 0x0058adb8: nop 
    func_0058d660();  // 58d660                                 // 0x0058adbc: jal 0x58d660
    /* nop */                                                   // 0x0058adc0: nop 
    at = 0x6b << 16;                                            // 0x0058adc4: lui $at, 0x6b
    func_001a9080();  // 1a9080                                 // 0x0058adc8: jal 0x1a9080
    g_006ae24c = 0;  // Global at 0x006ae24c                    // 0x0058adcc: sw $zero, -0x1db4($at)
    goto label_0x58adf0;                                        // 0x0058add0: b 0x58adf0
    /* nop */                                                   // 0x0058add4: nop 
label_0x58add8:
    func_001a9030();  // 1a9030                                 // 0x0058add8: jal 0x1a9030
    /* nop */                                                   // 0x0058addc: nop 
    goto label_0x58adf0;                                        // 0x0058ade0: b 0x58adf0
    /* nop */                                                   // 0x0058ade4: nop 
label_0x58ade8:
    func_001a9030();  // 1a9030                                 // 0x0058ade8: jal 0x1a9030
    /* nop */                                                   // 0x0058adec: nop 
label_0x58adf0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058adf0: ld $ra, 0x10($sp)
label_0x58adf4:
    v0 = 1;                                                     // 0x0058adf4: addiu $v0, $zero, 1
    s0 = *(vec128_t*)(sp);                                      // 0x0058adf8: lq $s0, 0($sp)
    return;                                                     // 0x0058adfc: jr $ra
    sp = sp + 0x20;                                             // 0x0058ae00: addiu $sp, $sp, 0x20
}