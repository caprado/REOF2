void func_006ebe68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ebe68: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006ebe6c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ebe70: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ebe74: sd $ra, 0x20($sp)
    func_006f7b58();  // 6f7b58                                 // 0x006ebe78: jal 0x6f7b58
    s0 = a0;                                                    // 0x006ebe7c: move $s0, $a0
    a3 = 0x71 << 16;                                            // 0x006ebe80: lui $a3, 0x71
    s1 = *(int32_t*)(v0);                                       // 0x006ebe84: lw $s1, 0($v0)
    a3 = 0x0070cf68;  // a3 + -0x3098                           // 0x006ebe88: addiu $a3, $a3, -0x3098
    a0 = s0 + 0xfc;                                             // 0x006ebe8c: addiu $a0, $s0, 0xfc
    a1 = -1;                                                    // 0x006ebe90: addiu $a1, $zero, -1
    a2 = 0xf;                                                   // 0x006ebe94: addiu $a2, $zero, 0xf
    func_006dec98();  // 6dec98                                 // 0x006ebe98: jal 0x6dec98
    t0 = 0x160;                                                 // 0x006ebe9c: addiu $t0, $zero, 0x160
    if (v0 > 0) goto label_0x6ec014;                            // 0x006ebea0: bgtz $v0, 0x6ec014
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ebea4: ld $ra, 0x20($sp)
    a0 = s1;                                                    // 0x006ebea8: move $a0, $s1
    a1 = s0;                                                    // 0x006ebeac: move $a1, $s0
    func_006d4e70();  // 6d4e70                                 // 0x006ebeb0: jal 0x6d4e70
    a2 = s0 + 0xf0;                                             // 0x006ebeb4: addiu $a2, $s0, 0xf0
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ebeb8: lw $a0, 0x14($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6ebeec; }  // 0x006ebebc: beqzl $a0, 0x6ebeec
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebec0: lw $a0, 0xc($s0)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006ebec4: lw $v0, 0x10($s0)
    if (a0 != v0) goto label_0x6ebedc;                          // 0x006ebec8: bne $a0, $v0, 0x6ebedc
    /* nop */                                                   // 0x006ebecc: nop 
    func_006c2fe8();  // 6c2fe8                                 // 0x006ebed0: jal 0x6c2fe8
    /* nop */                                                   // 0x006ebed4: nop 
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006ebed8: sw $v0, 0x10($s0)
label_0x6ebedc:
    func_006c29d0();  // 6c29d0                                 // 0x006ebedc: jal 0x6c29d0
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ebee0: lw $a0, 0x14($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006ebee4: sw $zero, 0x14($s0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006ebee8: lw $a0, 0xc($s0)
label_0x6ebeec:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x6ebf00; }  // 0x006ebeec: beqzl $a0, 0x6ebf00
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebef0: lw $a0, 0x10($s0)
    func_006c3068();  // 6c3068                                 // 0x006ebef4: jal 0x6c3068
    /* nop */                                                   // 0x006ebef8: nop 
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006ebefc: lw $a0, 0x10($s0)
label_0x6ebf00:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x3c); goto label_0x6ebf20; }  // 0x006ebf00: beqzl $a0, 0x6ebf20
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebf04: lw $a0, 0x3c($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006ebf08: lw $v0, 0xc($s0)
    if (a0 == v0) { a0 = *(int32_t*)((s0) + 0x3c); goto label_0x6ebf20; }  // 0x006ebf0c: beql $a0, $v0, 0x6ebf20
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebf10: lw $a0, 0x3c($s0)
    func_006c3068();  // 6c3068                                 // 0x006ebf14: jal 0x6c3068
    /* nop */                                                   // 0x006ebf18: nop 
    a0 = *(int32_t*)((s0) + 0x3c);                              // 0x006ebf1c: lw $a0, 0x3c($s0)
label_0x6ebf20:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x60); goto label_0x6ebf34; }  // 0x006ebf20: beqzl $a0, 0x6ebf34
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebf24: lw $a0, 0x60($s0)
    func_006ca438();  // 6ca438                                 // 0x006ebf28: jal 0x6ca438
    /* nop */                                                   // 0x006ebf2c: nop 
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006ebf30: lw $a0, 0x60($s0)
label_0x6ebf34:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x64); goto label_0x6ebf48; }  // 0x006ebf34: beqzl $a0, 0x6ebf48
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebf38: lw $a0, 0x64($s0)
    func_006f8558();  // 6f8558                                 // 0x006ebf3c: jal 0x6f8558
    /* nop */                                                   // 0x006ebf40: nop 
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006ebf44: lw $a0, 0x64($s0)
label_0x6ebf48:
    if (a0 == 0) { v0 = *(int32_t*)((s0) + 0xb0); goto label_0x6ebf5c; }  // 0x006ebf48: beqzl $a0, 0x6ebf5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebf4c: lw $v0, 0xb0($s0)
    func_006f8558();  // 6f8558                                 // 0x006ebf50: jal 0x6f8558
    /* nop */                                                   // 0x006ebf54: nop 
    v0 = *(int32_t*)((s0) + 0xb0);                              // 0x006ebf58: lw $v0, 0xb0($s0)
