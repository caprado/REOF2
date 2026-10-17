void func_006ebc50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ebc50: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ebc54: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ebc58: sd $s3, 0x30($sp)
    s1 = a0;                                                    // 0x006ebc5c: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ebc60: sd $ra, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ebc64: sd $s2, 0x20($sp)
    func_006f7b58();  // 6f7b58                                 // 0x006ebc68: jal 0x6f7b58
    *(uint64_t*)(sp) = s0;                                      // 0x006ebc6c: sd $s0, 0($sp)
    if (s1 != 0) goto label_0x6ebc88;                           // 0x006ebc70: bnez $s1, 0x6ebc88
    s3 = *(int32_t*)(v0);                                       // 0x006ebc74: lw $s3, 0($v0)
    a0 = 0x14;                                                  // 0x006ebc78: addiu $a0, $zero, 0x14
    a1 = 0xba;                                                  // 0x006ebc7c: addiu $a1, $zero, 0xba
    goto label_0x6ebe3c;                                        // 0x006ebc80: b 0x6ebe3c
    a2 = 0xc3;                                                  // 0x006ebc84: addiu $a2, $zero, 0xc3
label_0x6ebc88:
    v0 = *(int32_t*)(s1);                                       // 0x006ebc88: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6ebca0;                           // 0x006ebc8c: bnez $v0, 0x6ebca0
    a0 = 0x14;                                                  // 0x006ebc90: addiu $a0, $zero, 0x14
    a1 = 0xba;                                                  // 0x006ebc94: addiu $a1, $zero, 0xba
    goto label_0x6ebe3c;                                        // 0x006ebc98: b 0x6ebe3c
    a2 = 0xe4;                                                  // 0x006ebc9c: addiu $a2, $zero, 0xe4
label_0x6ebca0:
    func_006def58();  // 6def58                                 // 0x006ebca0: jal 0x6def58
    a0 = 0x130;                                                 // 0x006ebca4: addiu $a0, $zero, 0x130
    s0 = v0;                                                    // 0x006ebca8: move $s0, $v0
    if (s0 == 0) goto label_0x6ebe30;                           // 0x006ebcac: beqz $s0, 0x6ebe30
    a0 = s0;                                                    // 0x006ebcb0: move $a0, $s0
    a1 = 0;                                                     // 0x006ebcb4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006ebcb8: jal 0x107c70
    a2 = 0x130;                                                 // 0x006ebcbc: addiu $a2, $zero, 0x130
    a0 = *(int32_t*)((s1) + 0xa0);                              // 0x006ebcc0: lw $a0, 0xa0($s1)
    if (a0 == 0) goto label_0x6ebcf0;                           // 0x006ebcc4: beqz $a0, 0x6ebcf0
    s2 = 0x71 << 16;                                            // 0x006ebcc8: lui $s2, 0x71
    a0 = a0 + 0x6c;                                             // 0x006ebccc: addiu $a0, $a0, 0x6c
    a1 = 1;                                                     // 0x006ebcd0: addiu $a1, $zero, 1
    a2 = 0xd;                                                   // 0x006ebcd4: addiu $a2, $zero, 0xd
    a3 = 0x0070cf50;  // s2 + -0x30b0                           // 0x006ebcd8: addiu $a3, $s2, -0x30b0
    func_006dec98();  // 6dec98                                 // 0x006ebcdc: jal 0x6dec98
    t0 = 0x121;                                                 // 0x006ebce0: addiu $t0, $zero, 0x121
    v1 = *(int32_t*)((s1) + 0xa0);                              // 0x006ebce4: lw $v1, 0xa0($s1)
    goto label_0x6ebcf4;                                        // 0x006ebce8: b 0x6ebcf4
    *(uint32_t*)((s0) + 0x84) = v1;                             // 0x006ebcec: sw $v1, 0x84($s0)
label_0x6ebcf0:
    *(uint32_t*)((s0) + 0x84) = 0;                              // 0x006ebcf0: sw $zero, 0x84($s0)
