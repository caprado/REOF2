void func_00576610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x576630;                                        // 0x00576610: b 0x576630
    v1 = 0x2f;                                                  // 0x00576614: addiu $v1, $zero, 0x2f
label_0x576618:
    v0 = *(int8_t*)(a0);                                        // 0x00576618: lb $v0, 0($a0)
    if (v0 != v1) goto label_0x57662c;                          // 0x0057661c: bne $v0, $v1, 0x57662c
    v0 = a0;                                                    // 0x00576620: move $v0, $a0
    goto label_0x57663c;                                        // 0x00576624: b 0x57663c
    /* nop */                                                   // 0x00576628: nop 
label_0x57662c:
    a0 = a0 + 1;                                                // 0x0057662c: addiu $a0, $a0, 1
label_0x576630:
    v0 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x00576630: sltu $v0, $a0, $a1
    if (v0 != 0) goto label_0x576618;                           // 0x00576634: bnez $v0, 0x576618
    v0 = 0;                                                     // 0x00576638: move $v0, $zero
label_0x57663c:
    return;                                                     // 0x0057663c: jr $ra
}