void func_006c0be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c0be0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c0be4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c0be8: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006c0bec: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c0bf0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c0bf4: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006c0bf8: move $s0, $a0
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c0bfc: lw $v0, 4($s0)
    if (v0 == 0) goto label_0x6c0c10;                           // 0x006c0c00: beqz $v0, 0x6c0c10
    s1 = a2;                                                    // 0x006c0c04: move $s1, $a2
    func_006c0c30();  // 6c0c30                                 // 0x006c0c08: jal 0x6c0c30
    /* nop */                                                   // 0x006c0c0c: nop 
label_0x6c0c10:
    *(uint32_t*)((s0) + 4) = s1;                                // 0x006c0c10: sw $s1, 4($s0)
    *(uint32_t*)(s0) = s2;                                      // 0x006c0c14: sw $s2, 0($s0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c0c18: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c0c1c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c0c20: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c0c24: ld $s0, 0($sp)
    return;                                                     // 0x006c0c28: jr $ra
    sp = sp + 0x40;                                             // 0x006c0c2c: addiu $sp, $sp, 0x40
}