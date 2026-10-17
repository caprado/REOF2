void func_006c2f68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c2f68: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c2f6c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c2f70: move $s0, $a0
    if (s0 != 0) goto label_0x6c2f84;                           // 0x006c2f74: bnez $s0, 0x6c2f84
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c2f78: sd $ra, 0x10($sp)
    goto label_0x6c2fd8;                                        // 0x006c2f7c: b 0x6c2fd8
    v0 = a1;                                                    // 0x006c2f80: move $v0, $a1
label_0x6c2f84:
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x006c2f84: lw $v0, 0x24($s0)
    if (v0 == 0) goto label_0x6c2fb4;                           // 0x006c2f88: beqz $v0, 0x6c2fb4
    a0 = s0;                                                    // 0x006c2f8c: move $a0, $s0
    v1 = v0;                                                    // 0x006c2f90: move $v1, $v0
    /* nop */                                                   // 0x006c2f94: nop 
label_0x6c2f98:
    a0 = v1;                                                    // 0x006c2f98: move $a0, $v1
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x006c2f9c: lw $v0, 0x24($a0)
    v1 = v0;                                                    // 0x006c2fa0: move $v1, $v0
    /* nop */                                                   // 0x006c2fa4: nop 
    /* nop */                                                   // 0x006c2fa8: nop 
    if (v0 != 0) goto label_0x6c2f98;                           // 0x006c2fac: bnez $v0, 0x6c2f98
    /* nop */                                                   // 0x006c2fb0: nop 
label_0x6c2fb4:
    if (a1 == 0) goto label_0x6c2fc0;                           // 0x006c2fb4: beqz $a1, 0x6c2fc0
    *(uint32_t*)((a0) + 0x24) = a1;                             // 0x006c2fb8: sw $a1, 0x24($a0)
    *(uint32_t*)((a1) + 0x28) = a0;                             // 0x006c2fbc: sw $a0, 0x28($a1)
label_0x6c2fc0:
    a0 = s0;                                                    // 0x006c2fc0: move $a0, $s0
    a1 = 6;                                                     // 0x006c2fc4: addiu $a1, $zero, 6
    a2 = 0;                                                     // 0x006c2fc8: move $a2, $zero
    func_006c2e70();  // 6c2e70                                 // 0x006c2fcc: jal 0x6c2e70
    a3 = 0;                                                     // 0x006c2fd0: move $a3, $zero
    v0 = s0;                                                    // 0x006c2fd4: move $v0, $s0
label_0x6c2fd8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c2fd8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c2fdc: ld $s0, 0($sp)
    return;                                                     // 0x006c2fe0: jr $ra
    sp = sp + 0x20;                                             // 0x006c2fe4: addiu $sp, $sp, 0x20
}