void func_006dc0a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006dc0a0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006dc0a4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006dc0a8: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006dc0ac: move $s3, $a2
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006dc0b0: sd $ra, 0x50($sp)
    s2 = a3;                                                    // 0x006dc0b4: move $s2, $a3
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006dc0b8: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dc0bc: sd $s1, 0x10($sp)
    if (a0 == 0) goto label_0x6dc0e4;                           // 0x006dc0c0: beqz $a0, 0x6dc0e4
    *(uint64_t*)(sp) = s0;                                      // 0x006dc0c4: sd $s0, 0($sp)
    a0 = *(int32_t*)((a0) + 8);                                 // 0x006dc0c8: lw $a0, 8($a0)
    if (a0 == 0) goto label_0x6dc0e4;                           // 0x006dc0cc: beqz $a0, 0x6dc0e4
    v0 = 0x101;                                                 // 0x006dc0d0: addiu $v0, $zero, 0x101
    if (a1 != v0) goto label_0x6dc1b8;                          // 0x006dc0d4: bne $a1, $v0, 0x6dc1b8
    v0 = 0x102;                                                 // 0x006dc0d8: addiu $v0, $zero, 0x102
    if (s2 != 0) goto label_0x6dc0ec;                           // 0x006dc0dc: bnez $s2, 0x6dc0ec
    v0 = 4;                                                     // 0x006dc0e0: addiu $v0, $zero, 4
label_0x6dc0e4:
    goto label_0x6dc214;                                        // 0x006dc0e4: b 0x6dc214
    v0 = 2;                                                     // 0x006dc0e8: addiu $v0, $zero, 2
label_0x6dc0ec:
    if (s3 != v0) goto label_0x6dc0fc;                          // 0x006dc0ec: bne $s3, $v0, 0x6dc0fc
    v0 = 3;                                                     // 0x006dc0f0: addiu $v0, $zero, 3
    goto label_0x6dc134;                                        // 0x006dc0f4: b 0x6dc134
    s1 = a0 + 0x48;                                             // 0x006dc0f8: addiu $s1, $a0, 0x48
label_0x6dc0fc:
    if (s3 != v0) goto label_0x6dc118;                          // 0x006dc0fc: bne $s3, $v0, 0x6dc118
    v0 = 1;                                                     // 0x006dc100: addiu $v0, $zero, 1
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006dc104: lw $v0, 4($a0)
    v0 = v0 & 2;                                                // 0x006dc108: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x6dc134;                           // 0x006dc10c: bnez $v0, 0x6dc134
    s1 = a0 + 0x34;                                             // 0x006dc110: addiu $s1, $a0, 0x34
    v0 = 1;                                                     // 0x006dc114: addiu $v0, $zero, 1
label_0x6dc118:
    if (s3 != v0) goto label_0x6dc128;                          // 0x006dc118: bne $s3, $v0, 0x6dc128
    v0 = 2;                                                     // 0x006dc11c: addiu $v0, $zero, 2
    goto label_0x6dc134;                                        // 0x006dc120: b 0x6dc134
    s1 = a0 + 0xc;                                              // 0x006dc124: addiu $s1, $a0, 0xc
label_0x6dc128:
    if (s3 != v0) goto label_0x6dc218;                          // 0x006dc128: bne $s3, $v0, 0x6dc218
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006dc12c: ld $ra, 0x50($sp)
    s1 = a0 + 0x20;                                             // 0x006dc130: addiu $s1, $a0, 0x20
label_0x6dc134:
    if (s1 == 0) goto label_0x6dc214;                           // 0x006dc134: beqz $s1, 0x6dc214
    v0 = 3;                                                     // 0x006dc138: addiu $v0, $zero, 3
    func_006c4118();  // 6c4118                                 // 0x006dc13c: jal 0x6c4118
    a0 = s1;                                                    // 0x006dc140: move $a0, $s1
    a0 = v0 + 7;                                                // 0x006dc144: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006dc148: addiu $v1, $zero, -1
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006dc14c: slt $v1, $v1, $a0
    v0 = v0 + 0xe;                                              // 0x006dc150: addiu $v0, $v0, 0xe
    if (v1 != 0) v0 = a0;                                       // 0x006dc154: movn $v0, $a0, $v1
    s4 = v0 >> 3;                                               // 0x006dc158: sra $s4, $v0, 3
    func_006def58();  // 6def58                                 // 0x006dc15c: jal 0x6def58
    a0 = s4;                                                    // 0x006dc160: move $a0, $s4
    s0 = v0;                                                    // 0x006dc164: move $s0, $v0
    if (s0 != 0) goto label_0x6dc178;                           // 0x006dc168: bnez $s0, 0x6dc178
    a0 = s1;                                                    // 0x006dc16c: move $a0, $s1
    goto label_0x6dc214;                                        // 0x006dc170: b 0x6dc214
    v0 = 1;                                                     // 0x006dc174: addiu $v0, $zero, 1
