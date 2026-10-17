void func_0070d990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070d990: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0070d994: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070d998: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070d99c: sq $s0, 0($sp)
    func_0070f9b0();  // 70f9b0                                 // 0x0070d9a0: jal 0x70f9b0
    s0 = a0;                                                    // 0x0070d9a4: move $s0, $a0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070d9a8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070d9ac: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x70da40;                           // 0x0070d9b0: bnez $v1, 0x70da40
    /* nop */                                                   // 0x0070d9b4: nop 
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x0070d9b8: lbu $v0, 8($s0)
    at = 0x49 << 16;                                            // 0x0070d9bc: lui $at, 0x49
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x0070d9c0: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0070d9c4: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x0070d9c8: sb $v0, 0xbfd($s0)
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x0070d9cc: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x0070d9d0: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0070d9d4: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x70da08;                          // 0x0070d9d8: bne $s1, $v0, 0x70da08
    a0 = 1;                                                     // 0x0070d9dc: addiu $a0, $zero, 1
    v0 = *(int16_t*)((s0) + 0xd24);                             // 0x0070d9e0: lh $v0, 0xd24($s0)
    if (v0 > 0) goto label_0x70da04;                            // 0x0070d9e4: bgtz $v0, 0x70da04
    a0 = s0;                                                    // 0x0070d9e8: move $a0, $s0
    func_0070efd0();  // 70efd0                                 // 0x0070d9ec: jal 0x70efd0
    /* nop */                                                   // 0x0070d9f0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070d9f4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070d9f8: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x70da40;                           // 0x0070d9fc: bnez $v1, 0x70da40
    /* nop */                                                   // 0x0070da00: nop 
label_0x70da04:
    a0 = 1;                                                     // 0x0070da04: addiu $a0, $zero, 1
label_0x70da08:
    func_001ae5c0();  // 1ae5c0                                 // 0x0070da08: jal 0x1ae5c0
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0070da0c: sb $a0, 8($s0)
    v0 = v0 & 0xffff;                                           // 0x0070da10: andi $v0, $v0, 0xffff
    v1 = 0;                                                     // 0x0070da14: move $v1, $zero
    a0 = v0 & 7;                                                // 0x0070da18: andi $a0, $v0, 7
    v0 = 1;                                                     // 0x0070da1c: addiu $v0, $zero, 1
    if (a0 != 0) v1 = v0;                                       // 0x0070da20: movn $v1, $v0, $a0
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0070da24: sb $v1, 9($s0)
    a0 = s0;                                                    // 0x0070da28: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0070da2c: sb $zero, 0xa($s0)
    func_0070de90();  // 70de90                                 // 0x0070da30: jal 0x70de90
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0070da34: sb $zero, 0xb($s0)
    v1 = 1;                                                     // 0x0070da38: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0070da3c: sb $v1, 0xc54($s0)
label_0x70da40:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070da40: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070da44: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070da48: lq $s0, 0($sp)
    return;                                                     // 0x0070da4c: jr $ra
    sp = sp + 0x30;                                             // 0x0070da50: addiu $sp, $sp, 0x30
}