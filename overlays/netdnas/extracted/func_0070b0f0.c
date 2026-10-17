void func_0070b0f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070b0f0: addiu $sp, $sp, -0x40
    v1 = a3 + 0x32;                                             // 0x0070b0f4: addiu $v1, $a3, 0x32
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070b0f8: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0070b0fc: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070b100: sd $s2, 0x20($sp)
    s2 = a1;                                                    // 0x0070b104: move $s2, $a1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0070b108: sd $s3, 0x28($sp)
    s3 = a2;                                                    // 0x0070b10c: move $s3, $a2
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070b110: sd $s1, 0x18($sp)
    a0 = v1;                                                    // 0x0070b114: move $a0, $v1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0070b118: sd $ra, 0x30($sp)
    if (a3 == 0) goto label_0x70b1c8;                           // 0x0070b11c: beqz $a3, 0x70b1c8
    v0 = 0;                                                     // 0x0070b120: move $v0, $zero
    func_00714330();  // 714330                                 // 0x0070b124: jal 0x714330
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x0070b128: sw $v1, 0xc($s0)
    s1 = v0;                                                    // 0x0070b12c: move $s1, $v0
    v0 = 0x803;                                                 // 0x0070b130: addiu $v0, $zero, 0x803
    if (s1 == 0) goto label_0x70b1c8;                           // 0x0070b134: beqz $s1, 0x70b1c8
    a0 = s1;                                                    // 0x0070b138: move $a0, $s1
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x0070b13c: lw $a2, 0x10($s0)
    func_007142b0();  // 7142b0                                 // 0x0070b140: jal 0x7142b0
    a1 = *(int32_t*)((s0) + 4);                                 // 0x0070b144: lw $a1, 4($s0)
    func_007143c0();  // 7143c0                                 // 0x0070b148: jal 0x7143c0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0070b14c: lw $a0, 4($s0)
    *(uint32_t*)((s0) + 4) = s1;                                // 0x0070b150: sw $s1, 4($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0070b154: lw $v0, 8($s0)
    if (v0 != 0) goto label_0x70b1b0;                           // 0x0070b158: bnez $v0, 0x70b1b0
    a2 = sp;                                                    // 0x0070b15c: move $a2, $sp
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x0070b160: lw $v0, 0x18($s0)
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x0070b164: lw $a1, 0x10($s0)
    v1 = *(int32_t*)(v0);                                       // 0x0070b168: lw $v1, 0($v0)
    a0 = v0;                                                    // 0x0070b16c: move $a0, $v0
    a3 = *(int32_t*)((s0) + 0xc);                               // 0x0070b170: lw $a3, 0xc($s0)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x0070b174: lw $v0, 4($v1)
    a3 = a3 - a1;                                               // 0x0070b178: subu $a3, $a3, $a1
    /* call function at address in v0 */                        // 0x0070b17c: jalr $v0
    a1 = s1 + a1;                                               // 0x0070b180: addu $a1, $s1, $a1
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x70b1cc; }  // 0x0070b184: bnezl $v0, 0x70b1cc
    /* (delay slot executed only when the branch above is taken) */  // 0x0070b188: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x0070b18c: lw $v0, 0x10($s0)
    a0 = *(int32_t*)(sp);                                       // 0x0070b190: lw $a0, 0($sp)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0070b194: lw $v1, 0xc($s0)
    v0 = v0 + a0;                                               // 0x0070b198: addu $v0, $v0, $a0
    v1 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x0070b19c: sltu $v1, $v0, $v1
    if (v1 == 0) goto label_0x70b1b0;                           // 0x0070b1a0: beqz $v1, 0x70b1b0
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x0070b1a4: sw $v0, 0x10($s0)
    v0 = 1;                                                     // 0x0070b1a8: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 8) = v0;                                // 0x0070b1ac: sw $v0, 8($s0)
label_0x70b1b0:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x0070b1b0: lw $v1, 4($s0)
    v0 = 0;                                                     // 0x0070b1b4: move $v0, $zero
    *(uint32_t*)(s2) = v1;                                      // 0x0070b1b8: sw $v1, 0($s2)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x0070b1bc: sw $zero, 0x14($s0)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0070b1c0: lw $v1, 0x10($s0)
    *(uint32_t*)(s3) = v1;                                      // 0x0070b1c4: sw $v1, 0($s3)
label_0x70b1c8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070b1c8: ld $s0, 0x10($sp)
label_0x70b1cc:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070b1cc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0070b1d0: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0070b1d4: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070b1d8: ld $ra, 0x30($sp)
    return;                                                     // 0x0070b1dc: jr $ra
    sp = sp + 0x40;                                             // 0x0070b1e0: addiu $sp, $sp, 0x40
}