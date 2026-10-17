void func_006d4650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d4650: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d4654: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d4658: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006d465c: move $s0, $a0
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006d4660: sw $zero, 4($s0)
    v1 = *(int32_t*)(s0);                                       // 0x006d4664: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x6d46dc;                           // 0x006d4668: beqz $v1, 0x6d46dc
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d466c: lw $a0, 0xc($s0)
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006d4670: lw $a2, 8($s0)
    v0 = *(int32_t*)((v1) + 0x38);                              // 0x006d4674: lw $v0, 0x38($v1)
    if (a2 == v0) goto label_0x6d46dc;                          // 0x006d4678: beq $a2, $v0, 0x6d46dc
    /* nop */                                                   // 0x006d467c: nop 
    if (a0 == 0) goto label_0x6d469c;                           // 0x006d4680: beqz $a0, 0x6d469c
    /* nop */                                                   // 0x006d4684: nop 
    func_00107c70();  // 107c70                                 // 0x006d4688: jal 0x107c70
    a1 = 0;                                                     // 0x006d468c: move $a1, $zero
    func_006defa8();  // 6defa8                                 // 0x006d4690: jal 0x6defa8
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d4694: lw $a0, 0xc($s0)
    v1 = *(int32_t*)(s0);                                       // 0x006d4698: lw $v1, 0($s0)
label_0x6d469c:
    func_006def58();  // 6def58                                 // 0x006d469c: jal 0x6def58
    a0 = *(int32_t*)((v1) + 0x38);                              // 0x006d46a0: lw $a0, 0x38($v1)
    if (v0 != 0) goto label_0x6d46cc;                           // 0x006d46a4: bnez $v0, 0x6d46cc
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006d46a8: sw $v0, 0xc($s0)
    a0 = 6;                                                     // 0x006d46ac: addiu $a0, $zero, 6
    a1 = 0x74;                                                  // 0x006d46b0: addiu $a1, $zero, 0x74
    a2 = 0x21;                                                  // 0x006d46b4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d46b8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d46bc: jal 0x6d3230
    t0 = 0;                                                     // 0x006d46c0: move $t0, $zero
    goto label_0x6d46f4;                                        // 0x006d46c4: b 0x6d46f4
    v0 = 0;                                                     // 0x006d46c8: move $v0, $zero
label_0x6d46cc:
    v0 = *(int32_t*)(s0);                                       // 0x006d46cc: lw $v0, 0($s0)
    v1 = *(int32_t*)((v0) + 0x38);                              // 0x006d46d0: lw $v1, 0x38($v0)
    *(uint32_t*)((s0) + 8) = v1;                                // 0x006d46d4: sw $v1, 8($s0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d46d8: lw $a0, 0xc($s0)
label_0x6d46dc:
    if (a0 == 0) goto label_0x6d46f4;                           // 0x006d46dc: beqz $a0, 0x6d46f4
    v0 = 1;                                                     // 0x006d46e0: addiu $v0, $zero, 1
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006d46e4: lw $a2, 8($s0)
    func_00107c70();  // 107c70                                 // 0x006d46e8: jal 0x107c70
    a1 = 0;                                                     // 0x006d46ec: move $a1, $zero
    v0 = 1;                                                     // 0x006d46f0: addiu $v0, $zero, 1
label_0x6d46f4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d46f4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d46f8: ld $s0, 0($sp)
    return;                                                     // 0x006d46fc: jr $ra
    sp = sp + 0x20;                                             // 0x006d4700: addiu $sp, $sp, 0x20
}