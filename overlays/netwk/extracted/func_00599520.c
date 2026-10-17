void func_00599520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x4f;                                                  // 0x00599520: addiu $a1, $zero, 0x4f
    a0 = 0x68 << 16;                                            // 0x00599524: lui $a0, 0x68
    a0 = 0x00680ce0;  // a0 + 0xce0                             // 0x00599528: addiu $a0, $a0, 0xce0
label_0x59952c:
    v1 = a1 << 2;                                               // 0x0059952c: sll $v1, $a1, 2
    v1 = a0 + v1;                                               // 0x00599530: addu $v1, $a0, $v1
    a1 = a1 + -1;                                               // 0x00599534: addiu $a1, $a1, -1
    *(uint32_t*)(v1) = 0;                                       // 0x00599538: sw $zero, 0($v1)
    /* nop */                                                   // 0x0059953c: nop 
    if (a1 >= 0) goto label_0x59952c;                           // 0x00599540: bgez $a1, 0x59952c
    /* nop */                                                   // 0x00599544: nop 
    return;                                                     // 0x00599548: jr $ra
}