label_0x6ebcf4:
    v0 = *(int32_t*)((s1) + 0xb4);                              // 0x006ebcf4: lw $v0, 0xb4($s1)
    a3 = 0x0070cf50;  // s2 + -0x30b0                           // 0x006ebcf8: addiu $a3, $s2, -0x30b0
    a0 = s1 + 0x78;                                             // 0x006ebcfc: addiu $a0, $s1, 0x78
    a1 = 1;                                                     // 0x006ebd00: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 0x8c) = v0;                             // 0x006ebd04: sw $v0, 0x8c($s0)
    a2 = 0xc;                                                   // 0x006ebd08: addiu $a2, $zero, 0xc
    /* ldl $v0, 0xbf($s1) */                                    // 0x006ebd0c: ldl $v0, 0xbf($s1)
    /* ldr $v0, 0xb8($s1) */                                    // 0x006ebd10: ldr $v0, 0xb8($s1)
    /* ldl $v1, 0xc7($s1) */                                    // 0x006ebd14: ldl $v1, 0xc7($s1)
    /* ldr $v1, 0xc0($s1) */                                    // 0x006ebd18: ldr $v1, 0xc0($s1)
    /* ldl $t0, 0xcf($s1) */                                    // 0x006ebd1c: ldl $t0, 0xcf($s1)
    /* ldr $t0, 0xc8($s1) */                                    // 0x006ebd20: ldr $t0, 0xc8($s1)
    /* ldl $t1, 0xd7($s1) */                                    // 0x006ebd24: ldl $t1, 0xd7($s1)
    /* ldr $t1, 0xd0($s1) */                                    // 0x006ebd28: ldr $t1, 0xd0($s1)
    /* sdl $v0, 0x97($s0) */                                    // 0x006ebd2c: sdl $v0, 0x97($s0)
    /* sdr $v0, 0x90($s0) */                                    // 0x006ebd30: sdr $v0, 0x90($s0)
    /* sdl $v1, 0x9f($s0) */                                    // 0x006ebd34: sdl $v1, 0x9f($s0)
    /* sdr $v1, 0x98($s0) */                                    // 0x006ebd38: sdr $v1, 0x98($s0)
    /* sdl $t0, 0xa7($s0) */                                    // 0x006ebd3c: sdl $t0, 0xa7($s0)
    /* sdr $t0, 0xa0($s0) */                                    // 0x006ebd40: sdr $t0, 0xa0($s0)
    /* sdl $t1, 0xaf($s0) */                                    // 0x006ebd44: sdl $t1, 0xaf($s0)
    /* sdr $t1, 0xa8($s0) */                                    // 0x006ebd48: sdr $t1, 0xa8($s0)
    t0 = 0x12c;                                                 // 0x006ebd4c: addiu $t0, $zero, 0x12c
    v0 = *(int32_t*)((s1) + 0xac);                              // 0x006ebd50: lw $v0, 0xac($s1)
    *(uint32_t*)((s0) + 0xb4) = v0;                             // 0x006ebd54: sw $v0, 0xb4($s0)
    v1 = *(int32_t*)((s1) + 0xa8);                              // 0x006ebd58: lw $v1, 0xa8($s1)
    *(uint32_t*)((s0) + 0xb8) = v1;                             // 0x006ebd5c: sw $v1, 0xb8($s0)
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006ebd60: lw $v0, 0xb0($s1)
    func_006dec98();  // 6dec98                                 // 0x006ebd64: jal 0x6dec98
    *(uint32_t*)((s0) + 0xbc) = v0;                             // 0x006ebd68: sw $v0, 0xbc($s0)
    *(uint32_t*)((s0) + 0xdc) = s1;                             // 0x006ebd6c: sw $s1, 0xdc($s0)
    *(uint64_t*)((s0) + 0xe8) = 0;                              // 0x006ebd70: sd $zero, 0xe8($s0)
    v0 = *(int32_t*)(s1);                                       // 0x006ebd74: lw $v0, 0($s1)
    func_006d4708();  // 6d4708                                 // 0x006ebd78: jal 0x6d4708
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006ebd7c: sw $v0, 8($s0)
    if (v0 == 0) goto label_0x6ebda0;                           // 0x006ebd80: beqz $v0, 0x6ebda0
    *(uint32_t*)((s0) + 0x128) = v0;                            // 0x006ebd84: sw $v0, 0x128($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006ebd88: lw $v1, 8($s0)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006ebd8c: lw $v0, 4($v1)
    /* call function at address in v0 */                        // 0x006ebd90: jalr $v0
    a0 = s0;                                                    // 0x006ebd94: move $a0, $s0
    if (v0 != 0) goto label_0x6ebdcc;                           // 0x006ebd98: bnez $v0, 0x6ebdcc
    v0 = 1;                                                     // 0x006ebd9c: addiu $v0, $zero, 1
