void func_00662d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0;                                                     // 0x00662d40: move $v0, $zero
    goto label_0x662d6c;                                        // 0x00662d44: b 0x662d6c
    a0 = 0x0024afb0;  // gp-0x6140                              // 0x00662d48: addiu $a0, $gp, -0x6140
label_0x662d4c:
    a1 = a0 + v1;                                               // 0x00662d4c: addu $a1, $a0, $v1
    v1 = *(uint8_t*)(a1);                                       // 0x00662d50: lbu $v1, 0($a1)
    if (v1 != 0) goto label_0x662d64;                           // 0x00662d54: bnez $v1, 0x662d64
    v1 = 1;                                                     // 0x00662d58: addiu $v1, $zero, 1
    goto label_0x662d80;                                        // 0x00662d5c: b 0x662d80
    *(uint8_t*)(a1) = v1;                                       // 0x00662d60: sb $v1, 0($a1)
label_0x662d64:
    v0 = v0 + 1;                                                // 0x00662d64: addiu $v0, $v0, 1
    v0 = v0 & 0xff;                                             // 0x00662d68: andi $v0, $v0, 0xff
label_0x662d6c:
    v1 = v0 & 0xff;                                             // 0x00662d6c: andi $v1, $v0, 0xff
    v1 = (v1 < 4) ? 1 : 0;                                      // 0x00662d70: slti $v1, $v1, 4
    if (v1 != 0) goto label_0x662d4c;                           // 0x00662d74: bnez $v1, 0x662d4c
    v1 = v0 & 0xff;                                             // 0x00662d78: andi $v1, $v0, 0xff
    v0 = 0xff;                                                  // 0x00662d7c: addiu $v0, $zero, 0xff
label_0x662d80:
    return;                                                     // 0x00662d80: jr $ra
}