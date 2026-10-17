void func_0071b6d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0071b6d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0071b6d4: sd $s1, 0x18($sp)
    s1 = t0;                                                    // 0x0071b6d8: move $s1, $t0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0071b6dc: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x0071b6e0: move $s2, $a0
    t0 = sp;                                                    // 0x0071b6e4: move $t0, $sp
    a0 = a1;                                                    // 0x0071b6e8: move $a0, $a1
    a1 = a2;                                                    // 0x0071b6ec: move $a1, $a2
    a2 = a3;                                                    // 0x0071b6f0: move $a2, $a3
    a3 = t1;                                                    // 0x0071b6f4: move $a3, $t1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0071b6f8: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0071b6fc: sd $ra, 0x28($sp)
    func_0071a980();  // 71a980                                 // 0x0071b700: jal 0x71a980
    s0 = t2;                                                    // 0x0071b704: move $s0, $t2
    a1 = s2;                                                    // 0x0071b708: move $a1, $s2
    a2 = s1;                                                    // 0x0071b70c: move $a2, $s1
    if (v0 != 0) goto label_0x71b728;                           // 0x0071b710: bnez $v0, 0x71b728
    a3 = s0;                                                    // 0x0071b714: move $a3, $s0
    func_0071ab90();  // 71ab90                                 // 0x0071b718: jal 0x71ab90
    a0 = *(int32_t*)(sp);                                       // 0x0071b71c: lw $a0, 0($sp)
    if (v0 == 0) goto label_0x71b730;                           // 0x0071b720: beqz $v0, 0x71b730
    /* nop */                                                   // 0x0071b724: nop 
label_0x71b728:
    goto label_0x71b744;                                        // 0x0071b728: b 0x71b744
    v0 = -1;                                                    // 0x0071b72c: addiu $v0, $zero, -1
label_0x71b730:
    func_0071ac10();  // 71ac10                                 // 0x0071b730: jal 0x71ac10
    a0 = *(int32_t*)(sp);                                       // 0x0071b734: lw $a0, 0($sp)
    v1 = -1;                                                    // 0x0071b738: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x0071b73c: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x0071b740: move $v0, $v1
label_0x71b744:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0071b744: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0071b748: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0071b74c: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0071b750: ld $ra, 0x28($sp)
    return;                                                     // 0x0071b754: jr $ra
    sp = sp + 0x30;                                             // 0x0071b758: addiu $sp, $sp, 0x30
}