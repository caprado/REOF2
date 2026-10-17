void func_006d1ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d1ee0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d1ee4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d1ee8: sd $ra, 0x10($sp)
    func_006cd050();  // 6cd050                                 // 0x006d1eec: jal 0x6cd050
    s0 = a0;                                                    // 0x006d1ef0: move $s0, $a0
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x006d1ef4: lw $v0, 0x28($v0)
    if (v0 != 0) goto label_0x6d1f1c;                           // 0x006d1ef8: bnez $v0, 0x6d1f1c
    a0 = 0xa;                                                   // 0x006d1efc: addiu $a0, $zero, 0xa
    a1 = 0x6b;                                                  // 0x006d1f00: addiu $a1, $zero, 0x6b
    a2 = 0xe;                                                   // 0x006d1f04: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006d1f08: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d1f0c: jal 0x6d3230
    t0 = 0;                                                     // 0x006d1f10: move $t0, $zero
    goto label_0x6d1f24;                                        // 0x006d1f14: b 0x6d1f24
    v0 = -1;                                                    // 0x006d1f18: addiu $v0, $zero, -1
label_0x6d1f1c:
    /* call function at address in v0 */                        // 0x006d1f1c: jalr $v0
    a0 = s0;                                                    // 0x006d1f20: move $a0, $s0
label_0x6d1f24:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d1f24: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d1f28: ld $s0, 0($sp)
    return;                                                     // 0x006d1f2c: jr $ra
    sp = sp + 0x20;                                             // 0x006d1f30: addiu $sp, $sp, 0x20
}