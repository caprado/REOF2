void func_006daae8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006daae8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006daaec: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006daaf0: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006daaf4: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006daaf8: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006daafc: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006dab00: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006dab04: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006dab08: sd $ra, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006dab0c: sd $s5, 0x50($sp)
    func_006d4258();  // 6d4258                                 // 0x006dab10: jal 0x6d4258
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006dab14: sd $s4, 0x40($sp)
    s0 = v0;                                                    // 0x006dab18: move $s0, $v0
    if (s0 != 0) goto label_0x6dab2c;                           // 0x006dab1c: bnez $s0, 0x6dab2c
    s5 = 0x1f << 16;                                            // 0x006dab20: lui $s5, 0x1f
    v0 = 0x71 << 16;                                            // 0x006dab24: lui $v0, 0x71
    s0 = 0x0070c2a8;  // v0 + -0x3d58                           // 0x006dab28: addiu $s0, $v0, -0x3d58
label_0x6dab2c:
    s4 = 0x71 << 16;                                            // 0x006dab2c: lui $s4, 0x71
    a0 = s1;                                                    // 0x006dab30: move $a0, $s1
    /* nop */                                                   // 0x006dab34: nop 
label_0x6dab38:
    a1 = s2;                                                    // 0x006dab38: move $a1, $s2
    a2 = s0;                                                    // 0x006dab3c: move $a2, $s0
    func_006d4270();  // 6d4270                                 // 0x006dab40: jal 0x6d4270
    a3 = s3;                                                    // 0x006dab44: move $a3, $s3
    if (v0 == 0) goto label_0x6dab7c;                           // 0x006dab48: beqz $v0, 0x6dab7c
    a0 = 9;                                                     // 0x006dab4c: addiu $a0, $zero, 9
    a1 = 0x77;                                                  // 0x006dab50: addiu $a1, $zero, 0x77
    a2 = 0x6d;                                                  // 0x006dab54: addiu $a2, $zero, 0x6d
    a3 = 0;                                                     // 0x006dab58: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006dab5c: jal 0x6d3230
    t0 = 0;                                                     // 0x006dab60: move $t0, $zero
    a0 = s1;                                                    // 0x006dab64: move $a0, $s1
    a2 = s2;                                                    // 0x006dab68: move $a2, $s2
    func_00107c70();  // 107c70                                 // 0x006dab6c: jal 0x107c70
    a1 = 0;                                                     // 0x006dab70: move $a1, $zero
    goto label_0x6dabb0;                                        // 0x006dab74: b 0x6dabb0
    v0 = -1;                                                    // 0x006dab78: addiu $v0, $zero, -1
label_0x6dab7c:
    func_0010ae00();  // 10ae00                                 // 0x006dab7c: jal 0x10ae00
    a0 = s1;                                                    // 0x006dab80: move $a0, $s1
    v1 = v0;                                                    // 0x006dab84: move $v1, $v0
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x006dab88: slti $v0, $v1, 4
    if (v0 == 0) goto label_0x6dabac;                           // 0x006dab8c: beqz $v0, 0x6dabac
    v0 = *(int32_t*)((s5) + -0x210);                            // 0x006dab90: lw $v0, -0x210($s5)
    a1 = s4 + -0x3d40;                                          // 0x006dab94: addiu $a1, $s4, -0x3d40
    a2 = 4;                                                     // 0x006dab98: addiu $a2, $zero, 4
    func_00105768();  // 105768                                 // 0x006dab9c: jal 0x105768
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006daba0: lw $a0, 0xc($v0)
    goto label_0x6dab38;                                        // 0x006daba4: b 0x6dab38
    a0 = s1;                                                    // 0x006daba8: move $a0, $s1
label_0x6dabac:
    v0 = v1;                                                    // 0x006dabac: move $v0, $v1
label_0x6dabb0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006dabb0: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006dabb4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006dabb8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006dabbc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006dabc0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dabc4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dabc8: ld $s0, 0($sp)
    return;                                                     // 0x006dabcc: jr $ra
    sp = sp + 0x70;                                             // 0x006dabd0: addiu $sp, $sp, 0x70
}