label_0x6ebda0:
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ebda0: lw $a0, 0x128($s0)
    if (a0 == 0) goto label_0x6ebdb4;                           // 0x006ebda4: beqz $a0, 0x6ebdb4
    /* nop */                                                   // 0x006ebda8: nop 
    func_006d4780();  // 6d4780                                 // 0x006ebdac: jal 0x6d4780
    /* nop */                                                   // 0x006ebdb0: nop 
label_0x6ebdb4:
    func_006ecc40();  // 6ecc40                                 // 0x006ebdb4: jal 0x6ecc40
    a0 = s1;                                                    // 0x006ebdb8: move $a0, $s1
    func_006defa8();  // 6defa8                                 // 0x006ebdbc: jal 0x6defa8
    a0 = s0;                                                    // 0x006ebdc0: move $a0, $s0
    goto label_0x6ebe34;                                        // 0x006ebdc4: b 0x6ebe34
    a0 = 0x14;                                                  // 0x006ebdc8: addiu $a0, $zero, 0x14
label_0x6ebdcc:
    v1 = 0x6f << 16;                                            // 0x006ebdcc: lui $v1, 0x6f
    *(uint32_t*)((s0) + 0xfc) = v0;                             // 0x006ebdd0: sw $v0, 0xfc($s0)
    v1 = 0x006ed458;  // v1 + -0x2ba8                           // 0x006ebdd4: addiu $v1, $v1, -0x2ba8
    a3 = *(int32_t*)((s0) + 0xdc);                              // 0x006ebdd8: lw $a3, 0xdc($s0)
    a0 = s0;                                                    // 0x006ebddc: move $a0, $s0
    a2 = *(int32_t*)(s1);                                       // 0x006ebde0: lw $a2, 0($s1)
    a1 = 1;                                                     // 0x006ebde4: addiu $a1, $zero, 1
    v0 = *(int32_t*)((a2) + 0x10);                              // 0x006ebde8: lw $v0, 0x10($a2)
    v0 = v0 ^ v1;                                               // 0x006ebdec: xor $v0, $v0, $v1
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006ebdf0: sltu $v0, $zero, $v0
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006ebdf4: sw $v0, 0x24($s0)
    v1 = *(int64_t*)((s1) + 8);                                 // 0x006ebdf8: ld $v1, 8($s1)
    *(uint64_t*)((s0) + 0x100) = v1;                            // 0x006ebdfc: sd $v1, 0x100($s0)
    v0 = *(int32_t*)((a3) + 0x118);                             // 0x006ebe00: lw $v0, 0x118($a3)
    *(uint32_t*)((s0) + 0x114) = v0;                            // 0x006ebe04: sw $v0, 0x114($s0)
    v1 = *(int32_t*)((a3) + 0x114);                             // 0x006ebe08: lw $v1, 0x114($a3)
    *(uint32_t*)((s0) + 0x88) = 0;                              // 0x006ebe0c: sw $zero, 0x88($s0)
    func_006ebb18();  // 6ebb18                                 // 0x006ebe10: jal 0x6ebb18
    *(uint32_t*)((s0) + 0x110) = v1;                            // 0x006ebe14: sw $v1, 0x110($s0)
    a0 = s3;                                                    // 0x006ebe18: move $a0, $s3
    a1 = s0;                                                    // 0x006ebe1c: move $a1, $s0
    func_006d4f48();  // 6d4f48                                 // 0x006ebe20: jal 0x6d4f48
    a2 = s0 + 0xf0;                                             // 0x006ebe24: addiu $a2, $s0, 0xf0
    goto label_0x6ebe4c;                                        // 0x006ebe28: b 0x6ebe4c
    v0 = s0;                                                    // 0x006ebe2c: move $v0, $s0
label_0x6ebe30:
    a0 = 0x14;                                                  // 0x006ebe30: addiu $a0, $zero, 0x14
label_0x6ebe34:
    a1 = 0xba;                                                  // 0x006ebe34: addiu $a1, $zero, 0xba
    a2 = 0x21;                                                  // 0x006ebe38: addiu $a2, $zero, 0x21
label_0x6ebe3c:
    a3 = 0;                                                     // 0x006ebe3c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ebe40: jal 0x6d3230
    t0 = 0;                                                     // 0x006ebe44: move $t0, $zero
    v0 = 0;                                                     // 0x006ebe48: move $v0, $zero
label_0x6ebe4c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ebe4c: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ebe50: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ebe54: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ebe58: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ebe5c: ld $s0, 0($sp)
    return;                                                     // 0x006ebe60: jr $ra
    sp = sp + 0x50;                                             // 0x006ebe64: addiu $sp, $sp, 0x50
}