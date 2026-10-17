void func_00576450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x3f;                                                  // 0x00576450: addiu $v1, $zero, 0x3f
    goto label_0x576460;                                        // 0x00576454: b 0x576460
    v0 = 0x23;                                                  // 0x00576458: addiu $v0, $zero, 0x23
label_0x57645c:
    a0 = a0 + 1;                                                // 0x0057645c: addiu $a0, $a0, 1
label_0x576460:
    a1 = *(int8_t*)(a0);                                        // 0x00576460: lb $a1, 0($a0)
    if (a1 == 0) goto label_0x57647c;                           // 0x00576464: beqz $a1, 0x57647c
    /* nop */                                                   // 0x00576468: nop 
    if (a1 == v1) goto label_0x57647c;                          // 0x0057646c: beq $a1, $v1, 0x57647c
    /* nop */                                                   // 0x00576470: nop 
    if (a1 != v0) goto label_0x57645c;                          // 0x00576474: bne $a1, $v0, 0x57645c
    /* nop */                                                   // 0x00576478: nop 
label_0x57647c:
    return;                                                     // 0x0057647c: jr $ra
    v0 = a0;                                                    // 0x00576480: move $v0, $a0
}