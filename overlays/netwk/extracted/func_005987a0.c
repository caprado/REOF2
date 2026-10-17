void func_005987a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x5987ec;                                        // 0x005987a0: b 0x5987ec
    v0 = a2;                                                    // 0x005987a4: move $v0, $a2
label_0x5987a8:
    a3 = *(int8_t*)(a0);                                        // 0x005987a8: lb $a3, 0($a0)
    v0 = *(uint8_t*)(a1);                                       // 0x005987ac: lbu $v0, 0($a1)
    v1 = a3 & 0xff;                                             // 0x005987b0: andi $v1, $a3, 0xff
    v0 = v1 - v0;                                               // 0x005987b4: subu $v0, $v1, $v0
    if (v0 == 0) goto label_0x5987c8;                           // 0x005987b8: beqz $v0, 0x5987c8
    /* nop */                                                   // 0x005987bc: nop 
    goto label_0x5987f8;                                        // 0x005987c0: b 0x5987f8
    /* nop */                                                   // 0x005987c4: nop 
label_0x5987c8:
    v0 = (int64_t)a3 << 0x38;                                   // 0x005987c8: dsll32 $v0, $a3, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005987cc: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x5987e0;                           // 0x005987d0: bnez $v0, 0x5987e0
    v0 = 0;                                                     // 0x005987d4: move $v0, $zero
    goto label_0x5987f8;                                        // 0x005987d8: b 0x5987f8
    /* nop */                                                   // 0x005987dc: nop 
label_0x5987e0:
    a0 = a0 + 1;                                                // 0x005987e0: addiu $a0, $a0, 1
    a1 = a1 + 1;                                                // 0x005987e4: addiu $a1, $a1, 1
    v0 = a2;                                                    // 0x005987e8: move $v0, $a2
label_0x5987ec:
    if (v0 != 0) goto label_0x5987a8;                           // 0x005987ec: bnez $v0, 0x5987a8
    a2 = v0 + -1;                                               // 0x005987f0: addiu $a2, $v0, -1
    v0 = 0;                                                     // 0x005987f4: move $v0, $zero
label_0x5987f8:
    return;                                                     // 0x005987f8: jr $ra
}