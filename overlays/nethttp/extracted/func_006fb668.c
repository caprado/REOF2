void func_006fb668() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fb668: addiu $sp, $sp, -0x20
    v0 = a0;                                                    // 0x006fb66c: move $v0, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006fb670: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006fb674: move $s0, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fb678: sd $ra, 0x10($sp)
    *(uint8_t*)(s0) = 0;                                        // 0x006fb67c: sb $zero, 0($s0)
    a1 = a2;                                                    // 0x006fb680: move $a1, $a2
    a0 = s0;                                                    // 0x006fb684: move $a0, $s0
    func_006be3f8();  // 6be3f8                                 // 0x006fb688: jal 0x6be3f8
    a2 = *(int32_t*)((v0) + 4);                                 // 0x006fb68c: lw $a2, 4($v0)
    v0 = (v0 < 1) ? 1 : 0;                                      // 0x006fb690: slti $v0, $v0, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fb694: ld $ra, 0x10($sp)
    if (v0 != 0) s0 = 0;                                        // 0x006fb698: movn $s0, $zero, $v0
    v0 = s0;                                                    // 0x006fb69c: move $v0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006fb6a0: ld $s0, 0($sp)
    return;                                                     // 0x006fb6a4: jr $ra
    sp = sp + 0x20;                                             // 0x006fb6a8: addiu $sp, $sp, 0x20
}