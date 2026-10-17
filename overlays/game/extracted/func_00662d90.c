void func_00662d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x00662d90: andi $a0, $a0, 0xff
    v1 = 0xff;                                                  // 0x00662d94: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x662db0;                          // 0x00662d98: beq $a0, $v1, 0x662db0
    at = (a0 < 4) ? 1 : 0;                                      // 0x00662d9c: slti $at, $a0, 4
    if (at == 0) goto label_0x662db0;                           // 0x00662da0: beqz $at, 0x662db0
    v1 = 0x0024afb0;  // gp-0x6140                              // 0x00662da4: addiu $v1, $gp, -0x6140
    v1 = v1 + a0;                                               // 0x00662da8: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = 0;                                        // 0x00662dac: sb $zero, 0($v1)
label_0x662db0:
    return;                                                     // 0x00662db0: jr $ra
}