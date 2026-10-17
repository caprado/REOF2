void func_0069eee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069eee0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069eee4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069eee8: sq $s0, 0($sp)
    func_0069f590();  // 69f590                                 // 0x0069eeec: jal 0x69f590
    s0 = a0;                                                    // 0x0069eef0: move $s0, $a0
    if (v0 != 0) goto label_0x69efc8;                           // 0x0069eef4: bnez $v0, 0x69efc8
    a0 = 1;                                                     // 0x0069eef8: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x0069eefc: jal 0x1ae5c0
    /* nop */                                                   // 0x0069ef00: nop 
    v0 = v0 & 0xffff;                                           // 0x0069ef04: andi $v0, $v0, 0xffff
    a0 = 0x74 << 16;                                            // 0x0069ef08: lui $a0, 0x74
    v0 = v0 & 0xf;                                              // 0x0069ef0c: andi $v0, $v0, 0xf
    g_0024b200 = 0;  // Global at 0x0024b200 (gp-0x5ef0)        // 0x0069ef10: sh $zero, -0x5ef0($gp)
    a0 = 0x0073c890;  // a0 + -0x3770                           // 0x0069ef14: addiu $a0, $a0, -0x3770
    goto label_0x69ef48;                                        // 0x0069ef18: b 0x69ef48
    g_0024b1f8 = v0;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069ef1c: sb $v0, -0x5ef8($gp)
label_0x69ef20:
    v1 = g_0024b1f8;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069ef20: lbu $v1, -0x5ef8($gp)
    v0 = s0 + a1;                                               // 0x0069ef24: addu $v0, $s0, $a1
    v1 = v1 << 2;                                               // 0x0069ef28: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x0069ef2c: addu $v1, $a0, $v1
    v1 = a1 + v1;                                               // 0x0069ef30: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x0069ef34: lbu $v1, 0($v1)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x0069ef38: sb $v1, 8($v0)
    v0 = g_0024b200;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069ef3c: lh $v0, -0x5ef0($gp)
    v0 = v0 + 1;                                                // 0x0069ef40: addiu $v0, $v0, 1
    g_0024b200 = v0;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069ef44: sh $v0, -0x5ef0($gp)
label_0x69ef48:
    a1 = g_0024b200;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069ef48: lh $a1, -0x5ef0($gp)
    v0 = (a1 < 3) ? 1 : 0;                                      // 0x0069ef4c: slti $v0, $a1, 3
    if (v0 != 0) goto label_0x69ef20;                           // 0x0069ef50: bnez $v0, 0x69ef20
    v1 = 0xff;                                                  // 0x0069ef54: addiu $v1, $zero, 0xff
    v0 = 0x74 << 16;                                            // 0x0069ef58: lui $v0, 0x74
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069ef5c: sb $v1, 0xa($s0)
    v0 = 0x0073c893;  // v0 + -0x376d                           // 0x0069ef60: addiu $v0, $v0, -0x376d
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069ef64: sb $zero, 0xb($s0)
    v1 = g_0024b1f8;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069ef68: lbu $v1, -0x5ef8($gp)
    v1 = v1 << 2;                                               // 0x0069ef6c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0069ef70: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0069ef74: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x69ef88;                           // 0x0069ef78: beqz $v0, 0x69ef88
    *(uint8_t*)((s0) + 0xd83) = v0;                             // 0x0069ef7c: sb $v0, 0xd83($s0)
    v0 = 0x1e;                                                  // 0x0069ef80: addiu $v0, $zero, 0x1e
    *(uint16_t*)((s0) + 0xd6e) = v0;                            // 0x0069ef84: sh $v0, 0xd6e($s0)
label_0x69ef88:
    func_001ae5c0();  // 1ae5c0                                 // 0x0069ef88: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0069ef8c: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x0069ef90: andi $a0, $v0, 0xffff
    v1 = 0x00249fc8;  // gp-0x7128                              // 0x0069ef94: addiu $v1, $gp, -0x7128
    a0 = a0 & 3;                                                // 0x0069ef98: andi $a0, $a0, 3
    a0 = a0 << 1;                                               // 0x0069ef9c: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x0069efa0: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x0069efa4: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0069efa8: sh $v1, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x0069efac: lh $a0, 0xe($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069efb0: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0069efb4: div $zero, $a0, $v1
    /* nop */                                                   // 0x0069efb8: nop 
    /* nop */                                                   // 0x0069efbc: nop 
    v1 = lo;                                                    // 0x0069efc0: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0069efc4: sh $v1, 0xe($s0)
label_0x69efc8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069efc8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069efcc: lq $s0, 0($sp)
    return;                                                     // 0x0069efd0: jr $ra
    sp = sp + 0x20;                                             // 0x0069efd4: addiu $sp, $sp, 0x20
}