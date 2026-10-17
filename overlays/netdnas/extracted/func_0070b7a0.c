void func_0070b7a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070b7a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070b7a4: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x0070b7a8: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0070b7ac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070b7b0: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0070b7b4: sd $ra, 0x18($sp)
    s1 = *(int32_t*)(s2);                                       // 0x0070b7b8: lw $s1, 0($s2)
    s0 = *(int32_t*)((s2) + 8);                                 // 0x0070b7bc: lw $s0, 8($s2)
    v0 = s1;                                                    // 0x0070b7c0: move $v0, $s1
    if (v0 == 0) goto label_0x70b81c;                           // 0x0070b7c4: beqz $v0, 0x70b81c
    s1 = s1 + -1;                                               // 0x0070b7c8: addiu $s1, $s1, -1
    /* nop */                                                   // 0x0070b7cc: nop 
label_0x70b7d0:
    a0 = *(int32_t*)(s0);                                       // 0x0070b7d0: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x70b810;                           // 0x0070b7d4: beqz $a0, 0x70b810
    v0 = s1;                                                    // 0x0070b7d8: move $v0, $s1
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0070b7dc: lw $v0, 8($s0)
    if (v0 == 0) { a2 = *(int32_t*)((s0) + 4); goto label_0x70b7f8; }  // 0x0070b7e0: beqzl $v0, 0x70b7f8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070b7e4: lw $a2, 4($s0)
    /* call function at address in v0 */                        // 0x0070b7e8: jalr $v0
    /* nop */                                                   // 0x0070b7ec: nop 
    goto label_0x70b80c;                                        // 0x0070b7f0: b 0x70b80c
    *(uint32_t*)(s0) = 0;                                       // 0x0070b7f4: sw $zero, 0($s0)
label_0x70b7f8:
    func_00714288();  // 714288                                 // 0x0070b7f8: jal 0x714288
    a1 = 0;                                                     // 0x0070b7fc: move $a1, $zero
    func_007143c0();  // 7143c0                                 // 0x0070b800: jal 0x7143c0
    a0 = *(int32_t*)(s0);                                       // 0x0070b804: lw $a0, 0($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x0070b808: sw $zero, 0($s0)
label_0x70b80c:
    v0 = s1;                                                    // 0x0070b80c: move $v0, $s1
label_0x70b810:
    s1 = s1 + -1;                                               // 0x0070b810: addiu $s1, $s1, -1
    if (v0 != 0) goto label_0x70b7d0;                           // 0x0070b814: bnez $v0, 0x70b7d0
    s0 = s0 + 0xc;                                              // 0x0070b818: addiu $s0, $s0, 0xc
label_0x70b81c:
    *(uint32_t*)(s2) = 0;                                       // 0x0070b81c: sw $zero, 0($s2)
    s0 = *(int64_t*)(sp);                                       // 0x0070b820: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070b824: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070b828: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0070b82c: ld $ra, 0x18($sp)
    return;                                                     // 0x0070b830: jr $ra
    sp = sp + 0x20;                                             // 0x0070b834: addiu $sp, $sp, 0x20
}