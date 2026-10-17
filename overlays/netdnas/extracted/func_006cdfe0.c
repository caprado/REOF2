void func_006cdfe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xc;                                                   // 0x006cdfe0: addiu $v0, $zero, 0xc
    if (a1 != v0) goto label_0x6cdffc;                          // 0x006cdfe4: bne $a1, $v0, 0x6cdffc
    a3 = 0;                                                     // 0x006cdfe8: move $a3, $zero
    v0 = *(int32_t*)(a0);                                       // 0x006cdfec: lw $v0, 0($a0)
    v1 = *(int32_t*)((v0) + 0x14);                              // 0x006cdff0: lw $v1, 0x14($v0)
    goto label_0x6ce000;                                        // 0x006cdff4: b 0x6ce000
    *(uint32_t*)(a2) = v1;                                      // 0x006cdff8: sw $v1, 0($a2)
label_0x6cdffc:
    a3 = 0x2722;                                                // 0x006cdffc: addiu $a3, $zero, 0x2722
label_0x6ce000:
    return;                                                     // 0x006ce000: jr $ra
    v0 = a3;                                                    // 0x006ce004: move $v0, $a3
}