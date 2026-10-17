void func_006ee228() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ee228: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ee22c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ee230: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006ee234: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ee238: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006ee23c: move $s0, $a0
    a1 = *(int32_t*)((s0) + 0xb0);                              // 0x006ee240: lw $a1, 0xb0($s0)
    v0 = *(int32_t*)((a1) + 0x44);                              // 0x006ee244: lw $v0, 0x44($a1)
    if (v0 == 0) goto label_0x6ee328;                           // 0x006ee248: beqz $v0, 0x6ee328
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ee24c: ld $ra, 0x20($sp)
    a0 = *(int32_t*)((s0) + 0xdc);                              // 0x006ee250: lw $a0, 0xdc($s0)
    v0 = *(int32_t*)((a0) + 0x30);                              // 0x006ee254: lw $v0, 0x30($a0)
    v0 = v0 & s1;                                               // 0x006ee258: and $v0, $v0, $s1
    if (v0 == 0) { v1 = *(int32_t*)((a0) + 0x30); goto label_0x6ee2d4; }  // 0x006ee25c: beqzl $v0, 0x6ee2d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee260: lw $v1, 0x30($a0)
    v0 = *(int32_t*)((s0) + 0x5c);                              // 0x006ee264: lw $v0, 0x5c($s0)
    if (v0 != 0) { v1 = *(int32_t*)((a0) + 0x30); goto label_0x6ee2d4; }  // 0x006ee268: bnezl $v0, 0x6ee2d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee26c: lw $v1, 0x30($a0)
    func_006f8060();  // 6f8060                                 // 0x006ee270: jal 0x6f8060
    /* nop */                                                   // 0x006ee274: nop 
    if (v0 == 0) goto label_0x6ee2d0;                           // 0x006ee278: beqz $v0, 0x6ee2d0
    a0 = *(int32_t*)((s0) + 0xdc);                              // 0x006ee27c: lw $a0, 0xdc($s0)
    v0 = *(int32_t*)((a0) + 0x40);                              // 0x006ee280: lw $v0, 0x40($a0)
    if (v0 == 0) goto label_0x6ee2d0;                           // 0x006ee284: beqz $v0, 0x6ee2d0
    a3 = 0x75 << 16;                                            // 0x006ee288: lui $a3, 0x75
    a0 = *(int32_t*)((s0) + 0xb0);                              // 0x006ee28c: lw $a0, 0xb0($s0)
    a3 = 0x0074e268;  // a3 + -0x1d98                           // 0x006ee290: addiu $a3, $a3, -0x1d98
    a1 = 1;                                                     // 0x006ee294: addiu $a1, $zero, 1
    a0 = a0 + 0x98;                                             // 0x006ee298: addiu $a0, $a0, 0x98
    a2 = 0xe;                                                   // 0x006ee29c: addiu $a2, $zero, 0xe
    func_006dfe68();  // 6dfe68                                 // 0x006ee2a0: jal 0x6dfe68
    t0 = 0x71f;                                                 // 0x006ee2a4: addiu $t0, $zero, 0x71f
    v1 = *(int32_t*)((s0) + 0xdc);                              // 0x006ee2a8: lw $v1, 0xdc($s0)
    a0 = s0;                                                    // 0x006ee2ac: move $a0, $s0
    v0 = *(int32_t*)((v1) + 0x40);                              // 0x006ee2b0: lw $v0, 0x40($v1)
    /* call function at address in v0 */                        // 0x006ee2b4: jalr $v0
    a1 = *(int32_t*)((s0) + 0xb0);                              // 0x006ee2b8: lw $a1, 0xb0($s0)
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 0xdc); goto label_0x6ee2d0; }  // 0x006ee2bc: bnezl $v0, 0x6ee2d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee2c0: lw $a0, 0xdc($s0)
    func_006f82c8();  // 6f82c8                                 // 0x006ee2c4: jal 0x6f82c8
    a0 = *(int32_t*)((s0) + 0xb0);                              // 0x006ee2c8: lw $a0, 0xb0($s0)
    a0 = *(int32_t*)((s0) + 0xdc);                              // 0x006ee2cc: lw $a0, 0xdc($s0)
label_0x6ee2d0:
    v1 = *(int32_t*)((a0) + 0x30);                              // 0x006ee2d0: lw $v1, 0x30($a0)
label_0x6ee2d4:
    v0 = v1 & 0x80;                                             // 0x006ee2d4: andi $v0, $v1, 0x80
    if (v0 != 0) goto label_0x6ee328;                           // 0x006ee2d8: bnez $v0, 0x6ee328
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ee2dc: ld $ra, 0x20($sp)
    v0 = v1 & s1;                                               // 0x006ee2e0: and $v0, $v1, $s1
    if (v0 != s1) { s1 = *(int64_t*)((sp) + 0x10); goto label_0x6ee32c; }  // 0x006ee2e4: bnel $v0, $s1, 0x6ee32c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee2e8: ld $s1, 0x10($sp)
    v0 = s1 & 1;                                                // 0x006ee2ec: andi $v0, $s1, 1
    if (v0 == 0) goto label_0x6ee30c;                           // 0x006ee2f0: beqz $v0, 0x6ee30c
    v0 = 0xff;                                                  // 0x006ee2f4: addiu $v0, $zero, 0xff
    v1 = *(uint8_t*)((a0) + 0x54);                              // 0x006ee2f8: lbu $v1, 0x54($a0)
    if (v1 == v0) { a0 = *(int32_t*)((s0) + 0xdc); goto label_0x6ee31c; }  // 0x006ee2fc: beql $v1, $v0, 0x6ee31c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee300: lw $a0, 0xdc($s0)
    goto label_0x6ee32c;                                        // 0x006ee304: b 0x6ee32c
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ee308: ld $s1, 0x10($sp)
label_0x6ee30c:
    v1 = *(uint8_t*)((a0) + 0x60);                              // 0x006ee30c: lbu $v1, 0x60($a0)
    if (v1 != v0) goto label_0x6ee328;                          // 0x006ee310: bne $v1, $v0, 0x6ee328
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ee314: ld $ra, 0x20($sp)
    a0 = *(int32_t*)((s0) + 0xdc);                              // 0x006ee318: lw $a0, 0xdc($s0)
label_0x6ee31c:
    func_006f86f0();  // 6f86f0                                 // 0x006ee31c: jal 0x6f86f0
    a1 = 1;                                                     // 0x006ee320: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ee324: ld $ra, 0x20($sp)
label_0x6ee328:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ee328: ld $s1, 0x10($sp)
label_0x6ee32c:
    s0 = *(int64_t*)(sp);                                       // 0x006ee32c: ld $s0, 0($sp)
    return;                                                     // 0x006ee330: jr $ra
    sp = sp + 0x30;                                             // 0x006ee334: addiu $sp, $sp, 0x30
}