void func_006ef7d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ef7d8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ef7dc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ef7e0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006ef7e4: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006ef7e8: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x006ef7ec: lw $v0, 0x14($v1)
    a2 = (a2 < v0) ? 1 : 0;                                     // 0x006ef7f0: slt $a2, $a2, $v0
    if (a2 != 0) goto label_0x6ef808;                           // 0x006ef7f4: bnez $a2, 0x6ef808
    a0 = 0x14;                                                  // 0x006ef7f8: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006ef7fc: lw $v0, 0x18($v1)
    if (v0 == a1) goto label_0x6ef828;                          // 0x006ef800: beq $v0, $a1, 0x6ef828
    /* nop */                                                   // 0x006ef804: nop 
label_0x6ef808:
    a1 = 0xd5;                                                  // 0x006ef808: addiu $a1, $zero, 0xd5
    a2 = 0x7f;                                                  // 0x006ef80c: addiu $a2, $zero, 0x7f
    a3 = 0;                                                     // 0x006ef810: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ef814: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ef818: move $t0, $zero
    goto label_0x6ef8cc;                                        // 0x006ef81c: b 0x6ef8cc
    v0 = -1;                                                    // 0x006ef820: addiu $v0, $zero, -1
    /* nop */                                                   // 0x006ef824: nop 
label_0x6ef828:
    func_00104ef8();  // 104ef8                                 // 0x006ef828: jal 0x104ef8
    /* nop */                                                   // 0x006ef82c: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006ef830: sw $zero, 0($v0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006ef834: lw $a0, 0x10($s0)
    if (a0 == 0) goto label_0x6ef864;                           // 0x006ef838: beqz $a0, 0x6ef864
    v1 = 2;                                                     // 0x006ef83c: addiu $v1, $zero, 2
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006ef840: lw $v0, 0x50($s0)
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x006ef844: sw $v1, 0x18($s0)
    v1 = *(int32_t*)((v0) + 0x38);                              // 0x006ef848: lw $v1, 0x38($v0)
    a1 = *(int32_t*)((v0) + 0x1c);                              // 0x006ef84c: lw $a1, 0x1c($v0)
    a2 = *(int32_t*)((v0) + 0x20);                              // 0x006ef850: lw $a2, 0x20($v0)
    func_006c2df0();  // 6c2df0                                 // 0x006ef854: jal 0x6c2df0
    a1 = v1 + a1;                                               // 0x006ef858: addu $a1, $v1, $a1
    goto label_0x6ef880;                                        // 0x006ef85c: b 0x6ef880
    a0 = v0;                                                    // 0x006ef860: move $a0, $v0
label_0x6ef864:
    a0 = 0x14;                                                  // 0x006ef864: addiu $a0, $zero, 0x14
    a1 = 0xd5;                                                  // 0x006ef868: addiu $a1, $zero, 0xd5
    a2 = 0x104;                                                 // 0x006ef86c: addiu $a2, $zero, 0x104
    a3 = 0;                                                     // 0x006ef870: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ef874: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ef878: move $t0, $zero
    a0 = -1;                                                    // 0x006ef87c: addiu $a0, $zero, -1
label_0x6ef880:
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006ef880: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x006ef884: lw $v0, 0x20($v1)
    if (a0 != v0) goto label_0x6ef8a4;                          // 0x006ef888: bne $a0, $v0, 0x6ef8a4
    v0 = 1;                                                     // 0x006ef88c: addiu $v0, $zero, 1
    *(uint32_t*)((v1) + 0x20) = 0;                              // 0x006ef890: sw $zero, 0x20($v1)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006ef894: sw $v0, 0x18($s0)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006ef898: lw $v1, 0x50($s0)
    goto label_0x6ef8cc;                                        // 0x006ef89c: b 0x6ef8cc
    v0 = *(int32_t*)((v1) + 0x24);                              // 0x006ef8a0: lw $v0, 0x24($v1)
label_0x6ef8a4:
    if (a0 <= 0) goto label_0x6ef8cc;                           // 0x006ef8a4: blez $a0, 0x6ef8cc
    v0 = a0;                                                    // 0x006ef8a8: move $v0, $a0
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x006ef8ac: lw $v0, 0x1c($v1)
    v0 = v0 + a0;                                               // 0x006ef8b0: addu $v0, $v0, $a0
    *(uint32_t*)((v1) + 0x1c) = v0;                             // 0x006ef8b4: sw $v0, 0x1c($v1)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006ef8b8: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x006ef8bc: lw $v0, 0x20($v1)
    v0 = v0 - a0;                                               // 0x006ef8c0: subu $v0, $v0, $a0
    goto label_0x6ef828;                                        // 0x006ef8c4: b 0x6ef828
    *(uint32_t*)((v1) + 0x20) = v0;                             // 0x006ef8c8: sw $v0, 0x20($v1)
label_0x6ef8cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ef8cc: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ef8d0: ld $s0, 0($sp)
    return;                                                     // 0x006ef8d4: jr $ra
    sp = sp + 0x20;                                             // 0x006ef8d8: addiu $sp, $sp, 0x20
}