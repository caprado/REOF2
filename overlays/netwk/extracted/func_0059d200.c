void func_0059d200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a2 & 0xffff;                                           // 0x0059d200: andi $v1, $a2, 0xffff
    v1 = v1 << 0xc;                                             // 0x0059d204: sll $v1, $v1, 0xc
    goto label_0x59d224;                                        // 0x0059d208: b 0x59d224
    a2 = v1 & 0xffff;                                           // 0x0059d20c: andi $a2, $v1, 0xffff
label_0x59d210:
    v1 = *(uint16_t*)(a0);                                      // 0x0059d210: lhu $v1, 0($a0)
    v1 = v1 & 0xfff;                                            // 0x0059d214: andi $v1, $v1, 0xfff
    v1 = v1 | a2;                                               // 0x0059d218: or $v1, $v1, $a2
    *(uint16_t*)(a0) = v1;                                      // 0x0059d21c: sh $v1, 0($a0)
    a0 = a0 + 2;                                                // 0x0059d220: addiu $a0, $a0, 2
label_0x59d224:
    v1 = a1;                                                    // 0x0059d224: move $v1, $a1
    if (v1 != 0) goto label_0x59d210;                           // 0x0059d228: bnez $v1, 0x59d210
    a1 = v1 + -1;                                               // 0x0059d22c: addiu $a1, $v1, -1
    return;                                                     // 0x0059d230: jr $ra
}