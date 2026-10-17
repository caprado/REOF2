void func_006dd0e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006dd0e8: addiu $sp, $sp, -0xf0
    v0 = 2;                                                     // 0x006dd0ec: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006dd0f0: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006dd0f4: sd $s7, 0xc0($sp)
    fp = a3;                                                    // 0x006dd0f8: move $fp, $a3
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006dd0fc: sd $s6, 0xb0($sp)
    s7 = t3;                                                    // 0x006dd100: move $s7, $t3
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006dd104: sd $s5, 0xa0($sp)
    s6 = a2;                                                    // 0x006dd108: move $s6, $a2
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006dd10c: sd $s4, 0x90($sp)
    s5 = 1;                                                     // 0x006dd110: addiu $s5, $zero, 1
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006dd114: sd $s3, 0x80($sp)
    s4 = t1;                                                    // 0x006dd118: move $s4, $t1
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006dd11c: sd $s2, 0x70($sp)
    s3 = t0;                                                    // 0x006dd120: move $s3, $t0
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006dd124: sd $s0, 0x50($sp)
    s2 = t2;                                                    // 0x006dd128: move $s2, $t2
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006dd12c: sd $ra, 0xe0($sp)
    s0 = a0;                                                    // 0x006dd130: move $s0, $a0
    if (a1 != v0) goto label_0x6dd208;                          // 0x006dd134: bne $a1, $v0, 0x6dd208
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006dd138: sd $s1, 0x60($sp)
    func_006c4330();  // 6c4330                                 // 0x006dd13c: jal 0x6c4330
    a0 = sp;                                                    // 0x006dd140: move $a0, $sp
    s1 = sp + 0x20;                                             // 0x006dd144: addiu $s1, $sp, 0x20
    func_006c4330();  // 6c4330                                 // 0x006dd148: jal 0x6c4330
    a0 = s1;                                                    // 0x006dd14c: move $a0, $s1
    s0 = *(int32_t*)((s0) + 8);                                 // 0x006dd150: lw $s0, 8($s0)
    func_006c4118();  // 6c4118                                 // 0x006dd154: jal 0x6c4118
    a0 = s0 + 4;                                                // 0x006dd158: addiu $a0, $s0, 4
    a0 = v0 + 7;                                                // 0x006dd15c: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006dd160: addiu $v1, $zero, -1
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006dd164: slt $v1, $v1, $a0
    v0 = v0 + 0xe;                                              // 0x006dd168: addiu $v0, $v0, 0xe
    if (v1 != 0) v0 = a0;                                       // 0x006dd16c: movn $v0, $a0, $v1
    v1 = v0 >> 3;                                               // 0x006dd170: sra $v1, $v0, 3
    v0 = ((unsigned)s3 < (unsigned)v1) ? 1 : 0;                 // 0x006dd174: sltu $v0, $s3, $v1
    if (v0 != 0) goto label_0x6dd1f4;                           // 0x006dd178: bnez $v0, 0x6dd1f4
    *(uint32_t*)((sp) + 0x40) = v1;                             // 0x006dd17c: sw $v1, 0x40($sp)
    v0 = ((unsigned)v1 < (unsigned)s2) ? 1 : 0;                 // 0x006dd180: sltu $v0, $v1, $s2
    if (v0 == 0) goto label_0x6dd194;                           // 0x006dd184: beqz $v0, 0x6dd194
    a0 = s4;                                                    // 0x006dd188: move $a0, $s4
    goto label_0x6dd1f4;                                        // 0x006dd18c: b 0x6dd1f4
    s5 = 3;                                                     // 0x006dd190: addiu $s5, $zero, 3
label_0x6dd194:
    a1 = s2;                                                    // 0x006dd194: move $a1, $s2
    func_006c4740();  // 6c4740                                 // 0x006dd198: jal 0x6c4740
    a2 = sp;                                                    // 0x006dd19c: move $a2, $sp
    a0 = s1;                                                    // 0x006dd1a0: move $a0, $s1
    a1 = sp;                                                    // 0x006dd1a4: move $a1, $sp
    func_006dce70();  // 6dce70                                 // 0x006dd1a8: jal 0x6dce70
    a2 = s0;                                                    // 0x006dd1ac: move $a2, $s0
    if (v0 != 0) goto label_0x6dd1f4;                           // 0x006dd1b0: bnez $v0, 0x6dd1f4
    a0 = s1;                                                    // 0x006dd1b4: move $a0, $s1
    func_006c4880();  // 6c4880                                 // 0x006dd1b8: jal 0x6c4880
    a1 = s6;                                                    // 0x006dd1bc: move $a1, $s6
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x006dd1c0: lw $v1, 0x58($s0)
    a3 = v0;                                                    // 0x006dd1c4: move $a3, $v0
    a0 = s6;                                                    // 0x006dd1c8: move $a0, $s6
    t0 = *(int32_t*)((sp) + 0x40);                              // 0x006dd1cc: lw $t0, 0x40($sp)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006dd1d0: lw $v0, 0xc($v1)
    t1 = s7;                                                    // 0x006dd1d4: move $t1, $s7
    a1 = sp + 0x40;                                             // 0x006dd1d8: addiu $a1, $sp, 0x40
    /* call function at address in v0 */                        // 0x006dd1dc: jalr $v0
    a2 = a0;                                                    // 0x006dd1e0: move $a2, $a0
    if (v0 != 0) goto label_0x6dd1f4;                           // 0x006dd1e4: bnez $v0, 0x6dd1f4
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006dd1e8: lw $v0, 0x40($sp)
    s5 = 0;                                                     // 0x006dd1ec: move $s5, $zero
    *(uint32_t*)(fp) = v0;                                      // 0x006dd1f0: sw $v0, 0($fp)
label_0x6dd1f4:
    func_006c41e8();  // 6c41e8                                 // 0x006dd1f4: jal 0x6c41e8
    a0 = s1;                                                    // 0x006dd1f8: move $a0, $s1
    func_006c41e8();  // 6c41e8                                 // 0x006dd1fc: jal 0x6c41e8
    a0 = sp;                                                    // 0x006dd200: move $a0, $sp
    v0 = s5;                                                    // 0x006dd204: move $v0, $s5
label_0x6dd208:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006dd208: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006dd20c: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006dd210: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006dd214: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006dd218: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006dd21c: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006dd220: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006dd224: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006dd228: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006dd22c: ld $s0, 0x50($sp)
    return;                                                     // 0x006dd230: jr $ra
    sp = sp + 0xf0;                                             // 0x006dd234: addiu $sp, $sp, 0xf0
}