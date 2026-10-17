void func_006bca88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bca88: addiu $sp, $sp, -0x20
    v0 = 0x212;                                                 // 0x006bca8c: addiu $v0, $zero, 0x212
    *(uint64_t*)(sp) = s0;                                      // 0x006bca90: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006bca94: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bca98: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x006bca9c: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bcaa0: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x006bcaa4: move $s2, $a1
    if (s0 == 0) goto label_0x6bcb08;                           // 0x006bcaa8: beqz $s0, 0x6bcb08
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006bcaac: sd $ra, 0x18($sp)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006bcab0: lw $v1, 0xc($s0)
    if (v1 == 0) goto label_0x6bcb08;                           // 0x006bcab4: beqz $v1, 0x6bcb08
    v0 = 0x211;                                                 // 0x006bcab8: addiu $v0, $zero, 0x211
    func_006bc9d8();  // 6bc9d8                                 // 0x006bcabc: jal 0x6bc9d8
    /* nop */                                                   // 0x006bcac0: nop 
    a0 = s2;                                                    // 0x006bcac4: move $a0, $s2
    if (v0 == 0) goto label_0x6bcb08;                           // 0x006bcac8: beqz $v0, 0x6bcb08
    a1 = s0;                                                    // 0x006bcacc: move $a1, $s0
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006bcad0: lw $v0, 4($s1)
    /* call function at address in v0 */                        // 0x006bcad4: jalr $v0
    /* nop */                                                   // 0x006bcad8: nop 
    a0 = s0;                                                    // 0x006bcadc: move $a0, $s0
    if (v0 != 0) goto label_0x6bcb08;                           // 0x006bcae0: bnez $v0, 0x6bcb08
    a1 = s1;                                                    // 0x006bcae4: move $a1, $s1
    a2 = *(int32_t*)(s2);                                       // 0x006bcae8: lw $a2, 0($s2)
    s0 = *(int64_t*)(sp);                                       // 0x006bcaec: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bcaf0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bcaf4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006bcaf8: ld $ra, 0x18($sp)
    return func_006bc940();  // Tail call                       // 0x006bcafc: j 0x6bc940
    sp = sp + 0x20;                                             // 0x006bcb00: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x006bcb04: nop 
label_0x6bcb08:
    s0 = *(int64_t*)(sp);                                       // 0x006bcb08: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bcb0c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bcb10: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006bcb14: ld $ra, 0x18($sp)
    return;                                                     // 0x006bcb18: jr $ra
    sp = sp + 0x20;                                             // 0x006bcb1c: addiu $sp, $sp, 0x20
}