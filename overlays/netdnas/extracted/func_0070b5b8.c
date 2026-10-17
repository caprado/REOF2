void func_0070b5b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070b5b8: addiu $sp, $sp, -0x20
    v0 = 0x212;                                                 // 0x0070b5bc: addiu $v0, $zero, 0x212
    *(uint64_t*)(sp) = s0;                                      // 0x0070b5c0: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0070b5c4: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070b5c8: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x0070b5cc: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070b5d0: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0070b5d4: move $s2, $a1
    if (s0 == 0) goto label_0x70b638;                           // 0x0070b5d8: beqz $s0, 0x70b638
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0070b5dc: sd $ra, 0x18($sp)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0070b5e0: lw $v1, 0xc($s0)
    if (v1 == 0) goto label_0x70b638;                           // 0x0070b5e4: beqz $v1, 0x70b638
    v0 = 0x211;                                                 // 0x0070b5e8: addiu $v0, $zero, 0x211
    func_0070b508();  // 70b508                                 // 0x0070b5ec: jal 0x70b508
    /* nop */                                                   // 0x0070b5f0: nop 
    a0 = s2;                                                    // 0x0070b5f4: move $a0, $s2
    if (v0 == 0) goto label_0x70b638;                           // 0x0070b5f8: beqz $v0, 0x70b638
    a1 = s0;                                                    // 0x0070b5fc: move $a1, $s0
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0070b600: lw $v0, 4($s1)
    /* call function at address in v0 */                        // 0x0070b604: jalr $v0
    /* nop */                                                   // 0x0070b608: nop 
    a0 = s0;                                                    // 0x0070b60c: move $a0, $s0
    if (v0 != 0) goto label_0x70b638;                           // 0x0070b610: bnez $v0, 0x70b638
    a1 = s1;                                                    // 0x0070b614: move $a1, $s1
    a2 = *(int32_t*)(s2);                                       // 0x0070b618: lw $a2, 0($s2)
    s0 = *(int64_t*)(sp);                                       // 0x0070b61c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070b620: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070b624: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0070b628: ld $ra, 0x18($sp)
    return func_0070b470();  // Tail call                       // 0x0070b62c: j 0x70b470
    sp = sp + 0x20;                                             // 0x0070b630: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0070b634: nop 
label_0x70b638:
    s0 = *(int64_t*)(sp);                                       // 0x0070b638: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070b63c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070b640: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0070b644: ld $ra, 0x18($sp)
    return;                                                     // 0x0070b648: jr $ra
    sp = sp + 0x20;                                             // 0x0070b64c: addiu $sp, $sp, 0x20
}