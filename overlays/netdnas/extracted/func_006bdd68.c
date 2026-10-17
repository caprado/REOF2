void func_006bdd68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006bdd68: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006bdd6c: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bdd70: sd $s2, 0x30($sp)
    s3 = a1;                                                    // 0x006bdd74: move $s3, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bdd78: sd $s0, 0x10($sp)
    s2 = a0;                                                    // 0x006bdd7c: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006bdd80: sd $ra, 0x50($sp)
    s0 = a2;                                                    // 0x006bdd84: move $s0, $a2
    if (s0 != 0) goto label_0x6bdd98;                           // 0x006bdd88: bnez $s0, 0x6bdd98
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bdd8c: sd $s1, 0x20($sp)
    goto label_0x6bde10;                                        // 0x006bdd90: b 0x6bde10
    v0 = 0;                                                     // 0x006bdd94: move $v0, $zero
label_0x6bdd98:
    a0 = s0;                                                    // 0x006bdd98: move $a0, $s0
    /* call function at address in s2 */                        // 0x006bdd9c: jalr $s2
    a1 = 0;                                                     // 0x006bdda0: move $a1, $zero
    a0 = (int64_t)v0 << 0x20;                                   // 0x006bdda4: dsll32 $a0, $v0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006bdda8: dsra32 $a0, $a0, 0
    func_006e0128();  // 6e0128                                 // 0x006bddac: jal 0x6e0128
    a0 = a0 + 0xa;                                              // 0x006bddb0: addiu $a0, $a0, 0xa
    s1 = v0;                                                    // 0x006bddb4: move $s1, $v0
    if (s1 != 0) goto label_0x6bdde0;                           // 0x006bddb8: bnez $s1, 0x6bdde0
    a0 = s0;                                                    // 0x006bddbc: move $a0, $s0
    a0 = 0xd;                                                   // 0x006bddc0: addiu $a0, $zero, 0xd
    a1 = 0x6a;                                                  // 0x006bddc4: addiu $a1, $zero, 0x6a
    a2 = 0x21;                                                  // 0x006bddc8: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006bddcc: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006bddd0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006bddd4: move $t0, $zero
    goto label_0x6bde10;                                        // 0x006bddd8: b 0x6bde10
    v0 = 0;                                                     // 0x006bdddc: move $v0, $zero
label_0x6bdde0:
    *(uint32_t*)(sp) = s1;                                      // 0x006bdde0: sw $s1, 0($sp)
    /* call function at address in s2 */                        // 0x006bdde4: jalr $s2
    a1 = sp;                                                    // 0x006bdde8: move $a1, $sp
    a2 = v0;                                                    // 0x006bddec: move $a2, $v0
    *(uint32_t*)(sp) = s1;                                      // 0x006bddf0: sw $s1, 0($sp)
    a0 = 0;                                                     // 0x006bddf4: move $a0, $zero
    /* call function at address in s3 */                        // 0x006bddf8: jalr $s3
    a1 = sp;                                                    // 0x006bddfc: move $a1, $sp
    s0 = v0;                                                    // 0x006bde00: move $s0, $v0
    func_006e0178();  // 6e0178                                 // 0x006bde04: jal 0x6e0178
    a0 = s1;                                                    // 0x006bde08: move $a0, $s1
    v0 = s0;                                                    // 0x006bde0c: move $v0, $s0
label_0x6bde10:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006bde10: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006bde14: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bde18: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bde1c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bde20: ld $s0, 0x10($sp)
    return;                                                     // 0x006bde24: jr $ra
    sp = sp + 0x60;                                             // 0x006bde28: addiu $sp, $sp, 0x60
}