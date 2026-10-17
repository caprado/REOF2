void func_006ed058() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ed058: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ed05c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ed060: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006ed064: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ed068: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006ed06c: move $s0, $a0
    a1 = *(int32_t*)((s0) + 0xb0);                              // 0x006ed070: lw $a1, 0xb0($s0)
    v0 = *(int32_t*)((a1) + 0x44);                              // 0x006ed074: lw $v0, 0x44($a1)
    if (v0 == 0) goto label_0x6ed158;                           // 0x006ed078: beqz $v0, 0x6ed158
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ed07c: ld $ra, 0x20($sp)
    a0 = *(int32_t*)((s0) + 0xdc);                              // 0x006ed080: lw $a0, 0xdc($s0)
    v0 = *(int32_t*)((a0) + 0x30);                              // 0x006ed084: lw $v0, 0x30($a0)
    v0 = v0 & s1;                                               // 0x006ed088: and $v0, $v0, $s1
    if (v0 == 0) { v1 = *(int32_t*)((a0) + 0x30); goto label_0x6ed104; }  // 0x006ed08c: beqzl $v0, 0x6ed104
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed090: lw $v1, 0x30($a0)
    v0 = *(int32_t*)((s0) + 0x5c);                              // 0x006ed094: lw $v0, 0x5c($s0)
    if (v0 != 0) { v1 = *(int32_t*)((a0) + 0x30); goto label_0x6ed104; }  // 0x006ed098: bnezl $v0, 0x6ed104
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed09c: lw $v1, 0x30($a0)
    func_006f7230();  // 6f7230                                 // 0x006ed0a0: jal 0x6f7230
    /* nop */                                                   // 0x006ed0a4: nop 
    if (v0 == 0) goto label_0x6ed100;                           // 0x006ed0a8: beqz $v0, 0x6ed100
    a0 = *(int32_t*)((s0) + 0xdc);                              // 0x006ed0ac: lw $a0, 0xdc($s0)
    v0 = *(int32_t*)((a0) + 0x40);                              // 0x006ed0b0: lw $v0, 0x40($a0)
    if (v0 == 0) goto label_0x6ed100;                           // 0x006ed0b4: beqz $v0, 0x6ed100
    a3 = 0x71 << 16;                                            // 0x006ed0b8: lui $a3, 0x71
    a0 = *(int32_t*)((s0) + 0xb0);                              // 0x006ed0bc: lw $a0, 0xb0($s0)
    a3 = 0x0070d0f8;  // a3 + -0x2f08                           // 0x006ed0c0: addiu $a3, $a3, -0x2f08
    a1 = 1;                                                     // 0x006ed0c4: addiu $a1, $zero, 1
    a0 = a0 + 0x98;                                             // 0x006ed0c8: addiu $a0, $a0, 0x98
    a2 = 0xe;                                                   // 0x006ed0cc: addiu $a2, $zero, 0xe
    func_006dec98();  // 6dec98                                 // 0x006ed0d0: jal 0x6dec98
    t0 = 0x71f;                                                 // 0x006ed0d4: addiu $t0, $zero, 0x71f
    v1 = *(int32_t*)((s0) + 0xdc);                              // 0x006ed0d8: lw $v1, 0xdc($s0)
    a0 = s0;                                                    // 0x006ed0dc: move $a0, $s0
    v0 = *(int32_t*)((v1) + 0x40);                              // 0x006ed0e0: lw $v0, 0x40($v1)
    /* call function at address in v0 */                        // 0x006ed0e4: jalr $v0
    a1 = *(int32_t*)((s0) + 0xb0);                              // 0x006ed0e8: lw $a1, 0xb0($s0)
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 0xdc); goto label_0x6ed100; }  // 0x006ed0ec: bnezl $v0, 0x6ed100
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed0f0: lw $a0, 0xdc($s0)
    func_006f7498();  // 6f7498                                 // 0x006ed0f4: jal 0x6f7498
    a0 = *(int32_t*)((s0) + 0xb0);                              // 0x006ed0f8: lw $a0, 0xb0($s0)
    a0 = *(int32_t*)((s0) + 0xdc);                              // 0x006ed0fc: lw $a0, 0xdc($s0)
label_0x6ed100:
    v1 = *(int32_t*)((a0) + 0x30);                              // 0x006ed100: lw $v1, 0x30($a0)
label_0x6ed104:
    v0 = v1 & 0x80;                                             // 0x006ed104: andi $v0, $v1, 0x80
    if (v0 != 0) goto label_0x6ed158;                           // 0x006ed108: bnez $v0, 0x6ed158
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ed10c: ld $ra, 0x20($sp)
    v0 = v1 & s1;                                               // 0x006ed110: and $v0, $v1, $s1
    if (v0 != s1) { s1 = *(int64_t*)((sp) + 0x10); goto label_0x6ed15c; }  // 0x006ed114: bnel $v0, $s1, 0x6ed15c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed118: ld $s1, 0x10($sp)
    v0 = s1 & 1;                                                // 0x006ed11c: andi $v0, $s1, 1
    if (v0 == 0) goto label_0x6ed13c;                           // 0x006ed120: beqz $v0, 0x6ed13c
    v0 = 0xff;                                                  // 0x006ed124: addiu $v0, $zero, 0xff
    v1 = *(uint8_t*)((a0) + 0x54);                              // 0x006ed128: lbu $v1, 0x54($a0)
    if (v1 == v0) { a0 = *(int32_t*)((s0) + 0xdc); goto label_0x6ed14c; }  // 0x006ed12c: beql $v1, $v0, 0x6ed14c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed130: lw $a0, 0xdc($s0)
    goto label_0x6ed15c;                                        // 0x006ed134: b 0x6ed15c
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ed138: ld $s1, 0x10($sp)
label_0x6ed13c:
    v1 = *(uint8_t*)((a0) + 0x60);                              // 0x006ed13c: lbu $v1, 0x60($a0)
    if (v1 != v0) goto label_0x6ed158;                          // 0x006ed140: bne $v1, $v0, 0x6ed158
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ed144: ld $ra, 0x20($sp)
    a0 = *(int32_t*)((s0) + 0xdc);                              // 0x006ed148: lw $a0, 0xdc($s0)
label_0x6ed14c:
    func_006f78c0();  // 6f78c0                                 // 0x006ed14c: jal 0x6f78c0
    a1 = 1;                                                     // 0x006ed150: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ed154: ld $ra, 0x20($sp)
label_0x6ed158:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ed158: ld $s1, 0x10($sp)
label_0x6ed15c:
    s0 = *(int64_t*)(sp);                                       // 0x006ed15c: ld $s0, 0($sp)
    return;                                                     // 0x006ed160: jr $ra
    sp = sp + 0x30;                                             // 0x006ed164: addiu $sp, $sp, 0x30
}