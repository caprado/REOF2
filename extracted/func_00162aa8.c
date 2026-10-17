void func_00162aa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00162aa8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00162aac: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00162ab0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00162ab4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00162ab8: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00162abc: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00162ac0: sd $ra, 0x18($sp)
    func_001630e0();  // 1630e0                                 // 0x00162ac4: jal 0x1630e0
    s2 = a2;                                                    // 0x00162ac8: move $s2, $a2
    if (v0 == 0) goto label_0x162af0;                           // 0x00162acc: beqz $v0, 0x162af0
    v1 = 0;                                                     // 0x00162ad0: move $v1, $zero
    v0 = *(int32_t*)((v0) + 8);                                 // 0x00162ad4: lw $v0, 8($v0)
    if (v0 == 0) goto label_0x162af0;                           // 0x00162ad8: beqz $v0, 0x162af0
    a0 = s0;                                                    // 0x00162adc: move $a0, $s0
    a1 = s1;                                                    // 0x00162ae0: move $a1, $s1
    /* call function at address in v0 */                        // 0x00162ae4: jalr $v0
    a2 = s2;                                                    // 0x00162ae8: move $a2, $s2
    v1 = v0;                                                    // 0x00162aec: move $v1, $v0
label_0x162af0:
    s0 = *(int64_t*)(sp);                                       // 0x00162af0: ld $s0, 0($sp)
    v0 = v1;                                                    // 0x00162af4: move $v0, $v1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00162af8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00162afc: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00162b00: ld $ra, 0x18($sp)
    return;                                                     // 0x00162b04: jr $ra
    sp = sp + 0x20;                                             // 0x00162b08: addiu $sp, $sp, 0x20
}