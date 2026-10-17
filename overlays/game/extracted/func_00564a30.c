void func_00564a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00564a30: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00564a34: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00564a38: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00564a3c: sq $s0, 0($sp)
    v0 = g_0024af68;  // Global at 0x0024af68 (gp-0x6188)       // 0x00564a40: lh $v0, -0x6188($gp)
    if (v0 != 0) goto label_0x564a54;                           // 0x00564a44: bnez $v0, 0x564a54
    s1 = a0;                                                    // 0x00564a48: move $s1, $a0
    goto label_0x564b04;                                        // 0x00564a4c: b 0x564b04
    v0 = 0;                                                     // 0x00564a50: move $v0, $zero
label_0x564a54:
    v1 = v0 + -1;                                               // 0x00564a54: addiu $v1, $v0, -1
    a1 = 0;                                                     // 0x00564a58: move $a1, $zero
    g_0024af68 = v1;  // Global at 0x0024af68 (gp-0x6188)       // 0x00564a5c: sh $v1, -0x6188($gp)
    v0 = 0x39 << 16;                                            // 0x00564a60: lui $v0, 0x39
    v1 = g_0024af68;  // Global at 0x0024af68 (gp-0x6188)       // 0x00564a64: lh $v1, -0x6188($gp)
    v0 = 0x003880d0;  // v0 + -0x7f30                           // 0x00564a68: addiu $v0, $v0, -0x7f30
    a2 = 0x250;                                                 // 0x00564a6c: addiu $a2, $zero, 0x250
    v1 = v1 << 2;                                               // 0x00564a70: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00564a74: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x00564a78: lw $s0, 0($v0)
    func_00107c70();  // 107c70                                 // 0x00564a7c: jal 0x107c70
    a0 = s0;                                                    // 0x00564a80: move $a0, $s0
    v1 = 0x3d << 16;                                            // 0x00564a84: lui $v1, 0x3d
    v0 = 0x250;                                                 // 0x00564a88: addiu $v0, $zero, 0x250
    v1 = 0x003c9220;  // v1 + -0x6de0                           // 0x00564a8c: addiu $v1, $v1, -0x6de0
    v1 = s0 - v1;                                               // 0x00564a90: subu $v1, $s0, $v1
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x00564a94: divu $zero, $v1, $v0
    /* nop */                                                   // 0x00564a98: nop 
    /* nop */                                                   // 0x00564a9c: nop 
    v0 = lo;                                                    // 0x00564aa0: mflo $v0
    *(uint8_t*)((s0) + 6) = v0;                                 // 0x00564aa4: sb $v0, 6($s0)
    v0 = g_0024af70;  // Global at 0x0024af70 (gp-0x6180)       // 0x00564aa8: lw $v0, -0x6180($gp)
    if (v0 != 0) goto label_0x564ac8;                           // 0x00564aac: bnez $v0, 0x564ac8
    /* nop */                                                   // 0x00564ab0: nop 
    g_0024af6c = s0;  // Global at 0x0024af6c (gp-0x6184)       // 0x00564ab4: sw $s0, -0x6184($gp)
    g_0024af70 = s0;  // Global at 0x0024af70 (gp-0x6180)       // 0x00564ab8: sw $s0, -0x6180($gp)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x00564abc: sw $zero, 0x20($s0)
    goto label_0x564b00;                                        // 0x00564ac0: b 0x564b00
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x00564ac4: sw $zero, 0x1c($s0)
label_0x564ac8:
    if (s1 != 0) goto label_0x564ae8;                           // 0x00564ac8: bnez $s1, 0x564ae8
    /* nop */                                                   // 0x00564acc: nop 
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x00564ad0: sw $v0, 0x1c($s0)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x00564ad4: sw $zero, 0x20($s0)
    v0 = g_0024af70;  // Global at 0x0024af70 (gp-0x6180)       // 0x00564ad8: lw $v0, -0x6180($gp)
    *(uint32_t*)((v0) + 0x20) = s0;                             // 0x00564adc: sw $s0, 0x20($v0)
    goto label_0x564b00;                                        // 0x00564ae0: b 0x564b00
    g_0024af70 = s0;  // Global at 0x0024af70 (gp-0x6180)       // 0x00564ae4: sw $s0, -0x6180($gp)
label_0x564ae8:
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x00564ae8: sw $zero, 0x1c($s0)
    v0 = g_0024af6c;  // Global at 0x0024af6c (gp-0x6184)       // 0x00564aec: lw $v0, -0x6184($gp)
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x00564af0: sw $v0, 0x20($s0)
    v0 = g_0024af6c;  // Global at 0x0024af6c (gp-0x6184)       // 0x00564af4: lw $v0, -0x6184($gp)
    *(uint32_t*)((v0) + 0x1c) = s0;                             // 0x00564af8: sw $s0, 0x1c($v0)
    g_0024af6c = s0;  // Global at 0x0024af6c (gp-0x6184)       // 0x00564afc: sw $s0, -0x6184($gp)
label_0x564b00:
    v0 = s0;                                                    // 0x00564b00: move $v0, $s0
label_0x564b04:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00564b04: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00564b08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00564b0c: lq $s0, 0($sp)
    return;                                                     // 0x00564b10: jr $ra
    sp = sp + 0x30;                                             // 0x00564b14: addiu $sp, $sp, 0x30
}