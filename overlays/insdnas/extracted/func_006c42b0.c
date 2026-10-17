void func_006c42b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c42b0: addiu $sp, $sp, -0x30
    a2 = 0x6e << 16;                                            // 0x006c42b4: lui $a2, 0x6e
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c42b8: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006c42bc: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006c42c0: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006c42c4: move $s1, $a0
    a1 = sp;                                                    // 0x006c42c8: move $a1, $sp
    a2 = 0x006da530;  // a2 + -0x5ad0                           // 0x006c42cc: addiu $a2, $a2, -0x5ad0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c42d0: sd $ra, 0x20($sp)
    func_006bca88();  // 6bca88                                 // 0x006c42d4: jal 0x6bca88
    a0 = s0;                                                    // 0x006c42d8: move $a0, $s0
    if (v0 != 0) goto label_0x6c43f8;                           // 0x006c42dc: bnez $v0, 0x6c43f8
    a1 = 2;                                                     // 0x006c42e0: addiu $a1, $zero, 2
    a0 = *(int32_t*)(sp);                                       // 0x006c42e4: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x18);                              // 0x006c42e8: lw $v1, 0x18($a0)
    if (v1 != a1) goto label_0x6c43f8;                          // 0x006c42ec: bne $v1, $a1, 0x6c43f8
    v0 = 0x20f;                                                 // 0x006c42f0: addiu $v0, $zero, 0x20f
    a0 = s0;                                                    // 0x006c42f4: move $a0, $s0
    a1 = s1;                                                    // 0x006c42f8: move $a1, $s1
    func_006bcd08();  // 6bcd08                                 // 0x006c42fc: jal 0x6bcd08
    a2 = 0x40;                                                  // 0x006c4300: addiu $a2, $zero, 0x40
    if (v0 != 0) goto label_0x6c43fc;                           // 0x006c4304: bnez $v0, 0x6c43fc
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c4308: ld $s0, 0x10($sp)
    a0 = *(int32_t*)(sp);                                       // 0x006c430c: lw $a0, 0($sp)
    a2 = *(int32_t*)(s1);                                       // 0x006c4310: lw $a2, 0($s1)
    v1 = *(int32_t*)(a0);                                       // 0x006c4314: lw $v1, 0($a0)
    *(uint32_t*)(a2) = v1;                                      // 0x006c4318: sw $v1, 0($a2)
    a0 = *(int32_t*)(sp);                                       // 0x006c431c: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006c4320: lw $v1, 4($a0)
    *(uint32_t*)((a2) + 4) = v1;                                // 0x006c4324: sw $v1, 4($a2)
    a0 = *(int32_t*)(sp);                                       // 0x006c4328: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006c432c: lw $v1, 8($a0)
    *(uint32_t*)((a2) + 8) = v1;                                // 0x006c4330: sw $v1, 8($a2)
    a0 = *(int32_t*)(sp);                                       // 0x006c4334: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x006c4338: lw $v1, 0xc($a0)
    *(uint32_t*)((a2) + 0xc) = v1;                              // 0x006c433c: sw $v1, 0xc($a2)
    a0 = *(int32_t*)(sp);                                       // 0x006c4340: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x006c4344: lw $v1, 0x10($a0)
    *(uint32_t*)((a2) + 0x10) = v1;                             // 0x006c4348: sw $v1, 0x10($a2)
    a0 = *(int32_t*)(sp);                                       // 0x006c434c: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x14);                              // 0x006c4350: lw $v1, 0x14($a0)
    *(uint32_t*)((a2) + 0x14) = v1;                             // 0x006c4354: sw $v1, 0x14($a2)
    a0 = *(int32_t*)(sp);                                       // 0x006c4358: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x006c435c: lw $v1, 0x1c($a0)
    a1 = *(int32_t*)(v1);                                       // 0x006c4360: lw $a1, 0($v1)
    *(uint32_t*)((a2) + 0x18) = a1;                             // 0x006c4364: sw $a1, 0x18($a2)
    v1 = *(int32_t*)(sp);                                       // 0x006c4368: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x1c);                              // 0x006c436c: lw $a0, 0x1c($v1)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x006c4370: lw $a1, 4($a0)
    *(uint32_t*)((a2) + 0x1c) = a1;                             // 0x006c4374: sw $a1, 0x1c($a2)
    v1 = *(int32_t*)(sp);                                       // 0x006c4378: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x1c);                              // 0x006c437c: lw $a0, 0x1c($v1)
    a1 = *(int32_t*)((a0) + 8);                                 // 0x006c4380: lw $a1, 8($a0)
    *(uint32_t*)((a2) + 0x20) = a1;                             // 0x006c4384: sw $a1, 0x20($a2)
    v1 = *(int32_t*)(sp);                                       // 0x006c4388: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x1c);                              // 0x006c438c: lw $a0, 0x1c($v1)
    a1 = *(int32_t*)((a0) + 0xc);                               // 0x006c4390: lw $a1, 0xc($a0)
    *(uint32_t*)((a2) + 0x24) = a1;                             // 0x006c4394: sw $a1, 0x24($a2)
    v1 = *(int32_t*)(sp);                                       // 0x006c4398: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x20);                              // 0x006c439c: lw $a0, 0x20($v1)
    a1 = *(int32_t*)(a0);                                       // 0x006c43a0: lw $a1, 0($a0)
    *(uint32_t*)((a2) + 0x28) = a1;                             // 0x006c43a4: sw $a1, 0x28($a2)
    v1 = *(int32_t*)(sp);                                       // 0x006c43a8: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x20);                              // 0x006c43ac: lw $a0, 0x20($v1)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x006c43b0: lw $a1, 4($a0)
    *(uint32_t*)((a2) + 0x2c) = a1;                             // 0x006c43b4: sw $a1, 0x2c($a2)
    v1 = *(int32_t*)(sp);                                       // 0x006c43b8: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x20);                              // 0x006c43bc: lw $a0, 0x20($v1)
    a1 = *(int32_t*)((a0) + 8);                                 // 0x006c43c0: lw $a1, 8($a0)
    *(uint32_t*)((a2) + 0x30) = a1;                             // 0x006c43c4: sw $a1, 0x30($a2)
    v1 = *(int32_t*)(sp);                                       // 0x006c43c8: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x20);                              // 0x006c43cc: lw $a0, 0x20($v1)
    a1 = *(int32_t*)((a0) + 0xc);                               // 0x006c43d0: lw $a1, 0xc($a0)
    *(uint32_t*)((a2) + 0x34) = a1;                             // 0x006c43d4: sw $a1, 0x34($a2)
    v1 = *(int32_t*)(sp);                                       // 0x006c43d8: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x24);                              // 0x006c43dc: lw $a0, 0x24($v1)
    a1 = *(int32_t*)(a0);                                       // 0x006c43e0: lw $a1, 0($a0)
    *(uint32_t*)((a2) + 0x38) = a1;                             // 0x006c43e4: sw $a1, 0x38($a2)
    v1 = *(int32_t*)(sp);                                       // 0x006c43e8: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x24);                              // 0x006c43ec: lw $a0, 0x24($v1)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x006c43f0: lw $a1, 4($a0)
    *(uint32_t*)((a2) + 0x3c) = a1;                             // 0x006c43f4: sw $a1, 0x3c($a2)
label_0x6c43f8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c43f8: ld $s0, 0x10($sp)
label_0x6c43fc:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006c43fc: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c4400: ld $ra, 0x20($sp)
    return;                                                     // 0x006c4404: jr $ra
    sp = sp + 0x30;                                             // 0x006c4408: addiu $sp, $sp, 0x30
}