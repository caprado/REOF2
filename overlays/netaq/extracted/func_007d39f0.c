void func_007d39f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0;                                                     // 0x007d39f0: move $v0, $zero
    a2 = 0;                                                     // 0x007d39f4: move $a2, $zero
    a1 = 0x7d << 16;                                            // 0x007d39f8: lui $a1, 0x7d
    a0 = 0xff;                                                  // 0x007d39fc: addiu $a0, $zero, 0xff
    a1 = 0x007d7680;  // a1 + 0x7680                            // 0x007d3a00: addiu $a1, $a1, 0x7680
    v1 = a2 << 1;                                               // 0x007d3a04: sll $v1, $a2, 1
label_0x7d3a08:
    v1 = v1 + a2;                                               // 0x007d3a08: addu $v1, $v1, $a2
    v1 = a1 + v1;                                               // 0x007d3a0c: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x007d3a10: lbu $v1, 0($v1)
    if (v1 == a0) goto label_0x7d3a20;                          // 0x007d3a14: beq $v1, $a0, 0x7d3a20
    /* nop */                                                   // 0x007d3a18: nop 
    v0 = v0 + 1;                                                // 0x007d3a1c: addiu $v0, $v0, 1
label_0x7d3a20:
    a2 = a2 + 1;                                                // 0x007d3a20: addiu $a2, $a2, 1
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x007d3a24: slti $v1, $a2, 4
    if (v1 != 0) goto label_0x7d3a08;                           // 0x007d3a28: bnez $v1, 0x7d3a08
    v1 = a2 << 1;                                               // 0x007d3a2c: sll $v1, $a2, 1
    return;                                                     // 0x007d3a30: jr $ra
}