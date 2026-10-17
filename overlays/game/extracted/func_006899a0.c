void func_006899a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006899a0: addiu $sp, $sp, -0x10
    a0 = 0x76 << 16;                                            // 0x006899a4: lui $a0, 0x76
    a1 = 0x39 << 16;                                            // 0x006899a8: lui $a1, 0x39
    *(uint64_t*)(sp) = ra;                                      // 0x006899ac: sd $ra, 0($sp)
    a0 = 0x007586c0;  // a0 + -0x7940                           // 0x006899b0: addiu $a0, $a0, -0x7940
    a1 = 0x00397220;  // a1 + 0x7220                            // 0x006899b4: addiu $a1, $a1, 0x7220
    func_00107ab8();  // 107ab8                                 // 0x006899b8: jal 0x107ab8
    a2 = 0x480;                                                 // 0x006899bc: addiu $a2, $zero, 0x480
    at = 0x31 << 16;                                            // 0x006899c0: lui $at, 0x31
    a0 = 0x39 << 16;                                            // 0x006899c4: lui $a0, 0x39
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006899c8: lhu $v1, 0x37bc($at)
    a0 = 0x00396e10;  // a0 + 0x6e10                            // 0x006899cc: addiu $a0, $a0, 0x6e10
    a2 = 0;                                                     // 0x006899d0: move $a2, $zero
    t3 = 0x76 << 16;                                            // 0x006899d4: lui $t3, 0x76
    t2 = 1;                                                     // 0x006899d8: addiu $t2, $zero, 1
    t3 = 0x007586c0;  // t3 + -0x7940                           // 0x006899dc: addiu $t3, $t3, -0x7940
label_0x6899e0:
    a1 = *(int8_t*)(a0);                                        // 0x006899e0: lb $a1, 0($a0)
    if (a1 == 0) goto label_0x689a74;                           // 0x006899e4: beqz $a1, 0x689a74
    /* nop */                                                   // 0x006899e8: nop 
    a1 = *(int32_t*)((a0) + 0x20);                              // 0x006899ec: lw $a1, 0x20($a0)
    a1 = a1 & 1;                                                // 0x006899f0: andi $a1, $a1, 1
    if (a1 == 0) goto label_0x689a74;                           // 0x006899f4: beqz $a1, 0x689a74
    /* nop */                                                   // 0x006899f8: nop 
    a1 = *(uint8_t*)((a0) + 1);                                 // 0x006899fc: lbu $a1, 1($a0)
    if (a1 != v1) goto label_0x689a74;                          // 0x00689a00: bne $a1, $v1, 0x689a74
    /* nop */                                                   // 0x00689a04: nop 
    a1 = *(int8_t*)((a0) + 0x16);                               // 0x00689a08: lb $a1, 0x16($a0)
    t0 = *(int8_t*)((a0) + 0x1d);                               // 0x00689a0c: lb $t0, 0x1d($a0)
    t6 = *(int8_t*)((a0) + 0x17);                               // 0x00689a10: lb $t6, 0x17($a0)
    a3 = *(int8_t*)((a0) + 0x1f);                               // 0x00689a14: lb $a3, 0x1f($a0)
    t7 = a1 + t0;                                               // 0x00689a18: addu $t7, $a1, $t0
    goto label_0x689a68;                                        // 0x00689a1c: b 0x689a68
    t5 = t6 + a3;                                               // 0x00689a20: addu $t5, $t6, $a3
label_0x689a24:
    t8 = t6;                                                    // 0x00689a24: move $t8, $t6
    a3 = a3 + a1;                                               // 0x00689a28: addu $a3, $a3, $a1
    a3 = a3 << 2;                                               // 0x00689a2c: sll $a3, $a3, 2
    goto label_0x689a58;                                        // 0x00689a30: b 0x689a58
    t4 = t3 + a3;                                               // 0x00689a34: addu $t4, $t3, $a3
label_0x689a38:
    a3 = t8 >> 5;                                               // 0x00689a38: sra $a3, $t8, 5
    t1 = t2 << t0;                                              // 0x00689a3c: sllv $t1, $t2, $t0
    a3 = a3 << 2;                                               // 0x00689a40: sll $a3, $a3, 2
    t0 = t4 + a3;                                               // 0x00689a44: addu $t0, $t4, $a3
    t8 = t8 + 1;                                                // 0x00689a48: addiu $t8, $t8, 1
    a3 = *(int32_t*)(t0);                                       // 0x00689a4c: lw $a3, 0($t0)
    a3 = a3 | t1;                                               // 0x00689a50: or $a3, $a3, $t1
    *(uint32_t*)(t0) = a3;                                      // 0x00689a54: sw $a3, 0($t0)
label_0x689a58:
    a3 = (t8 < t5) ? 1 : 0;                                     // 0x00689a58: slt $a3, $t8, $t5
    if (a3 != 0) goto label_0x689a38;                           // 0x00689a5c: bnez $a3, 0x689a38
    t0 = t8 & 0x1f;                                             // 0x00689a60: andi $t0, $t8, 0x1f
    a1 = a1 + 1;                                                // 0x00689a64: addiu $a1, $a1, 1
label_0x689a68:
    a3 = (a1 < t7) ? 1 : 0;                                     // 0x00689a68: slt $a3, $a1, $t7
    if (a3 != 0) goto label_0x689a24;                           // 0x00689a6c: bnez $a3, 0x689a24
    a3 = a1 << 1;                                               // 0x00689a70: sll $a3, $a1, 1
label_0x689a74:
    a2 = a2 + 1;                                                // 0x00689a74: addiu $a2, $a2, 1
    a1 = (a2 < 0x10) ? 1 : 0;                                   // 0x00689a78: slti $a1, $a2, 0x10
    if (a1 != 0) goto label_0x6899e0;                           // 0x00689a7c: bnez $a1, 0x6899e0
    a0 = a0 + 0x40;                                             // 0x00689a80: addiu $a0, $a0, 0x40
    ra = *(int64_t*)(sp);                                       // 0x00689a84: ld $ra, 0($sp)
    return;                                                     // 0x00689a88: jr $ra
    sp = sp + 0x10;                                             // 0x00689a8c: addiu $sp, $sp, 0x10
}