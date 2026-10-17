void func_006bc8e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x300;                                           // 0x006bc8e8: addiu $sp, $sp, -0x300
    a2 = 0x200;                                                 // 0x006bc8ec: addiu $a2, $zero, 0x200
    *(uint64_t*)((sp) + 0x2c0) = s4;                            // 0x006bc8f0: sd $s4, 0x2c0($sp)
    a1 = sp;                                                    // 0x006bc8f4: move $a1, $sp
    s4 = a0;                                                    // 0x006bc8f8: move $s4, $a0
    *(uint64_t*)((sp) + 0x2b0) = s3;                            // 0x006bc8fc: sd $s3, 0x2b0($sp)
    *(uint64_t*)((sp) + 0x290) = s1;                            // 0x006bc900: sd $s1, 0x290($sp)
    *(uint64_t*)((sp) + 0x2f0) = ra;                            // 0x006bc904: sd $ra, 0x2f0($sp)
    s1 = 0;                                                     // 0x006bc908: move $s1, $zero
    *(uint64_t*)((sp) + 0x2e0) = s6;                            // 0x006bc90c: sd $s6, 0x2e0($sp)
    *(uint64_t*)((sp) + 0x2d0) = s5;                            // 0x006bc910: sd $s5, 0x2d0($sp)
    *(uint64_t*)((sp) + 0x2a0) = s2;                            // 0x006bc914: sd $s2, 0x2a0($sp)
    func_006fc8b8();  // 6fc8b8                                 // 0x006bc918: jal 0x6fc8b8
    *(uint64_t*)((sp) + 0x280) = s0;                            // 0x006bc91c: sd $s0, 0x280($sp)
    a0 = 0x71 << 16;                                            // 0x006bc920: lui $a0, 0x71
    a1 = sp;                                                    // 0x006bc924: move $a1, $sp
    func_00116508();  // 116508                                 // 0x006bc928: jal 0x116508
    a0 = 0x0070a2b0;  // a0 + -0x5d50                           // 0x006bc92c: addiu $a0, $a0, -0x5d50
    func_006fdce8();  // 6fdce8                                 // 0x006bc930: jal 0x6fdce8
    a0 = s4;                                                    // 0x006bc934: move $a0, $s4
    s3 = v0;                                                    // 0x006bc938: move $s3, $v0
    if (s3 <= 0) goto label_0x6bc9ac;                           // 0x006bc93c: blez $s3, 0x6bc9ac
    s6 = 0x71 << 16;                                            // 0x006bc940: lui $s6, 0x71
    s2 = sp + 0x200;                                            // 0x006bc944: addiu $s2, $sp, 0x200
    s5 = 0x71 << 16;                                            // 0x006bc948: lui $s5, 0x71
    a0 = s4;                                                    // 0x006bc94c: move $a0, $s4
label_0x6bc950:
    func_006fde00();  // 6fde00                                 // 0x006bc950: jal 0x6fde00
    a1 = s1;                                                    // 0x006bc954: move $a1, $s1
    s0 = v0;                                                    // 0x006bc958: move $s0, $v0
    func_00116508();  // 116508                                 // 0x006bc95c: jal 0x116508
    a0 = s6 + -0x5d40;                                          // 0x006bc960: addiu $a0, $s6, -0x5d40
    *(uint8_t*)((sp) + 0x200) = 0;                              // 0x006bc964: sb $zero, 0x200($sp)
    a0 = s0;                                                    // 0x006bc968: move $a0, $s0
    a1 = s2;                                                    // 0x006bc96c: move $a1, $s2
    func_006fb668();  // 6fb668                                 // 0x006bc970: jal 0x6fb668
    a2 = 0x80;                                                  // 0x006bc974: addiu $a2, $zero, 0x80
    func_006fb658();  // 6fb658                                 // 0x006bc978: jal 0x6fb658
    a0 = s0;                                                    // 0x006bc97c: move $a0, $s0
    if (v0 != 0) goto label_0x6bc990;                           // 0x006bc980: bnez $v0, 0x6bc990
    a0 = s5 + -0x5d38;                                          // 0x006bc984: addiu $a0, $s5, -0x5d38
    v0 = 0x71 << 16;                                            // 0x006bc988: lui $v0, 0x71
    v0 = 0x0070a2d0;  // v0 + -0x5d30                           // 0x006bc98c: addiu $v0, $v0, -0x5d30
label_0x6bc990:
    a2 = v0;                                                    // 0x006bc990: move $a2, $v0
    a1 = s2;                                                    // 0x006bc994: move $a1, $s2
    func_00116508();  // 116508                                 // 0x006bc998: jal 0x116508
    s1 = s1 + 1;                                                // 0x006bc99c: addiu $s1, $s1, 1
    v0 = (s1 < s3) ? 1 : 0;                                     // 0x006bc9a0: slt $v0, $s1, $s3
    if (v0 != 0) goto label_0x6bc950;                           // 0x006bc9a4: bnez $v0, 0x6bc950
    a0 = s4;                                                    // 0x006bc9a8: move $a0, $s4
label_0x6bc9ac:
    ra = *(int64_t*)((sp) + 0x2f0);                             // 0x006bc9ac: ld $ra, 0x2f0($sp)
    s6 = *(int64_t*)((sp) + 0x2e0);                             // 0x006bc9b0: ld $s6, 0x2e0($sp)
    s5 = *(int64_t*)((sp) + 0x2d0);                             // 0x006bc9b4: ld $s5, 0x2d0($sp)
    s4 = *(int64_t*)((sp) + 0x2c0);                             // 0x006bc9b8: ld $s4, 0x2c0($sp)
    s3 = *(int64_t*)((sp) + 0x2b0);                             // 0x006bc9bc: ld $s3, 0x2b0($sp)
    s2 = *(int64_t*)((sp) + 0x2a0);                             // 0x006bc9c0: ld $s2, 0x2a0($sp)
    s1 = *(int64_t*)((sp) + 0x290);                             // 0x006bc9c4: ld $s1, 0x290($sp)
    s0 = *(int64_t*)((sp) + 0x280);                             // 0x006bc9c8: ld $s0, 0x280($sp)
    return;                                                     // 0x006bc9cc: jr $ra
    sp = sp + 0x300;                                            // 0x006bc9d0: addiu $sp, $sp, 0x300
}