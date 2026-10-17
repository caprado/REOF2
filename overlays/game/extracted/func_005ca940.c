void func_005ca940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xff;                                             // 0x005ca940: andi $v0, $a0, 0xff
    v1 = 0x72 << 16;                                            // 0x005ca944: lui $v1, 0x72
    a0 = v0 << 3;                                               // 0x005ca948: sll $a0, $v0, 3
    v1 = 0x0071ac60;  // v1 + -0x53a0                           // 0x005ca94c: addiu $v1, $v1, -0x53a0
    a1 = a1 & 0xff;                                             // 0x005ca950: andi $a1, $a1, 0xff
    v0 = 0;                                                     // 0x005ca954: move $v0, $zero
    a2 = 0;                                                     // 0x005ca958: move $a2, $zero
    a0 = v1 + a0;                                               // 0x005ca95c: addu $a0, $v1, $a0
label_0x5ca960:
    v1 = a2 & 0xff;                                             // 0x005ca960: andi $v1, $a2, 0xff
    v1 = a0 + v1;                                               // 0x005ca964: addu $v1, $a0, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x005ca968: lbu $v1, 0($v1)
    if (a1 != v1) goto label_0x5ca978;                          // 0x005ca96c: bne $a1, $v1, 0x5ca978
    v1 = a2 + 1;                                                // 0x005ca970: addiu $v1, $a2, 1
    v0 = 1;                                                     // 0x005ca974: daddiu $v0, $zero, 1
label_0x5ca978:
    a2 = v1 & 0xff;                                             // 0x005ca978: andi $a2, $v1, 0xff
    v1 = (a2 < 8) ? 1 : 0;                                      // 0x005ca97c: slti $v1, $a2, 8
    if (v1 != 0) goto label_0x5ca960;                           // 0x005ca980: bnez $v1, 0x5ca960
    /* nop */                                                   // 0x005ca984: nop 
    return;                                                     // 0x005ca988: jr $ra
}