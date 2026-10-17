void func_006ed038() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ed038: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006ed03c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ed040: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ed044: sd $ra, 0x20($sp)
    func_006f8988();  // 6f8988                                 // 0x006ed048: jal 0x6f8988
    s0 = a0;                                                    // 0x006ed04c: move $s0, $a0
    a3 = 0x75 << 16;                                            // 0x006ed050: lui $a3, 0x75
    s1 = *(int32_t*)(v0);                                       // 0x006ed054: lw $s1, 0($v0)
    a3 = 0x0074e0d8;  // a3 + -0x1f28                           // 0x006ed058: addiu $a3, $a3, -0x1f28
    a0 = s0 + 0xfc;                                             // 0x006ed05c: addiu $a0, $s0, 0xfc
    a1 = -1;                                                    // 0x006ed060: addiu $a1, $zero, -1
    a2 = 0xf;                                                   // 0x006ed064: addiu $a2, $zero, 0xf
    func_006dfe68();  // 6dfe68                                 // 0x006ed068: jal 0x6dfe68
    t0 = 0x160;                                                 // 0x006ed06c: addiu $t0, $zero, 0x160
    if (v0 > 0) goto label_0x6ed1e4;                            // 0x006ed070: bgtz $v0, 0x6ed1e4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ed074: ld $ra, 0x20($sp)
    a0 = s1;                                                    // 0x006ed078: move $a0, $s1
    a1 = s0;                                                    // 0x006ed07c: move $a1, $s0
    func_006d4bc0();  // 6d4bc0                                 // 0x006ed080: jal 0x6d4bc0
    a2 = s0 + 0xf0;                                             // 0x006ed084: addiu $a2, $s0, 0xf0
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ed088: lw $a0, 0x14($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6ed0bc; }  // 0x006ed08c: beqzl $a0, 0x6ed0bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed090: lw $a0, 0xc($s0)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006ed094: lw $v0, 0x10($s0)
    if (a0 != v0) goto label_0x6ed0ac;                          // 0x006ed098: bne $a0, $v0, 0x6ed0ac
    /* nop */                                                   // 0x006ed09c: nop 
    func_006c3208();  // 6c3208                                 // 0x006ed0a0: jal 0x6c3208
    /* nop */                                                   // 0x006ed0a4: nop 
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006ed0a8: sw $v0, 0x10($s0)
label_0x6ed0ac:
    func_006c2bf0();  // 6c2bf0                                 // 0x006ed0ac: jal 0x6c2bf0
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ed0b0: lw $a0, 0x14($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006ed0b4: sw $zero, 0x14($s0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006ed0b8: lw $a0, 0xc($s0)
label_0x6ed0bc:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x6ed0d0; }  // 0x006ed0bc: beqzl $a0, 0x6ed0d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed0c0: lw $a0, 0x10($s0)
    func_006c3288();  // 6c3288                                 // 0x006ed0c4: jal 0x6c3288
    /* nop */                                                   // 0x006ed0c8: nop 
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006ed0cc: lw $a0, 0x10($s0)
label_0x6ed0d0:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x3c); goto label_0x6ed0f0; }  // 0x006ed0d0: beqzl $a0, 0x6ed0f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed0d4: lw $a0, 0x3c($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006ed0d8: lw $v0, 0xc($s0)
    if (a0 == v0) { a0 = *(int32_t*)((s0) + 0x3c); goto label_0x6ed0f0; }  // 0x006ed0dc: beql $a0, $v0, 0x6ed0f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed0e0: lw $a0, 0x3c($s0)
    func_006c3288();  // 6c3288                                 // 0x006ed0e4: jal 0x6c3288
    /* nop */                                                   // 0x006ed0e8: nop 
    a0 = *(int32_t*)((s0) + 0x3c);                              // 0x006ed0ec: lw $a0, 0x3c($s0)
label_0x6ed0f0:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x60); goto label_0x6ed104; }  // 0x006ed0f0: beqzl $a0, 0x6ed104
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed0f4: lw $a0, 0x60($s0)
    func_006ca188();  // 6ca188                                 // 0x006ed0f8: jal 0x6ca188
    /* nop */                                                   // 0x006ed0fc: nop 
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006ed100: lw $a0, 0x60($s0)
label_0x6ed104:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x64); goto label_0x6ed118; }  // 0x006ed104: beqzl $a0, 0x6ed118
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed108: lw $a0, 0x64($s0)
    func_006f9388();  // 6f9388                                 // 0x006ed10c: jal 0x6f9388
    /* nop */                                                   // 0x006ed110: nop 
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006ed114: lw $a0, 0x64($s0)
label_0x6ed118:
    if (a0 == 0) { v0 = *(int32_t*)((s0) + 0xb0); goto label_0x6ed12c; }  // 0x006ed118: beqzl $a0, 0x6ed12c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed11c: lw $v0, 0xb0($s0)
    func_006f9388();  // 6f9388                                 // 0x006ed120: jal 0x6f9388
    /* nop */                                                   // 0x006ed124: nop 
    v0 = *(int32_t*)((s0) + 0xb0);                              // 0x006ed128: lw $v0, 0xb0($s0)
