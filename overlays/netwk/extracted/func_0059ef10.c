void func_0059ef10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x69 << 16;                                            // 0x0059ef10: lui $v1, 0x69
    a0 = a0 << 3;                                               // 0x0059ef14: sll $a0, $a0, 3
    v1 = 0x00695200;  // v1 + 0x5200                            // 0x0059ef18: addiu $v1, $v1, 0x5200
    v0 = 0;                                                     // 0x0059ef1c: move $v0, $zero
    goto label_0x59ef38;                                        // 0x0059ef20: b 0x59ef38
    a0 = v1 + a0;                                               // 0x0059ef24: addu $a0, $v1, $a0
label_0x59ef28:
    v1 = *(int32_t*)((a0) + 4);                                 // 0x0059ef28: lw $v1, 4($a0)
    a1 = a1 + -1;                                               // 0x0059ef2c: addiu $a1, $a1, -1
    v0 = v0 + v1;                                               // 0x0059ef30: addu $v0, $v0, $v1
    a0 = a0 + 8;                                                // 0x0059ef34: addiu $a0, $a0, 8
label_0x59ef38:
    /* nop */                                                   // 0x0059ef38: nop 
    if (a1 > 0) goto label_0x59ef28;                            // 0x0059ef3c: bgtz $a1, 0x59ef28
    /* nop */                                                   // 0x0059ef40: nop 
    return;                                                     // 0x0059ef44: jr $ra
}