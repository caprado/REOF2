void func_005bc540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x6a << 16;                                            // 0x005bc540: lui $a0, 0x6a
    a1 = 0;                                                     // 0x005bc544: move $a1, $zero
    goto label_0x5bc574;                                        // 0x005bc548: b 0x5bc574
    a0 = 0x006a7300;  // a0 + 0x7300                            // 0x005bc54c: addiu $a0, $a0, 0x7300
label_0x5bc550:
    v0 = v0 + a1;                                               // 0x005bc550: addu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x005bc554: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x005bc558: addu $v0, $a0, $v0
    v1 = *(int32_t*)(v0);                                       // 0x005bc55c: lw $v1, 0($v0)
    if (v1 != 0) goto label_0x5bc570;                           // 0x005bc560: bnez $v1, 0x5bc570
    /* nop */                                                   // 0x005bc564: nop 
    goto label_0x5bc584;                                        // 0x005bc568: b 0x5bc584
    /* nop */                                                   // 0x005bc56c: nop 
label_0x5bc570:
    a1 = a1 + 1;                                                // 0x005bc570: addiu $a1, $a1, 1
label_0x5bc574:
    v0 = (a1 < 0x40) ? 1 : 0;                                   // 0x005bc574: slti $v0, $a1, 0x40
    if (v0 != 0) goto label_0x5bc550;                           // 0x005bc578: bnez $v0, 0x5bc550
    v0 = a1 << 1;                                               // 0x005bc57c: sll $v0, $a1, 1
    v0 = 0;                                                     // 0x005bc580: move $v0, $zero
label_0x5bc584:
    return;                                                     // 0x005bc584: jr $ra
}