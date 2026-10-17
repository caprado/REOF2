void func_006c4830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c4830: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c4834: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006c4838: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c483c: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x006c4840: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c4844: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c4848: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c484c: sd $ra, 0x20($sp)
    s1 = *(int32_t*)(s2);                                       // 0x006c4850: lw $s1, 0($s2)
    s0 = *(int32_t*)((s2) + 8);                                 // 0x006c4854: lw $s0, 8($s2)
    v0 = s1;                                                    // 0x006c4858: move $v0, $s1
    if (v0 == 0) goto label_0x6c48c4;                           // 0x006c485c: beqz $v0, 0x6c48c4
    s1 = s1 + -1;                                               // 0x006c4860: addiu $s1, $s1, -1
    /* nop */                                                   // 0x006c4864: nop 
label_0x6c4868:
    a0 = *(int32_t*)(s0);                                       // 0x006c4868: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x6c48b8;                           // 0x006c486c: beqz $a0, 0x6c48b8
    v0 = s1;                                                    // 0x006c4870: move $v0, $s1
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c4874: lw $v0, 8($s0)
    if (v0 == 0) goto label_0x6c4890;                           // 0x006c4878: beqz $v0, 0x6c4890
    /* nop */                                                   // 0x006c487c: nop 
    /* call function at address in v0 */                        // 0x006c4880: jalr $v0
    /* nop */                                                   // 0x006c4884: nop 
    goto label_0x6c48b4;                                        // 0x006c4888: b 0x6c48b4
    *(uint32_t*)(s0) = 0;                                       // 0x006c488c: sw $zero, 0($s0)
label_0x6c4890:
    if (s3 == 0) goto label_0x6c48a8;                           // 0x006c4890: beqz $s3, 0x6c48a8
    /* nop */                                                   // 0x006c4894: nop 
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006c4898: lw $a2, 4($s0)
    func_006c8d20();  // 6c8d20                                 // 0x006c489c: jal 0x6c8d20
    a1 = 0;                                                     // 0x006c48a0: move $a1, $zero
    a0 = *(int32_t*)(s0);                                       // 0x006c48a4: lw $a0, 0($s0)
label_0x6c48a8:
    func_006c8e58();  // 6c8e58                                 // 0x006c48a8: jal 0x6c8e58
    /* nop */                                                   // 0x006c48ac: nop 
    *(uint32_t*)(s0) = 0;                                       // 0x006c48b0: sw $zero, 0($s0)
label_0x6c48b4:
    v0 = s1;                                                    // 0x006c48b4: move $v0, $s1
label_0x6c48b8:
    s1 = s1 + -1;                                               // 0x006c48b8: addiu $s1, $s1, -1
    if (v0 != 0) goto label_0x6c4868;                           // 0x006c48bc: bnez $v0, 0x6c4868
    s0 = s0 + 0xc;                                              // 0x006c48c0: addiu $s0, $s0, 0xc
label_0x6c48c4:
    *(uint32_t*)(s2) = 0;                                       // 0x006c48c4: sw $zero, 0($s2)
    s0 = *(int64_t*)(sp);                                       // 0x006c48c8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c48cc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c48d0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c48d4: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c48d8: ld $ra, 0x20($sp)
    return;                                                     // 0x006c48dc: jr $ra
    sp = sp + 0x30;                                             // 0x006c48e0: addiu $sp, $sp, 0x30
}