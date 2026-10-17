void func_006f8ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f8ae0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006f8ae4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006f8ae8: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f8aec: sd $ra, 0x10($sp)
    func_006ee9e8();  // 6ee9e8                                 // 0x006f8af0: jal 0x6ee9e8
    a0 = 2;                                                     // 0x006f8af4: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6f8b10;                           // 0x006f8af8: beqz $v0, 0x6f8b10
    v0 = 0;                                                     // 0x006f8afc: move $v0, $zero
    func_006d9bb8();  // 6d9bb8                                 // 0x006f8b00: jal 0x6d9bb8
    a0 = s0;                                                    // 0x006f8b04: move $a0, $s0
    goto label_0x6f8b14;                                        // 0x006f8b08: b 0x6f8b14
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f8b0c: ld $ra, 0x10($sp)
label_0x6f8b10:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f8b10: ld $ra, 0x10($sp)
label_0x6f8b14:
    s0 = *(int64_t*)(sp);                                       // 0x006f8b14: ld $s0, 0($sp)
    return;                                                     // 0x006f8b18: jr $ra
    sp = sp + 0x20;                                             // 0x006f8b1c: addiu $sp, $sp, 0x20
}