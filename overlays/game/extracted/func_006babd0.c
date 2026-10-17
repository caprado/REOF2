void func_006babd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x36 << 16;                                            // 0x006babd0: lui $a2, 0x36
    v0 = 0;                                                     // 0x006babd4: move $v0, $zero
    a2 = 0x0035a080;  // a2 + -0x5f80                           // 0x006babd8: addiu $a2, $a2, -0x5f80
    v1 = 0x3e7;                                                 // 0x006babdc: addiu $v1, $zero, 0x3e7
label_0x6babe0:
    a1 = *(uint16_t*)(a2);                                      // 0x006babe0: lhu $a1, 0($a2)
    if (a1 != v1) goto label_0x6babf4;                          // 0x006babe4: bne $a1, $v1, 0x6babf4
    /* nop */                                                   // 0x006babe8: nop 
    goto label_0x6bac10;                                        // 0x006babec: b 0x6bac10
    v0 = -1;                                                    // 0x006babf0: addiu $v0, $zero, -1
label_0x6babf4:
    if (a1 != a0) goto label_0x6bac04;                          // 0x006babf4: bne $a1, $a0, 0x6bac04
    /* nop */                                                   // 0x006babf8: nop 
    goto label_0x6bac10;                                        // 0x006babfc: b 0x6bac10
    /* nop */                                                   // 0x006bac00: nop 
label_0x6bac04:
    a2 = a2 + 0xc;                                              // 0x006bac04: addiu $a2, $a2, 0xc
    goto label_0x6babe0;                                        // 0x006bac08: b 0x6babe0
    v0 = v0 + 1;                                                // 0x006bac0c: addiu $v0, $v0, 1
label_0x6bac10:
    return;                                                     // 0x006bac10: jr $ra
}