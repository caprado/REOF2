void func_0071b5b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0071b5b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0071b5b4: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0071b5b8: move $s0, $a0
    a0 = a1;                                                    // 0x0071b5bc: move $a0, $a1
    a1 = a2;                                                    // 0x0071b5c0: move $a1, $a2
    a2 = a3;                                                    // 0x0071b5c4: move $a2, $a3
    a3 = sp;                                                    // 0x0071b5c8: move $a3, $sp
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0071b5cc: sd $s1, 0x18($sp)
    s1 = t0;                                                    // 0x0071b5d0: move $s1, $t0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0071b5d4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0071b5d8: sd $ra, 0x28($sp)
    func_0071a7f0();  // 71a7f0                                 // 0x0071b5dc: jal 0x71a7f0
    s2 = t1;                                                    // 0x0071b5e0: move $s2, $t1
    a1 = s0;                                                    // 0x0071b5e4: move $a1, $s0
    a2 = s1;                                                    // 0x0071b5e8: move $a2, $s1
    if (v0 != 0) goto label_0x71b604;                           // 0x0071b5ec: bnez $v0, 0x71b604
    a3 = s2;                                                    // 0x0071b5f0: move $a3, $s2
    func_0071ab90();  // 71ab90                                 // 0x0071b5f4: jal 0x71ab90
    a0 = *(int32_t*)(sp);                                       // 0x0071b5f8: lw $a0, 0($sp)
    if (v0 == 0) goto label_0x71b610;                           // 0x0071b5fc: beqz $v0, 0x71b610
    /* nop */                                                   // 0x0071b600: nop 
label_0x71b604:
    goto label_0x71b624;                                        // 0x0071b604: b 0x71b624
    v0 = -1;                                                    // 0x0071b608: addiu $v0, $zero, -1
    /* nop */                                                   // 0x0071b60c: nop 
label_0x71b610:
    func_0071ac10();  // 71ac10                                 // 0x0071b610: jal 0x71ac10
    a0 = *(int32_t*)(sp);                                       // 0x0071b614: lw $a0, 0($sp)
    v1 = -1;                                                    // 0x0071b618: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x0071b61c: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x0071b620: move $v0, $v1
label_0x71b624:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0071b624: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0071b628: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0071b62c: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0071b630: ld $ra, 0x28($sp)
    return;                                                     // 0x0071b634: jr $ra
    sp = sp + 0x30;                                             // 0x0071b638: addiu $sp, $sp, 0x30
}