label_0x6ebf5c:
    if (v0 == 0) goto label_0x6ebf74;                           // 0x006ebf5c: beqz $v0, 0x6ebf74
    /* nop */                                                   // 0x006ebf60: nop 
    func_006f7990();  // 6f7990                                 // 0x006ebf64: jal 0x6f7990
    a0 = s0;                                                    // 0x006ebf68: move $a0, $s0
    func_006f7498();  // 6f7498                                 // 0x006ebf6c: jal 0x6f7498
    a0 = *(int32_t*)((s0) + 0xb0);                              // 0x006ebf70: lw $a0, 0xb0($s0)
label_0x6ebf74:
    func_006ed508();  // 6ed508                                 // 0x006ebf74: jal 0x6ed508
    a0 = s0;                                                    // 0x006ebf78: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x88);                              // 0x006ebf7c: lw $a0, 0x88($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x84); goto label_0x6ebf98; }  // 0x006ebf80: beqzl $a0, 0x6ebf98
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebf84: lw $a0, 0x84($s0)
    a1 = 0x6d << 16;                                            // 0x006ebf88: lui $a1, 0x6d
    func_006f8530();  // 6f8530                                 // 0x006ebf8c: jal 0x6f8530
    a1 = 0x006cbd40;  // a1 + -0x42c0                           // 0x006ebf90: addiu $a1, $a1, -0x42c0
    a0 = *(int32_t*)((s0) + 0x84);                              // 0x006ebf94: lw $a0, 0x84($s0)
label_0x6ebf98:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x128); goto label_0x6ebfac; }  // 0x006ebf98: beqzl $a0, 0x6ebfac
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebf9c: lw $a0, 0x128($s0)
    func_006eb908();  // 6eb908                                 // 0x006ebfa0: jal 0x6eb908
    /* nop */                                                   // 0x006ebfa4: nop 
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ebfa8: lw $a0, 0x128($s0)
label_0x6ebfac:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0xdc); goto label_0x6ebfc0; }  // 0x006ebfac: beqzl $a0, 0x6ebfc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebfb0: lw $a0, 0xdc($s0)
    func_006d4780();  // 6d4780                                 // 0x006ebfb4: jal 0x6d4780
    /* nop */                                                   // 0x006ebfb8: nop 
    a0 = *(int32_t*)((s0) + 0xdc);                              // 0x006ebfbc: lw $a0, 0xdc($s0)
label_0x6ebfc0:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0xf8); goto label_0x6ebfd4; }  // 0x006ebfc0: beqzl $a0, 0x6ebfd4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebfc4: lw $a0, 0xf8($s0)
    func_006ecc40();  // 6ecc40                                 // 0x006ebfc8: jal 0x6ecc40
    /* nop */                                                   // 0x006ebfcc: nop 
    a0 = *(int32_t*)((s0) + 0xf8);                              // 0x006ebfd0: lw $a0, 0xf8($s0)
label_0x6ebfd4:
    if (a0 == 0) goto label_0x6ebfe4;                           // 0x006ebfd4: beqz $a0, 0x6ebfe4
    a1 = 0x6d << 16;                                            // 0x006ebfd8: lui $a1, 0x6d
    func_006f8530();  // 6f8530                                 // 0x006ebfdc: jal 0x6f8530
    a1 = 0x006cc260;  // a1 + -0x3da0                           // 0x006ebfe0: addiu $a1, $a1, -0x3da0
label_0x6ebfe4:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006ebfe4: lw $v0, 8($s0)
    if (v0 == 0) goto label_0x6ec000;                           // 0x006ebfe8: beqz $v0, 0x6ec000
    a0 = s0;                                                    // 0x006ebfec: move $a0, $s0
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x006ebff0: lw $v0, 0xc($v0)
    /* call function at address in v0 */                        // 0x006ebff4: jalr $v0
    a0 = s0;                                                    // 0x006ebff8: move $a0, $s0
    a0 = s0;                                                    // 0x006ebffc: move $a0, $s0
label_0x6ec000:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ec000: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ec004: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ec008: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006ec00c: j 0x6defa8
    sp = sp + 0x30;                                             // 0x006ec010: addiu $sp, $sp, 0x30
label_0x6ec014:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ec014: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ec018: ld $s0, 0($sp)
    return;                                                     // 0x006ec01c: jr $ra
    sp = sp + 0x30;                                             // 0x006ec020: addiu $sp, $sp, 0x30
}