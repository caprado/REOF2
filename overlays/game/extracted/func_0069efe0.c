void func_0069efe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069efe0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069efe4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069efe8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0069efec: move $s0, $a0
    func_001ae5c0();  // 1ae5c0                                 // 0x0069eff0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0069eff4: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0069eff8: andi $v0, $v0, 0xffff
    a0 = 0x74 << 16;                                            // 0x0069effc: lui $a0, 0x74
    v0 = v0 & 0xf;                                              // 0x0069f000: andi $v0, $v0, 0xf
    g_0024b200 = 0;  // Global at 0x0024b200 (gp-0x5ef0)        // 0x0069f004: sh $zero, -0x5ef0($gp)
    a0 = 0x0073c8d0;  // a0 + -0x3730                           // 0x0069f008: addiu $a0, $a0, -0x3730
    goto label_0x69f03c;                                        // 0x0069f00c: b 0x69f03c
    g_0024b1f8 = v0;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069f010: sb $v0, -0x5ef8($gp)
label_0x69f014:
    v1 = g_0024b1f8;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069f014: lbu $v1, -0x5ef8($gp)
    v0 = s0 + a1;                                               // 0x0069f018: addu $v0, $s0, $a1
    v1 = v1 << 2;                                               // 0x0069f01c: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x0069f020: addu $v1, $a0, $v1
    v1 = a1 + v1;                                               // 0x0069f024: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x0069f028: lbu $v1, 0($v1)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x0069f02c: sb $v1, 8($v0)
    v0 = g_0024b200;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069f030: lh $v0, -0x5ef0($gp)
    v0 = v0 + 1;                                                // 0x0069f034: addiu $v0, $v0, 1
    g_0024b200 = v0;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069f038: sh $v0, -0x5ef0($gp)
label_0x69f03c:
    a1 = g_0024b200;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069f03c: lh $a1, -0x5ef0($gp)
    v0 = (a1 < 3) ? 1 : 0;                                      // 0x0069f040: slti $v0, $a1, 3
    if (v0 != 0) goto label_0x69f014;                           // 0x0069f044: bnez $v0, 0x69f014
    v1 = 0xff;                                                  // 0x0069f048: addiu $v1, $zero, 0xff
    v0 = 0x74 << 16;                                            // 0x0069f04c: lui $v0, 0x74
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069f050: sb $v1, 0xa($s0)
    v0 = 0x0073c893;  // v0 + -0x376d                           // 0x0069f054: addiu $v0, $v0, -0x376d
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069f058: sb $zero, 0xb($s0)
    v1 = g_0024b1f8;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069f05c: lbu $v1, -0x5ef8($gp)
    v1 = v1 << 2;                                               // 0x0069f060: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0069f064: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0069f068: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x69f07c;                           // 0x0069f06c: beqz $v0, 0x69f07c
    *(uint8_t*)((s0) + 0xd83) = v0;                             // 0x0069f070: sb $v0, 0xd83($s0)
    v0 = 0x1e;                                                  // 0x0069f074: addiu $v0, $zero, 0x1e
    *(uint16_t*)((s0) + 0xd6e) = v0;                            // 0x0069f078: sh $v0, 0xd6e($s0)
label_0x69f07c:
    func_001ae5c0();  // 1ae5c0                                 // 0x0069f07c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0069f080: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0069f084: andi $v0, $v0, 0xffff
    v1 = 0x00249fc8;  // gp-0x7128                              // 0x0069f088: addiu $v1, $gp, -0x7128
    a0 = v0 & 3;                                                // 0x0069f08c: andi $a0, $v0, 3
    a0 = a0 << 1;                                               // 0x0069f090: sll $a0, $a0, 1
    v0 = 1;                                                     // 0x0069f094: addiu $v0, $zero, 1
    v1 = v1 + a0;                                               // 0x0069f098: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x0069f09c: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0069f0a0: sh $v1, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x0069f0a4: lh $a0, 0xe($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069f0a8: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0069f0ac: div $zero, $a0, $v1
    /* nop */                                                   // 0x0069f0b0: nop 
    /* nop */                                                   // 0x0069f0b4: nop 
    v1 = lo;                                                    // 0x0069f0b8: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0069f0bc: sh $v1, 0xe($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069f0c0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069f0c4: lq $s0, 0($sp)
    return;                                                     // 0x0069f0c8: jr $ra
    sp = sp + 0x20;                                             // 0x0069f0cc: addiu $sp, $sp, 0x20
}