void func_005be2d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)(a0);                                      // 0x005be2d0: lhu $v1, 0($a0)
    v0 = 0x4d42;                                                // 0x005be2d4: addiu $v0, $zero, 0x4d42
    if (v1 == v0) goto label_0x5be2e8;                          // 0x005be2d8: beq $v1, $v0, 0x5be2e8
    v0 = 0;                                                     // 0x005be2dc: move $v0, $zero
    goto label_0x5be2fc;                                        // 0x005be2e0: b 0x5be2fc
    /* nop */                                                   // 0x005be2e4: nop 
label_0x5be2e8:
    v0 = *(uint16_t*)((a0) + 0xc);                              // 0x005be2e8: lhu $v0, 0xc($a0)
    v1 = *(uint16_t*)((a0) + 0xa);                              // 0x005be2ec: lhu $v1, 0xa($a0)
    v0 = v0 << 0x10;                                            // 0x005be2f0: sll $v0, $v0, 0x10
    v0 = v1 | v0;                                               // 0x005be2f4: or $v0, $v1, $v0
    v0 = a0 + v0;                                               // 0x005be2f8: addu $v0, $a0, $v0
label_0x5be2fc:
    return;                                                     // 0x005be2fc: jr $ra
}