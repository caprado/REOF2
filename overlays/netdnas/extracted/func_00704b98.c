void func_00704b98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00704b98: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00704b9c: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00704ba0: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00704ba4: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x00704ba8: move $s2, $a0
    a0 = s1;                                                    // 0x00704bac: move $a0, $s1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00704bb0: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00704bb4: sd $ra, 0x28($sp)
    func_00704c00();  // 704c00                                 // 0x00704bb8: jal 0x704c00
    s0 = a2;                                                    // 0x00704bbc: move $s0, $a2
    if (v0 != 0) goto label_0x704be8;                           // 0x00704bc0: bnez $v0, 0x704be8
    a0 = sp;                                                    // 0x00704bc4: move $a0, $sp
    /* call function at address in s0 */                        // 0x00704bc8: jalr $s0
    /* nop */                                                   // 0x00704bcc: nop 
    if (v0 != 0) goto label_0x704be8;                           // 0x00704bd0: bnez $v0, 0x704be8
    v0 = 0x213;                                                 // 0x00704bd4: addiu $v0, $zero, 0x213
    a2 = *(int32_t*)(sp);                                       // 0x00704bd8: lw $a2, 0($sp)
    a0 = s1;                                                    // 0x00704bdc: move $a0, $s1
    func_0070b3a8();  // 70b3a8                                 // 0x00704be0: jal 0x70b3a8
    a1 = s2;                                                    // 0x00704be4: move $a1, $s2
label_0x704be8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00704be8: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00704bec: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00704bf0: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00704bf4: ld $ra, 0x28($sp)
    return;                                                     // 0x00704bf8: jr $ra
    sp = sp + 0x30;                                             // 0x00704bfc: addiu $sp, $sp, 0x30
}