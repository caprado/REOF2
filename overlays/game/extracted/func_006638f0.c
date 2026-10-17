void func_006638f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x36 << 16;                                            // 0x006638f0: lui $v1, 0x36
    a3 = 0;                                                     // 0x006638f4: move $a3, $zero
    goto label_0x663948;                                        // 0x006638f8: b 0x663948
    v1 = 0x00362c70;  // v1 + 0x2c70                            // 0x006638fc: addiu $v1, $v1, 0x2c70
label_0x663900:
    v0 = a1 << 4;                                               // 0x00663900: sll $v0, $a1, 4
    v0 = v0 - a1;                                               // 0x00663904: subu $v0, $v0, $a1
    a2 = v0 << 3;                                               // 0x00663908: sll $a2, $v0, 3
    a1 = v1 + a2;                                               // 0x0066390c: addu $a1, $v1, $a2
    v0 = *(uint16_t*)((a1) + 4);                                // 0x00663910: lhu $v0, 4($a1)
    if (a0 != v0) goto label_0x663944;                          // 0x00663914: bne $a0, $v0, 0x663944
    v0 = a3 + 1;                                                // 0x00663918: addiu $v0, $a3, 1
    v0 = *(uint8_t*)((a1) + 3);                                 // 0x0066391c: lbu $v0, 3($a1)
    if (v0 != 0) goto label_0x663940;                           // 0x00663920: bnez $v0, 0x663940
    v0 = 0x36 << 16;                                            // 0x00663924: lui $v0, 0x36
    v0 = 0x00362c77;  // v0 + 0x2c77                            // 0x00663928: addiu $v0, $v0, 0x2c77
    v1 = v0 + a2;                                               // 0x0066392c: addu $v1, $v0, $a2
    v0 = *(uint8_t*)(v1);                                       // 0x00663930: lbu $v0, 0($v1)
    v0 = v0 & 0xfe;                                             // 0x00663934: andi $v0, $v0, 0xfe
    goto label_0x663958;                                        // 0x00663938: b 0x663958
    *(uint8_t*)(v1) = v0;                                       // 0x0066393c: sb $v0, 0($v1)
label_0x663940:
    v0 = a3 + 1;                                                // 0x00663940: addiu $v0, $a3, 1
label_0x663944:
    a3 = v0 & 0xff;                                             // 0x00663944: andi $a3, $v0, 0xff
label_0x663948:
    v0 = a3 & 0xff;                                             // 0x00663948: andi $v0, $a3, 0xff
    v0 = (v0 < 0x40) ? 1 : 0;                                   // 0x0066394c: slti $v0, $v0, 0x40
    if (v0 != 0) goto label_0x663900;                           // 0x00663950: bnez $v0, 0x663900
    a1 = a3 & 0xff;                                             // 0x00663954: andi $a1, $a3, 0xff
label_0x663958:
    return;                                                     // 0x00663958: jr $ra
    v0 = 0;                                                     // 0x0066395c: move $v0, $zero
}