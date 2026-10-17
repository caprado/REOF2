void func_006b48f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b48f0: addiu $sp, $sp, -0x50
    t2 = 0;                                                     // 0x006b48f4: move $t2, $zero
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b48f8: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x006b48fc: move $s0, $a0
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006b4900: sd $s1, 0x28($sp)
    s1 = t1;                                                    // 0x006b4904: move $s1, $t1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006b4908: sd $s2, 0x30($sp)
    s2 = a1;                                                    // 0x006b490c: move $s2, $a1
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006b4910: sd $s3, 0x38($sp)
    s3 = a2;                                                    // 0x006b4914: move $s3, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b4918: sd $s4, 0x40($sp)
    s4 = a3;                                                    // 0x006b491c: move $s4, $a3
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006b4920: sd $ra, 0x48($sp)
    a2 = sp + 0x10;                                             // 0x006b4924: addiu $a2, $sp, 0x10
    t3 = s1;                                                    // 0x006b4928: move $t3, $s1
    a3 = *(int32_t*)((s0) + 0x34);                              // 0x006b492c: lw $a3, 0x34($s0)
    v0 = *(int32_t*)(s3);                                       // 0x006b4930: lw $v0, 0($s3)
    t0 = *(int32_t*)((s0) + 0x30);                              // 0x006b4934: lw $t0, 0x30($s0)
    t1 = *(int32_t*)((s0) + 0x38);                              // 0x006b4938: lw $t1, 0x38($s0)
    func_006b39f0();  // 6b39f0                                 // 0x006b493c: jal 0x6b39f0
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006b4940: sw $v0, 0x10($sp)
    if (v0 != 0) goto label_0x6b49d4;                           // 0x006b4944: bnez $v0, 0x6b49d4
    a1 = s2;                                                    // 0x006b4948: move $a1, $s2
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x006b494c: lw $a2, 0x10($sp)
    func_006c8d48();  // 6c8d48                                 // 0x006b4950: jal 0x6c8d48
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x006b4954: lw $a0, 0x30($s0)
    a0 = s0;                                                    // 0x006b4958: move $a0, $s0
    a1 = 0;                                                     // 0x006b495c: move $a1, $zero
    t1 = s1;                                                    // 0x006b4960: move $t1, $s1
    a2 = sp + 0x14;                                             // 0x006b4964: addiu $a2, $sp, 0x14
    a3 = 0;                                                     // 0x006b4968: move $a3, $zero
    func_006b3a80();  // 6b3a80                                 // 0x006b496c: jal 0x6b3a80
    t0 = 0;                                                     // 0x006b4970: move $t0, $zero
    a0 = s0;                                                    // 0x006b4974: move $a0, $s0
    if (v0 != 0) goto label_0x6b49d4;                           // 0x006b4978: bnez $v0, 0x6b49d4
    a1 = sp;                                                    // 0x006b497c: move $a1, $sp
    *(uint32_t*)((s0) + 0x38) = 0;                              // 0x006b4980: sw $zero, 0x38($s0)
    v1 = *(int32_t*)((s0) + 0x40);                              // 0x006b4984: lw $v1, 0x40($s0)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006b4988: lw $v0, 4($v1)
    /* call function at address in v0 */                        // 0x006b498c: jalr $v0
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x006b4990: lw $a2, 0x10($sp)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x6b49d8; }  // 0x006b4994: bnezl $v0, 0x6b49d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b4998: ld $s0, 0x20($sp)
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x006b499c: lw $v1, 0x34($s0)
    v0 = 0x20c;                                                 // 0x006b49a0: addiu $v0, $zero, 0x20c
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006b49a4: lw $a2, 4($sp)
    v1 = v1 + -0xb;                                             // 0x006b49a8: addiu $v1, $v1, -0xb
    v1 = ((unsigned)v1 < (unsigned)a2) ? 1 : 0;                 // 0x006b49ac: sltu $v1, $v1, $a2
    if (v1 != 0) goto label_0x6b49d4;                           // 0x006b49b0: bnez $v1, 0x6b49d4
    a3 = ((unsigned)s4 < (unsigned)a2) ? 1 : 0;                 // 0x006b49b4: sltu $a3, $s4, $a2
    *(uint32_t*)(s3) = a2;                                      // 0x006b49b8: sw $a2, 0($s3)
    if (a3 != 0) goto label_0x6b49d4;                           // 0x006b49bc: bnez $a3, 0x6b49d4
    v0 = 0x218;                                                 // 0x006b49c0: addiu $v0, $zero, 0x218
    a1 = *(int32_t*)(sp);                                       // 0x006b49c4: lw $a1, 0($sp)
    func_006c8d48();  // 6c8d48                                 // 0x006b49c8: jal 0x6c8d48
    a0 = s2;                                                    // 0x006b49cc: move $a0, $s2
    v0 = 0;                                                     // 0x006b49d0: move $v0, $zero
label_0x6b49d4:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b49d4: ld $s0, 0x20($sp)
label_0x6b49d8:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006b49d8: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006b49dc: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006b49e0: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b49e4: ld $s4, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006b49e8: ld $ra, 0x48($sp)
    return;                                                     // 0x006b49ec: jr $ra
    sp = sp + 0x50;                                             // 0x006b49f0: addiu $sp, $sp, 0x50
}