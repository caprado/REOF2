void func_006bbcb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bbcb0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006bbcb4: sd $ra, 0($sp)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006bbcb8: lw $v0, -0x5ec8($gp)
    if (v0 != 0) goto label_0x6bbccc;                           // 0x006bbcbc: bnez $v0, 0x6bbccc
    v0 = -1;                                                    // 0x006bbcc0: addiu $v0, $zero, -1
    goto label_0x6bbd00;                                        // 0x006bbcc4: b 0x6bbd00
    ra = *(int64_t*)(sp);                                       // 0x006bbcc8: ld $ra, 0($sp)
label_0x6bbccc:
    func_006bbc50();  // 6bbc50                                 // 0x006bbccc: jal 0x6bbc50
    /* nop */                                                   // 0x006bbcd0: nop 
    if (v0 == 0) goto label_0x6bbcf8;                           // 0x006bbcd4: beqz $v0, 0x6bbcf8
    at = 0x76 << 16;                                            // 0x006bbcd8: lui $at, 0x76
    v0 = 2;                                                     // 0x006bbcdc: addiu $v0, $zero, 2
    v1 = g_00767254;  // Global at 0x00767254                   // 0x006bbce0: lbu $v1, 0x7254($at)
    if (v1 != v0) goto label_0x6bbcfc;                          // 0x006bbce4: bne $v1, $v0, 0x6bbcfc
    v0 = -1;                                                    // 0x006bbce8: addiu $v0, $zero, -1
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006bbcec: lw $v0, -0x5ec8($gp)
    goto label_0x6bbcfc;                                        // 0x006bbcf0: b 0x6bbcfc
    v0 = *(int16_t*)((v0) + 6);                                 // 0x006bbcf4: lh $v0, 6($v0)
label_0x6bbcf8:
    v0 = -1;                                                    // 0x006bbcf8: addiu $v0, $zero, -1
label_0x6bbcfc:
    ra = *(int64_t*)(sp);                                       // 0x006bbcfc: ld $ra, 0($sp)
label_0x6bbd00:
    return;                                                     // 0x006bbd00: jr $ra
    sp = sp + 0x10;                                             // 0x006bbd04: addiu $sp, $sp, 0x10
}