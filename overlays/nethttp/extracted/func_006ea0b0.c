void func_006ea0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006ea0b0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006ea0b4: sd $s4, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006ea0b8: sd $s2, 0x50($sp)
    s4 = t0;                                                    // 0x006ea0bc: move $s4, $t0
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006ea0c0: sd $s1, 0x40($sp)
    s2 = a3;                                                    // 0x006ea0c4: move $s2, $a3
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006ea0c8: sd $s0, 0x30($sp)
    s1 = a2;                                                    // 0x006ea0cc: move $s1, $a2
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006ea0d0: sd $ra, 0x80($sp)
    s0 = a0;                                                    // 0x006ea0d4: move $s0, $a0
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006ea0d8: sd $s3, 0x60($sp)
    func_006d47c8();  // 6d47c8                                 // 0x006ea0dc: jal 0x6d47c8
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea0e0: lw $a0, 0x128($s0)
    if (v0 == 0) goto label_0x6ea1b8;                           // 0x006ea0e4: beqz $v0, 0x6ea1b8
    v0 = 0;                                                     // 0x006ea0e8: move $v0, $zero
    func_006d44f8();  // 6d44f8                                 // 0x006ea0ec: jal 0x6d44f8
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea0f0: lw $a0, 0x128($s0)
    v1 = 0x30;                                                  // 0x006ea0f4: addiu $v1, $zero, 0x30
    if (v0 == 0) { /* break (trap) */ goto label_0x6ea100; }    // 0x006ea0f8: beqzl $v0, 0x6ea100
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea0fc: break 0, 7
label_0x6ea100:
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006ea100: div $zero, $v1, $v0
    v1 = lo;                                                    // 0x006ea104: mflo $v1
    if (s1 == 0) goto label_0x6ea120;                           // 0x006ea108: beqz $s1, 0x6ea120
    s3 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006ea10c: mult $s3, $v1, $v0
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea110: lw $a0, 0x128($s0)
    a1 = s1;                                                    // 0x006ea114: move $a1, $s1
    func_006d1e00();  // 6d1e00                                 // 0x006ea118: jal 0x6d1e00
    a2 = s2;                                                    // 0x006ea11c: move $a2, $s2
label_0x6ea120:
    a1 = *(int32_t*)((s0) + 0xb0);                              // 0x006ea120: lw $a1, 0xb0($s0)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea124: lw $a0, 0x128($s0)
    a2 = *(int32_t*)((a1) + 0x10);                              // 0x006ea128: lw $a2, 0x10($a1)
    func_006d1e00();  // 6d1e00                                 // 0x006ea12c: jal 0x6d1e00
    a1 = a1 + 0x14;                                             // 0x006ea130: addiu $a1, $a1, 0x14
    a1 = 0x70 << 16;                                            // 0x006ea134: lui $a1, 0x70
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea138: lw $a0, 0x128($s0)
    a1 = 0x00707bc0;  // a1 + 0x7bc0                            // 0x006ea13c: addiu $a1, $a1, 0x7bc0
    func_006d1e00();  // 6d1e00                                 // 0x006ea140: jal 0x6d1e00
    a2 = s3;                                                    // 0x006ea144: move $a2, $s3
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea148: lw $a0, 0x128($s0)
    a1 = sp;                                                    // 0x006ea14c: move $a1, $sp
    func_006d1e30();  // 6d1e30                                 // 0x006ea150: jal 0x6d1e30
    a2 = sp + 0x20;                                             // 0x006ea154: addiu $a2, $sp, 0x20
    func_006d4508();  // 6d4508                                 // 0x006ea158: jal 0x6d4508
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea15c: lw $a0, 0x128($s0)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea160: lw $a0, 0x128($s0)
    func_006d1d18();  // 6d1d18                                 // 0x006ea164: jal 0x6d1d18
    a1 = v0;                                                    // 0x006ea168: move $a1, $v0
    a1 = *(int32_t*)((s0) + 0xb0);                              // 0x006ea16c: lw $a1, 0xb0($s0)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea170: lw $a0, 0x128($s0)
    a2 = *(int32_t*)((a1) + 0x10);                              // 0x006ea174: lw $a2, 0x10($a1)
    func_006d1e00();  // 6d1e00                                 // 0x006ea178: jal 0x6d1e00
    a1 = a1 + 0x14;                                             // 0x006ea17c: addiu $a1, $a1, 0x14
    a1 = 0x70 << 16;                                            // 0x006ea180: lui $a1, 0x70
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea184: lw $a0, 0x128($s0)
    a1 = 0x00707bf0;  // a1 + 0x7bf0                            // 0x006ea188: addiu $a1, $a1, 0x7bf0
    func_006d1e00();  // 6d1e00                                 // 0x006ea18c: jal 0x6d1e00
    a2 = s3;                                                    // 0x006ea190: move $a2, $s3
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea194: lw $a0, 0x128($s0)
    a1 = sp;                                                    // 0x006ea198: move $a1, $sp
    func_006d1e00();  // 6d1e00                                 // 0x006ea19c: jal 0x6d1e00
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006ea1a0: lw $a2, 0x20($sp)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea1a4: lw $a0, 0x128($s0)
    a1 = s4;                                                    // 0x006ea1a8: move $a1, $s4
    func_006d1e30();  // 6d1e30                                 // 0x006ea1ac: jal 0x6d1e30
    a2 = sp + 0x24;                                             // 0x006ea1b0: addiu $a2, $sp, 0x24
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006ea1b4: lw $v0, 0x24($sp)
label_0x6ea1b8:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006ea1b8: ld $ra, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006ea1bc: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006ea1c0: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006ea1c4: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006ea1c8: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006ea1cc: ld $s0, 0x30($sp)
    return;                                                     // 0x006ea1d0: jr $ra
    sp = sp + 0x90;                                             // 0x006ea1d4: addiu $sp, $sp, 0x90
}