label_0x6dc178:
    func_006c4880();  // 6c4880                                 // 0x006dc178: jal 0x6c4880
    a1 = s0;                                                    // 0x006dc17c: move $a1, $s0
    a2 = s3;                                                    // 0x006dc180: move $a2, $s3
    a3 = s0;                                                    // 0x006dc184: move $a3, $s0
    t0 = s4;                                                    // 0x006dc188: move $t0, $s4
    a0 = s2;                                                    // 0x006dc18c: move $a0, $s2
    a1 = 0x12;                                                  // 0x006dc190: addiu $a1, $zero, 0x12
    func_006ddfd8();  // 6ddfd8                                 // 0x006dc194: jal 0x6ddfd8
    t1 = 0;                                                     // 0x006dc198: move $t1, $zero
    v1 = *(int32_t*)((s2) + 0x14);                              // 0x006dc19c: lw $v1, 0x14($s2)
    v0 = 2;                                                     // 0x006dc1a0: addiu $v0, $zero, 2
    *(uint32_t*)((s2) + 8) = v0;                                // 0x006dc1a4: sw $v0, 8($s2)
    v1 = v1 | 2;                                                // 0x006dc1a8: ori $v1, $v1, 2
    v0 = 0;                                                     // 0x006dc1ac: move $v0, $zero
    goto label_0x6dc214;                                        // 0x006dc1b0: b 0x6dc214
    *(uint32_t*)((s2) + 0x14) = v1;                             // 0x006dc1b4: sw $v1, 0x14($s2)
label_0x6dc1b8:
    if (a1 != v0) { v0 = 0x103; goto label_0x6dc1e4; }          // 0x006dc1b8: bnel $a1, $v0, 0x6dc1e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006dc1bc: addiu $v0, $zero, 0x103
    a0 = *(int32_t*)((a0) + 0x64);                              // 0x006dc1c0: lw $a0, 0x64($a0)
    if (a0 == 0) { v0 = 0x71 << 16; goto label_0x6dc1dc; }      // 0x006dc1c4: beqzl $a0, 0x6dc1dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006dc1c8: lui $v0, 0x71
    a0 = *(int32_t*)(a0);                                       // 0x006dc1cc: lw $a0, 0($a0)
    if (a0 != 0) { v0 = *(int32_t*)((a0) + 4); goto label_0x6dc20c; }  // 0x006dc1d0: bnezl $a0, 0x6dc20c
    /* (delay slot executed only when the branch above is taken) */  // 0x006dc1d4: lw $v0, 4($a0)
    v0 = 0x71 << 16;                                            // 0x006dc1d8: lui $v0, 0x71
label_0x6dc1dc:
    goto label_0x6dc20c;                                        // 0x006dc1dc: b 0x6dc20c
    v0 = 0x0070c3d8;  // v0 + -0x3c28                           // 0x006dc1e0: addiu $v0, $v0, -0x3c28
label_0x6dc1e4:
    if (a1 != v0) goto label_0x6dc214;                          // 0x006dc1e4: bne $a1, $v0, 0x6dc214
    v0 = 0;                                                     // 0x006dc1e8: move $v0, $zero
    func_006c4118();  // 6c4118                                 // 0x006dc1ec: jal 0x6c4118
    a0 = a0 + 0xc;                                              // 0x006dc1f0: addiu $a0, $a0, 0xc
    a0 = v0 + 7;                                                // 0x006dc1f4: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006dc1f8: addiu $v1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006dc1fc: addiu $v0, $v0, 0xe
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006dc200: slt $v1, $v1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006dc204: movn $v0, $a0, $v1
    v0 = v0 >> 3;                                               // 0x006dc208: sra $v0, $v0, 3
label_0x6dc20c:
    *(uint32_t*)(s2) = v0;                                      // 0x006dc20c: sw $v0, 0($s2)
    v0 = 0;                                                     // 0x006dc210: move $v0, $zero
label_0x6dc214:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006dc214: ld $ra, 0x50($sp)
label_0x6dc218:
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006dc218: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006dc21c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006dc220: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dc224: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dc228: ld $s0, 0($sp)
    return;                                                     // 0x006dc22c: jr $ra
    sp = sp + 0x60;                                             // 0x006dc230: addiu $sp, $sp, 0x60
}