void func_006e06e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e06e8: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e06ec: sd $ra, 0x10($sp)
    if (a0 == 0) goto label_0x6e0704;                           // 0x006e06f0: beqz $a0, 0x6e0704
    *(uint32_t*)(sp) = a1;                                      // 0x006e06f4: sw $a1, 0($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006e06f8: lw $v0, 8($a0)
    if (v0 != 0) goto label_0x6e070c;                           // 0x006e06fc: bnez $v0, 0x6e070c
    a1 = 0x10;                                                  // 0x006e0700: addiu $a1, $zero, 0x10
label_0x6e0704:
    goto label_0x6e0714;                                        // 0x006e0704: b 0x6e0714
    v0 = 0;                                                     // 0x006e0708: move $v0, $zero
label_0x6e070c:
    /* call function at address in v0 */                        // 0x006e070c: jalr $v0
    a2 = sp;                                                    // 0x006e0710: move $a2, $sp
label_0x6e0714:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e0714: ld $ra, 0x10($sp)
    return;                                                     // 0x006e0718: jr $ra
    sp = sp + 0x20;                                             // 0x006e071c: addiu $sp, $sp, 0x20
}