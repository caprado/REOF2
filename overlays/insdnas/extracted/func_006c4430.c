void func_006c4430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c4430: addiu $sp, $sp, -0x70
    a3 = a1;                                                    // 0x006c4434: move $a3, $a1
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006c4438: sd $s0, 0x50($sp)
    s0 = sp + 0x20;                                             // 0x006c443c: addiu $s0, $sp, 0x20
    *(uint64_t*)((sp) + 0x58) = s1;                             // 0x006c4440: sd $s1, 0x58($sp)
    s1 = a0;                                                    // 0x006c4444: move $s1, $a0
    a1 = sp + 0x30;                                             // 0x006c4448: addiu $a1, $sp, 0x30
    a2 = sp + 0x10;                                             // 0x006c444c: addiu $a2, $sp, 0x10
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c4450: sd $ra, 0x60($sp)
    func_006c4ef8();  // 6c4ef8                                 // 0x006c4454: jal 0x6c4ef8
    a0 = s0;                                                    // 0x006c4458: move $a0, $s0
    a1 = 0x6e << 16;                                            // 0x006c445c: lui $a1, 0x6e
    a1 = 0x006da5b0;  // a1 + -0x5a50                           // 0x006c4460: addiu $a1, $a1, -0x5a50
    if (v0 != 0) goto label_0x6c44f8;                           // 0x006c4464: bnez $v0, 0x6c44f8
    a0 = s0;                                                    // 0x006c4468: move $a0, $s0
    func_006c5180();  // 6c5180                                 // 0x006c446c: jal 0x6c5180
    /* nop */                                                   // 0x006c4470: nop 
    if (v0 != 0) { s0 = sp + 0x40; goto label_0x6c44a0; }       // 0x006c4474: bnezl $v0, 0x6c44a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4478: addiu $s0, $sp, 0x40
    a1 = 0x6e << 16;                                            // 0x006c447c: lui $a1, 0x6e
    a0 = s0;                                                    // 0x006c4480: move $a0, $s0
    func_006c5180();  // 6c5180                                 // 0x006c4484: jal 0x6c5180
    a1 = 0x006da5a8;  // a1 + -0x5a58                           // 0x006c4488: addiu $a1, $a1, -0x5a58
    if (v0 != 0) goto label_0x6c44a0;                           // 0x006c448c: bnez $v0, 0x6c44a0
    s0 = sp + 0x40;                                             // 0x006c4490: addiu $s0, $sp, 0x40
    goto label_0x6c44f8;                                        // 0x006c4494: b 0x6c44f8
    v0 = 0x21e;                                                 // 0x006c4498: addiu $v0, $zero, 0x21e
    /* nop */                                                   // 0x006c449c: nop 
label_0x6c44a0:
    a1 = 0;                                                     // 0x006c44a0: move $a1, $zero
    a2 = 0xc;                                                   // 0x006c44a4: addiu $a2, $zero, 0xc
    func_006c8d20();  // 6c8d20                                 // 0x006c44a8: jal 0x6c8d20
    a0 = s0;                                                    // 0x006c44ac: move $a0, $s0
    a0 = 0x6e << 16;                                            // 0x006c44b0: lui $a0, 0x6e
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x006c44b4: lw $a2, 0x10($sp)
    v0 = sp + 8;                                                // 0x006c44b8: addiu $v0, $sp, 8
    a3 = *(int32_t*)((sp) + 0x14);                              // 0x006c44bc: lw $a3, 0x14($sp)
    a1 = 0;                                                     // 0x006c44c0: move $a1, $zero
    a0 = 0x006da540;  // a0 + -0x5ac0                           // 0x006c44c4: addiu $a0, $a0, -0x5ac0
    t1 = s0;                                                    // 0x006c44c8: move $t1, $s0
    t0 = 0;                                                     // 0x006c44cc: move $t0, $zero
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x006c44d0: sw $v0, 0x48($sp)
    func_006ba898();  // 6ba898                                 // 0x006c44d4: jal 0x6ba898
    *(uint32_t*)((sp) + 0x44) = sp;                             // 0x006c44d8: sw $sp, 0x44($sp)
    func_006b7d00();  // 6b7d00                                 // 0x006c44dc: jal 0x6b7d00
    a0 = v0;                                                    // 0x006c44e0: move $a0, $v0
    a0 = s1;                                                    // 0x006c44e4: move $a0, $s1
    if (v0 != 0) goto label_0x6c44f8;                           // 0x006c44e8: bnez $v0, 0x6c44f8
    a1 = sp;                                                    // 0x006c44ec: move $a1, $sp
    func_006c4638();  // 6c4638                                 // 0x006c44f0: jal 0x6c4638
    /* nop */                                                   // 0x006c44f4: nop 
label_0x6c44f8:
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006c44f8: ld $s0, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x58);                              // 0x006c44fc: ld $s1, 0x58($sp)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c4500: ld $ra, 0x60($sp)
    return;                                                     // 0x006c4504: jr $ra
    sp = sp + 0x70;                                             // 0x006c4508: addiu $sp, $sp, 0x70
}