void func_0016a968() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0016a968: addiu $sp, $sp, -0x50
    t0 = 8;                                                     // 0x0016a96c: addiu $t0, $zero, 8
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0016a970: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x0016a974: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0016a978: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x0016a97c: move $s1, $a3
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0016a980: sd $s3, 0x28($sp)
    s3 = a2;                                                    // 0x0016a984: move $s3, $a2
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0016a988: sd $s5, 0x38($sp)
    s5 = a0;                                                    // 0x0016a98c: move $s5, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0016a990: sd $s2, 0x20($sp)
    a2 = s0;                                                    // 0x0016a994: move $a2, $s0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0016a998: sd $s4, 0x30($sp)
    a3 = sp;                                                    // 0x0016a99c: move $a3, $sp
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0016a9a0: sd $ra, 0x40($sp)
    v0 = 1;                                                     // 0x0016a9a4: addiu $v0, $zero, 1
    v1 = *(int32_t*)((s5) + 0x1b00);                            // 0x0016a9a8: lw $v1, 0x1b00($s5)
    if (v1 == t0) goto label_0x16aa1c;                          // 0x0016a9ac: beq $v1, $t0, 0x16aa1c
    a1 = v1;                                                    // 0x0016a9b0: move $a1, $v1
    func_00166c20();  // 166c20                                 // 0x0016a9b4: jal 0x166c20
    /* nop */                                                   // 0x0016a9b8: nop 
    a1 = s3;                                                    // 0x0016a9bc: move $a1, $s3
    v1 = *(int32_t*)(sp);                                       // 0x0016a9c0: lw $v1, 0($sp)
    a2 = s1;                                                    // 0x0016a9c4: move $a2, $s1
    s2 = *(int32_t*)((sp) + 4);                                 // 0x0016a9c8: lw $s2, 4($sp)
    v0 = 1;                                                     // 0x0016a9cc: addiu $v0, $zero, 1
    a0 = v1;                                                    // 0x0016a9d0: move $a0, $v1
    s3 = *(int32_t*)((sp) + 8);                                 // 0x0016a9d4: lw $s3, 8($sp)
    if (v1 == 0) goto label_0x16aa1c;                           // 0x0016a9d8: beqz $v1, 0x16aa1c
    s4 = *(int32_t*)((sp) + 0xc);                               // 0x0016a9dc: lw $s4, 0xc($sp)
    func_0016aa40();  // 16aa40                                 // 0x0016a9e0: jal 0x16aa40
    /* nop */                                                   // 0x0016a9e4: nop 
    s1 = v0;                                                    // 0x0016a9e8: move $s1, $v0
    v0 = 1;                                                     // 0x0016a9ec: addiu $v0, $zero, 1
    if (s1 != v0) { v0 = s1; goto label_0x16aa1c; }             // 0x0016a9f0: bnel $s1, $v0, 0x16aa1c
    /* (delay slot executed only when the branch above is taken) */  // 0x0016a9f4: move $v0, $s1
    if (s2 == 0) goto label_0x16aa08;                           // 0x0016a9f8: beqz $s2, 0x16aa08
    a0 = s5;                                                    // 0x0016a9fc: move $a0, $s5
    /* call function at address in s2 */                        // 0x0016aa00: jalr $s2
    a1 = s0;                                                    // 0x0016aa04: move $a1, $s0
label_0x16aa08:
    if (s3 == 0) goto label_0x16aa18;                           // 0x0016aa08: beqz $s3, 0x16aa18
    a0 = s4;                                                    // 0x0016aa0c: move $a0, $s4
    /* call function at address in s3 */                        // 0x0016aa10: jalr $s3
    a1 = s0;                                                    // 0x0016aa14: move $a1, $s0
label_0x16aa18:
    v0 = s1;                                                    // 0x0016aa18: move $v0, $s1
label_0x16aa1c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0016aa1c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0016aa20: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0016aa24: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0016aa28: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0016aa2c: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0016aa30: ld $s5, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0016aa34: ld $ra, 0x40($sp)
    return;                                                     // 0x0016aa38: jr $ra
    sp = sp + 0x50;                                             // 0x0016aa3c: addiu $sp, $sp, 0x50
}