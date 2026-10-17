void func_005ac720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0;                                                     // 0x005ac720: move $v0, $zero
    v1 = a0 + -1;                                               // 0x005ac724: addiu $v1, $a0, -1
    a2 = 0x36 << 16;                                            // 0x005ac728: lui $a2, 0x36
    a2 = 0x0035a080;  // a2 + -0x5f80                           // 0x005ac72c: addiu $a2, $a2, -0x5f80
    a0 = 0x3e7;                                                 // 0x005ac730: addiu $a0, $zero, 0x3e7
label_0x5ac734:
    a1 = v0 << 1;                                               // 0x005ac734: sll $a1, $v0, 1
    a1 = a1 + v0;                                               // 0x005ac738: addu $a1, $a1, $v0
    a1 = a1 << 2;                                               // 0x005ac73c: sll $a1, $a1, 2
    a1 = a2 + a1;                                               // 0x005ac740: addu $a1, $a2, $a1
    a1 = *(uint16_t*)(a1);                                      // 0x005ac744: lhu $a1, 0($a1)
    if (a1 != a0) goto label_0x5ac758;                          // 0x005ac748: bne $a1, $a0, 0x5ac758
    /* nop */                                                   // 0x005ac74c: nop 
    goto label_0x5ac768;                                        // 0x005ac750: b 0x5ac768
    v0 = -1;                                                    // 0x005ac754: addiu $v0, $zero, -1
label_0x5ac758:
    if (v1 == a1) goto label_0x5ac768;                          // 0x005ac758: beq $v1, $a1, 0x5ac768
    /* nop */                                                   // 0x005ac75c: nop 
    goto label_0x5ac734;                                        // 0x005ac760: b 0x5ac734
    v0 = v0 + 1;                                                // 0x005ac764: addiu $v0, $v0, 1
label_0x5ac768:
    return;                                                     // 0x005ac768: jr $ra
}