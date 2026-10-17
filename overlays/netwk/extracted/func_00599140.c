void func_00599140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x7f;                                                  // 0x00599140: addiu $a1, $zero, 0x7f
    a0 = 0x68 << 16;                                            // 0x00599144: lui $a0, 0x68
    a0 = 0x0067ac60;  // a0 + -0x53a0                           // 0x00599148: addiu $a0, $a0, -0x53a0
label_0x59914c:
    v1 = a1 << 3;                                               // 0x0059914c: sll $v1, $a1, 3
    v1 = a0 + v1;                                               // 0x00599150: addu $v1, $a0, $v1
    a1 = a1 + -1;                                               // 0x00599154: addiu $a1, $a1, -1
    *(uint8_t*)(v1) = 0;                                        // 0x00599158: sb $zero, 0($v1)
    /* nop */                                                   // 0x0059915c: nop 
    if (a1 >= 0) goto label_0x59914c;                           // 0x00599160: bgez $a1, 0x59914c
    /* nop */                                                   // 0x00599164: nop 
    return;                                                     // 0x00599168: jr $ra
}