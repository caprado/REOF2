void func_005b25f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 & 0xff;                                             // 0x005b25f0: andi $a1, $a1, 0xff
    goto label_0x5b2620;                                        // 0x005b25f4: b 0x5b2620
    v0 = 0;                                                     // 0x005b25f8: move $v0, $zero
label_0x5b25fc:
    v1 = v1 + v0;                                               // 0x005b25fc: addu $v1, $v1, $v0
    v1 = v1 << 4;                                               // 0x005b2600: sll $v1, $v1, 4
    v1 = a0 + v1;                                               // 0x005b2604: addu $v1, $a0, $v1
    v1 = *(int8_t*)(v1);                                        // 0x005b2608: lb $v1, 0($v1)
    if (v1 != 0) goto label_0x5b261c;                           // 0x005b260c: bnez $v1, 0x5b261c
    /* nop */                                                   // 0x005b2610: nop 
    goto label_0x5b2630;                                        // 0x005b2614: b 0x5b2630
    /* nop */                                                   // 0x005b2618: nop 
label_0x5b261c:
    v0 = v0 + 1;                                                // 0x005b261c: addiu $v0, $v0, 1
label_0x5b2620:
    v1 = (v0 < a1) ? 1 : 0;                                     // 0x005b2620: slt $v1, $v0, $a1
    if (v1 != 0) goto label_0x5b25fc;                           // 0x005b2624: bnez $v1, 0x5b25fc
    v1 = v0 << 1;                                               // 0x005b2628: sll $v1, $v0, 1
    v0 = -1;                                                    // 0x005b262c: addiu $v0, $zero, -1
label_0x5b2630:
    return;                                                     // 0x005b2630: jr $ra
}