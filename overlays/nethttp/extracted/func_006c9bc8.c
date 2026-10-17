void func_006c9bc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c9bc8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c9bcc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c9bd0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006c9bd4: move $s0, $a0
    if (s0 == 0) goto label_0x6c9c14;                           // 0x006c9bd8: beqz $s0, 0x6c9c14
    v0 = 0;                                                     // 0x006c9bdc: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006c9be0: lw $v0, 0x10($s0)
    if (v0 == 0) goto label_0x6c9c14;                           // 0x006c9be4: beqz $v0, 0x6c9c14
    v0 = 1;                                                     // 0x006c9be8: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c9bec: lw $v0, 0xc($s0)
    if (v0 == 0) goto label_0x6c9c14;                           // 0x006c9bf0: beqz $v0, 0x6c9c14
    v0 = 1;                                                     // 0x006c9bf4: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x006c9bf8: lw $a0, 0x20($s0)
    if (a0 == 0) goto label_0x6c9c18;                           // 0x006c9bfc: beqz $a0, 0x6c9c18
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c9c00: ld $ra, 0x10($sp)
    func_006ca438();  // 6ca438                                 // 0x006c9c04: jal 0x6ca438
    /* nop */                                                   // 0x006c9c08: nop 
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x006c9c0c: sw $zero, 0x20($s0)
    v0 = 1;                                                     // 0x006c9c10: addiu $v0, $zero, 1
label_0x6c9c14:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c9c14: ld $ra, 0x10($sp)
label_0x6c9c18:
    s0 = *(int64_t*)(sp);                                       // 0x006c9c18: ld $s0, 0($sp)
    return;                                                     // 0x006c9c1c: jr $ra
    sp = sp + 0x20;                                             // 0x006c9c20: addiu $sp, $sp, 0x20
}