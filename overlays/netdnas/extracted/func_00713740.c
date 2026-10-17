void func_00713740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00713740: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00713744: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00713748: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0071374c: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00713750: sd $ra, 0x10($sp)
    func_00713830();  // 713830                                 // 0x00713754: jal 0x713830
    a1 = *(int32_t*)(s1);                                       // 0x00713758: lw $a1, 0($s1)
    s0 = v0;                                                    // 0x0071375c: move $s0, $v0
    if (s0 == 0) goto label_0x7137a8;                           // 0x00713760: beqz $s0, 0x7137a8
    v0 = 0x258;                                                 // 0x00713764: addiu $v0, $zero, 0x258
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00713768: lw $v0, 8($s0)
    if (v0 == 0) { a0 = *(int32_t*)(s1); goto label_0x713788; } // 0x0071376c: beqzl $v0, 0x713788
    /* (delay slot executed only when the branch above is taken) */  // 0x00713770: lw $a0, 0($s1)
    /* call function at address in v0 */                        // 0x00713774: jalr $v0
    a0 = *(int32_t*)(s0);                                       // 0x00713778: lw $a0, 0($s0)
    goto label_0x7137a0;                                        // 0x0071377c: b 0x7137a0
    *(uint32_t*)(s0) = 0;                                       // 0x00713780: sw $zero, 0($s0)
    /* nop */                                                   // 0x00713784: nop 
label_0x713788:
    a1 = 0;                                                     // 0x00713788: move $a1, $zero
    func_00714288();  // 714288                                 // 0x0071378c: jal 0x714288
    a2 = *(int32_t*)((s0) + 4);                                 // 0x00713790: lw $a2, 4($s0)
    func_007143c0();  // 7143c0                                 // 0x00713794: jal 0x7143c0
    a0 = *(int32_t*)(s1);                                       // 0x00713798: lw $a0, 0($s1)
    *(uint32_t*)(s0) = 0;                                       // 0x0071379c: sw $zero, 0($s0)
label_0x7137a0:
    v0 = 0;                                                     // 0x007137a0: move $v0, $zero
    *(uint32_t*)(s1) = 0;                                       // 0x007137a4: sw $zero, 0($s1)
label_0x7137a8:
    s0 = *(int64_t*)(sp);                                       // 0x007137a8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007137ac: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007137b0: ld $ra, 0x10($sp)
    return;                                                     // 0x007137b4: jr $ra
    sp = sp + 0x20;                                             // 0x007137b8: addiu $sp, $sp, 0x20
}