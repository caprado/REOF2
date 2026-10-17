void func_00162b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00162b10: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00162b14: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00162b18: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00162b1c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00162b20: sd $ra, 0x10($sp)
    func_001630e0();  // 1630e0                                 // 0x00162b24: jal 0x1630e0
    s1 = a1;                                                    // 0x00162b28: move $s1, $a1
    if (v0 == 0) goto label_0x162b4c;                           // 0x00162b2c: beqz $v0, 0x162b4c
    v1 = 0;                                                     // 0x00162b30: move $v1, $zero
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x00162b34: lw $v0, 0xc($v0)
    if (v0 == 0) goto label_0x162b4c;                           // 0x00162b38: beqz $v0, 0x162b4c
    a0 = s0;                                                    // 0x00162b3c: move $a0, $s0
    /* call function at address in v0 */                        // 0x00162b40: jalr $v0
    a1 = s1;                                                    // 0x00162b44: move $a1, $s1
    v1 = v0;                                                    // 0x00162b48: move $v1, $v0
label_0x162b4c:
    s0 = *(int64_t*)(sp);                                       // 0x00162b4c: ld $s0, 0($sp)
    v0 = v1;                                                    // 0x00162b50: move $v0, $v1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00162b54: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00162b58: ld $ra, 0x10($sp)
    return;                                                     // 0x00162b5c: jr $ra
    sp = sp + 0x20;                                             // 0x00162b60: addiu $sp, $sp, 0x20
}