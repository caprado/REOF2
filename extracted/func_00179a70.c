void func_00179a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00179a70: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00179a74: sd $s0, 0($sp)
    s0 = a1 & 0xff;                                             // 0x00179a78: andi $s0, $a1, 0xff
    a1 = s0;                                                    // 0x00179a7c: move $a1, $s0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00179a80: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00179a84: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00179a88: sd $ra, 0x18($sp)
    func_00179a18();  // 179a18                                 // 0x00179a8c: jal 0x179a18
    s2 = a2;                                                    // 0x00179a90: move $s2, $a2
    s1 = v0;                                                    // 0x00179a94: move $s1, $v0
    if (s1 == 0) goto label_0x179ac0;                           // 0x00179a98: beqz $s1, 0x179ac0
    a0 = s0;                                                    // 0x00179a9c: move $a0, $s0
    func_0017a298();  // 17a298                                 // 0x00179aa0: jal 0x17a298
    /* nop */                                                   // 0x00179aa4: nop 
    v1 = 0xc0;                                                  // 0x00179aa8: addiu $v1, $zero, 0xc0
    if (v0 != v1) goto label_0x179ac0;                          // 0x00179aac: bne $v0, $v1, 0x179ac0
    v0 = 0;                                                     // 0x00179ab0: move $v0, $zero
    v1 = *(uint8_t*)((s1) + 0x19);                              // 0x00179ab4: lbu $v1, 0x19($s1)
    v0 = 1;                                                     // 0x00179ab8: addiu $v0, $zero, 1
    *(uint32_t*)(s2) = v1;                                      // 0x00179abc: sw $v1, 0($s2)
label_0x179ac0:
    s0 = *(int64_t*)(sp);                                       // 0x00179ac0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00179ac4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00179ac8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00179acc: ld $ra, 0x18($sp)
    return;                                                     // 0x00179ad0: jr $ra
    sp = sp + 0x20;                                             // 0x00179ad4: addiu $sp, $sp, 0x20
}