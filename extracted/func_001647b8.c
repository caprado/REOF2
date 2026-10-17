void func_001647b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001647b8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x001647bc: sd $s2, 0x20($sp)
    s2 = a1;                                                    // 0x001647c0: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x001647c4: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x001647c8: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x001647cc: sd $s1, 0x18($sp)
    a1 = sp;                                                    // 0x001647d0: move $a1, $sp
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x001647d4: sd $ra, 0x28($sp)
    a2 = sp + 4;                                                // 0x001647d8: addiu $a2, $sp, 4
    *(uint32_t*)(s2) = 0;                                       // 0x001647dc: sw $zero, 0($s2)
    func_00165238();  // 165238                                 // 0x001647e0: jal 0x165238
    s1 = *(int32_t*)((s0) + 0x1b74);                            // 0x001647e4: lw $s1, 0x1b74($s0)
    a3 = sp + 8;                                                // 0x001647e8: addiu $a3, $sp, 8
    if (v0 != 0) goto label_0x164818;                           // 0x001647ec: bnez $v0, 0x164818
    a0 = s0;                                                    // 0x001647f0: move $a0, $s0
    v0 = *(int32_t*)((sp) + 4);                                 // 0x001647f4: lw $v0, 4($sp)
    a1 = *(int32_t*)(sp);                                       // 0x001647f8: lw $a1, 0($sp)
    v1 = *(int32_t*)((s1) + 0x3c);                              // 0x001647fc: lw $v1, 0x3c($s1)
    a2 = v0;                                                    // 0x00164800: move $a2, $v0
    /* call function at address in v1 */                        // 0x00164804: jalr $v1
    *(uint32_t*)(s2) = v0;                                      // 0x00164808: sw $v0, 0($s2)
    a0 = s0;                                                    // 0x0016480c: move $a0, $s0
    func_00165280();  // 165280                                 // 0x00164810: jal 0x165280
    a1 = *(int32_t*)((sp) + 8);                                 // 0x00164814: lw $a1, 8($sp)
label_0x164818:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00164818: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0016481c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00164820: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00164824: ld $ra, 0x28($sp)
    return;                                                     // 0x00164828: jr $ra
    sp = sp + 0x30;                                             // 0x0016482c: addiu $sp, $sp, 0x30
}