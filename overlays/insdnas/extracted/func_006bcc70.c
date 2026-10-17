void func_006bcc70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bcc70: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bcc74: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006bcc78: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006bcc7c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bcc80: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006bcc84: sd $ra, 0x18($sp)
    s1 = *(int32_t*)(s2);                                       // 0x006bcc88: lw $s1, 0($s2)
    s0 = *(int32_t*)((s2) + 8);                                 // 0x006bcc8c: lw $s0, 8($s2)
    v0 = s1;                                                    // 0x006bcc90: move $v0, $s1
    if (v0 == 0) goto label_0x6bccec;                           // 0x006bcc94: beqz $v0, 0x6bccec
    s1 = s1 + -1;                                               // 0x006bcc98: addiu $s1, $s1, -1
    /* nop */                                                   // 0x006bcc9c: nop 
label_0x6bcca0:
    a0 = *(int32_t*)(s0);                                       // 0x006bcca0: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x6bcce0;                           // 0x006bcca4: beqz $a0, 0x6bcce0
    v0 = s1;                                                    // 0x006bcca8: move $v0, $s1
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006bccac: lw $v0, 8($s0)
    if (v0 == 0) { a2 = *(int32_t*)((s0) + 4); goto label_0x6bccc8; }  // 0x006bccb0: beqzl $v0, 0x6bccc8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bccb4: lw $a2, 4($s0)
    /* call function at address in v0 */                        // 0x006bccb8: jalr $v0
    /* nop */                                                   // 0x006bccbc: nop 
    goto label_0x6bccdc;                                        // 0x006bccc0: b 0x6bccdc
    *(uint32_t*)(s0) = 0;                                       // 0x006bccc4: sw $zero, 0($s0)
label_0x6bccc8:
    func_006c8d20();  // 6c8d20                                 // 0x006bccc8: jal 0x6c8d20
    a1 = 0;                                                     // 0x006bcccc: move $a1, $zero
    func_006c8e58();  // 6c8e58                                 // 0x006bccd0: jal 0x6c8e58
    a0 = *(int32_t*)(s0);                                       // 0x006bccd4: lw $a0, 0($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x006bccd8: sw $zero, 0($s0)
label_0x6bccdc:
    v0 = s1;                                                    // 0x006bccdc: move $v0, $s1
label_0x6bcce0:
    s1 = s1 + -1;                                               // 0x006bcce0: addiu $s1, $s1, -1
    if (v0 != 0) goto label_0x6bcca0;                           // 0x006bcce4: bnez $v0, 0x6bcca0
    s0 = s0 + 0xc;                                              // 0x006bcce8: addiu $s0, $s0, 0xc
label_0x6bccec:
    *(uint32_t*)(s2) = 0;                                       // 0x006bccec: sw $zero, 0($s2)
    s0 = *(int64_t*)(sp);                                       // 0x006bccf0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bccf4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bccf8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006bccfc: ld $ra, 0x18($sp)
    return;                                                     // 0x006bcd00: jr $ra
    sp = sp + 0x20;                                             // 0x006bcd04: addiu $sp, $sp, 0x20
}