void func_00615cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x615d20;                           // 0x00615cb0: beqz $a1, 0x615d20
    /* nop */                                                   // 0x00615cb4: nop 
    a0 = *(uint8_t*)((a0) + 0x2b);                              // 0x00615cb8: lbu $a0, 0x2b($a0)
    v1 = 1;                                                     // 0x00615cbc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x615d20;                          // 0x00615cc0: beq $a0, $v1, 0x615d20
    a1 = t0 & 0xff;                                             // 0x00615cc4: andi $a1, $t0, 0xff
    v1 = 0xff;                                                  // 0x00615cc8: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x615cdc;                          // 0x00615ccc: beq $a1, $v1, 0x615cdc
    a0 = t1 & 0xff;                                             // 0x00615cd0: andi $a0, $t1, 0xff
    goto label_0x615ce8;                                        // 0x00615cd4: b 0x615ce8
    v1 = a1 & 0xff;                                             // 0x00615cd8: andi $v1, $a1, 0xff
label_0x615cdc:
    a1 = a2 & 0xff;                                             // 0x00615cdc: andi $a1, $a2, 0xff
    a0 = a3 & 0xff;                                             // 0x00615ce0: andi $a0, $a3, 0xff
    v1 = a1 & 0xff;                                             // 0x00615ce4: andi $v1, $a1, 0xff
label_0x615ce8:
    if (v1 != 0) goto label_0x615d20;                           // 0x00615ce8: bnez $v1, 0x615d20
    v1 = 0x49 << 16;                                            // 0x00615cec: lui $v1, 0x49
    a0 = a0 & 0xff;                                             // 0x00615cf0: andi $a0, $a0, 0xff
    v1 = 0x0049010c;  // v1 + 0x10c                             // 0x00615cf4: addiu $v1, $v1, 0x10c
    a0 = v1 + a0;                                               // 0x00615cf8: addu $a0, $v1, $a0
    v1 = *(uint8_t*)(a0);                                       // 0x00615cfc: lbu $v1, 0($a0)
    v1 = v1 + 1;                                                // 0x00615d00: addiu $v1, $v1, 1
    *(uint8_t*)(a0) = v1;                                       // 0x00615d04: sb $v1, 0($a0)
    v1 = v1 & 0xff;                                             // 0x00615d08: andi $v1, $v1, 0xff
    v1 = (v1 < 0x64) ? 1 : 0;                                   // 0x00615d0c: slti $v1, $v1, 0x64
    if (v1 != 0) goto label_0x615d20;                           // 0x00615d10: bnez $v1, 0x615d20
    /* nop */                                                   // 0x00615d14: nop 
    v1 = 0x64;                                                  // 0x00615d18: addiu $v1, $zero, 0x64
    *(uint8_t*)(a0) = v1;                                       // 0x00615d1c: sb $v1, 0($a0)
label_0x615d20:
    return;                                                     // 0x00615d20: jr $ra
}