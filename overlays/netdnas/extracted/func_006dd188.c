void func_006dd188() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006dd188: addiu $sp, $sp, -0x60
    v0 = 8;                                                     // 0x006dd18c: addiu $v0, $zero, 8
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006dd190: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006dd194: sd $s2, 0x20($sp)
    s4 = a3;                                                    // 0x006dd198: move $s4, $a3
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006dd19c: sd $ra, 0x50($sp)
    s2 = a2;                                                    // 0x006dd1a0: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006dd1a4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dd1a8: sd $s1, 0x10($sp)
    if (a1 == v0) goto label_0x6dd1bc;                          // 0x006dd1ac: beq $a1, $v0, 0x6dd1bc
    *(uint64_t*)(sp) = s0;                                      // 0x006dd1b0: sd $s0, 0($sp)
    goto label_0x6dd24c;                                        // 0x006dd1b4: b 0x6dd24c
    v0 = 2;                                                     // 0x006dd1b8: addiu $v0, $zero, 2
label_0x6dd1bc:
    s0 = *(int32_t*)((a0) + 8);                                 // 0x006dd1bc: lw $s0, 8($a0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006dd1c0: lw $v0, 4($s0)
    v0 = v0 & 2;                                                // 0x006dd1c4: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x6dd1d8;                           // 0x006dd1c8: bnez $v0, 0x6dd1d8
    a0 = s0 + 0xc;                                              // 0x006dd1cc: addiu $a0, $s0, 0xc
    goto label_0x6dd24c;                                        // 0x006dd1d0: b 0x6dd24c
    v0 = 3;                                                     // 0x006dd1d4: addiu $v0, $zero, 3
label_0x6dd1d8:
    func_006c4338();  // 6c4338                                 // 0x006dd1d8: jal 0x6c4338
    s3 = s0 + 0x34;                                             // 0x006dd1dc: addiu $s3, $s0, 0x34
    s1 = -1;                                                    // 0x006dd1e0: addiu $s1, $zero, -1
    s0 = v0;                                                    // 0x006dd1e4: move $s0, $v0
    a0 = s3;                                                    // 0x006dd1e8: move $a0, $s3
    v1 = s0 + 7;                                                // 0x006dd1ec: addiu $v1, $s0, 7
    v0 = (s1 < v1) ? 1 : 0;                                     // 0x006dd1f0: slt $v0, $s1, $v1
    s0 = s0 + 0xe;                                              // 0x006dd1f4: addiu $s0, $s0, 0xe
    if (v0 != 0) s0 = v1;                                       // 0x006dd1f8: movn $s0, $v1, $v0
    func_006c4338();  // 6c4338                                 // 0x006dd1fc: jal 0x6c4338
    s0 = s0 >> 3;                                               // 0x006dd200: sra $s0, $s0, 3
    v1 = v0 + 7;                                                // 0x006dd204: addiu $v1, $v0, 7
    v0 = v0 + 0xe;                                              // 0x006dd208: addiu $v0, $v0, 0xe
    s1 = (s1 < v1) ? 1 : 0;                                     // 0x006dd20c: slt $s1, $s1, $v1
    if (s1 != 0) v0 = v1;                                       // 0x006dd210: movn $v0, $v1, $s1
    v0 = v0 >> 3;                                               // 0x006dd214: sra $v0, $v0, 3
    if (s2 == 0) goto label_0x6dd240;                           // 0x006dd218: beqz $s2, 0x6dd240
    s0 = s0 - v0;                                               // 0x006dd21c: subu $s0, $s0, $v0
    if (s0 == 0) goto label_0x6dd234;                           // 0x006dd220: beqz $s0, 0x6dd234
    a0 = s2;                                                    // 0x006dd224: move $a0, $s2
    a1 = 0;                                                     // 0x006dd228: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006dd22c: jal 0x107c70
    a2 = s0;                                                    // 0x006dd230: move $a2, $s0
label_0x6dd234:
    a0 = s3;                                                    // 0x006dd234: move $a0, $s3
    func_006c4aa0();  // 6c4aa0                                 // 0x006dd238: jal 0x6c4aa0
    a1 = s2 + s0;                                               // 0x006dd23c: addu $a1, $s2, $s0
label_0x6dd240:
    v0 = v0 + s0;                                               // 0x006dd240: addu $v0, $v0, $s0
    *(uint32_t*)(s4) = v0;                                      // 0x006dd244: sw $v0, 0($s4)
    v0 = 0;                                                     // 0x006dd248: move $v0, $zero
label_0x6dd24c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006dd24c: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006dd250: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006dd254: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006dd258: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dd25c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dd260: ld $s0, 0($sp)
    return;                                                     // 0x006dd264: jr $ra
    sp = sp + 0x60;                                             // 0x006dd268: addiu $sp, $sp, 0x60
}