label_0x6ed12c:
    if (v0 == 0) goto label_0x6ed144;                           // 0x006ed12c: beqz $v0, 0x6ed144
    /* nop */                                                   // 0x006ed130: nop 
    func_006f87c0();  // 6f87c0                                 // 0x006ed134: jal 0x6f87c0
    a0 = s0;                                                    // 0x006ed138: move $a0, $s0
    func_006f82c8();  // 6f82c8                                 // 0x006ed13c: jal 0x6f82c8
    a0 = *(int32_t*)((s0) + 0xb0);                              // 0x006ed140: lw $a0, 0xb0($s0)
label_0x6ed144:
    func_006ee6d8();  // 6ee6d8                                 // 0x006ed144: jal 0x6ee6d8
    a0 = s0;                                                    // 0x006ed148: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x88);                              // 0x006ed14c: lw $a0, 0x88($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x84); goto label_0x6ed168; }  // 0x006ed150: beqzl $a0, 0x6ed168
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed154: lw $a0, 0x84($s0)
    a1 = 0x6d << 16;                                            // 0x006ed158: lui $a1, 0x6d
    func_006f9360();  // 6f9360                                 // 0x006ed15c: jal 0x6f9360
    a1 = 0x006cba90;  // a1 + -0x4570                           // 0x006ed160: addiu $a1, $a1, -0x4570
    a0 = *(int32_t*)((s0) + 0x84);                              // 0x006ed164: lw $a0, 0x84($s0)
label_0x6ed168:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x128); goto label_0x6ed17c; }  // 0x006ed168: beqzl $a0, 0x6ed17c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed16c: lw $a0, 0x128($s0)
    func_006ecad8();  // 6ecad8                                 // 0x006ed170: jal 0x6ecad8
    /* nop */                                                   // 0x006ed174: nop 
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ed178: lw $a0, 0x128($s0)
label_0x6ed17c:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0xdc); goto label_0x6ed190; }  // 0x006ed17c: beqzl $a0, 0x6ed190
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed180: lw $a0, 0xdc($s0)
    func_006d44d0();  // 6d44d0                                 // 0x006ed184: jal 0x6d44d0
    /* nop */                                                   // 0x006ed188: nop 
    a0 = *(int32_t*)((s0) + 0xdc);                              // 0x006ed18c: lw $a0, 0xdc($s0)
label_0x6ed190:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0xf8); goto label_0x6ed1a4; }  // 0x006ed190: beqzl $a0, 0x6ed1a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed194: lw $a0, 0xf8($s0)
    func_006ede10();  // 6ede10                                 // 0x006ed198: jal 0x6ede10
    /* nop */                                                   // 0x006ed19c: nop 
    a0 = *(int32_t*)((s0) + 0xf8);                              // 0x006ed1a0: lw $a0, 0xf8($s0)
label_0x6ed1a4:
    if (a0 == 0) goto label_0x6ed1b4;                           // 0x006ed1a4: beqz $a0, 0x6ed1b4
    a1 = 0x6d << 16;                                            // 0x006ed1a8: lui $a1, 0x6d
    func_006f9360();  // 6f9360                                 // 0x006ed1ac: jal 0x6f9360
    a1 = 0x006cbfb0;  // a1 + -0x4050                           // 0x006ed1b0: addiu $a1, $a1, -0x4050
label_0x6ed1b4:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006ed1b4: lw $v0, 8($s0)
    if (v0 == 0) goto label_0x6ed1d0;                           // 0x006ed1b8: beqz $v0, 0x6ed1d0
    a0 = s0;                                                    // 0x006ed1bc: move $a0, $s0
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x006ed1c0: lw $v0, 0xc($v0)
    /* call function at address in v0 */                        // 0x006ed1c4: jalr $v0
    a0 = s0;                                                    // 0x006ed1c8: move $a0, $s0
    a0 = s0;                                                    // 0x006ed1cc: move $a0, $s0
label_0x6ed1d0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ed1d0: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ed1d4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ed1d8: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006ed1dc: j 0x6e0178
    sp = sp + 0x30;                                             // 0x006ed1e0: addiu $sp, $sp, 0x30
label_0x6ed1e4:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ed1e4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ed1e8: ld $s0, 0($sp)
    return;                                                     // 0x006ed1ec: jr $ra
    sp = sp + 0x30;                                             // 0x006ed1f0: addiu $sp, $sp, 0x30
}