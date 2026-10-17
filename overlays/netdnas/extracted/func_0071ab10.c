void func_0071ab10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0071ab10: addiu $sp, $sp, -0x20
    t0 = a1;                                                    // 0x0071ab14: move $t0, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0071ab18: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0071ab1c: sd $ra, 0x18($sp)
    s0 = a3 << 3;                                               // 0x0071ab20: sll $s0, $a3, 3
    a1 = a2;                                                    // 0x0071ab24: move $a1, $a2
    a2 = sp;                                                    // 0x0071ab28: move $a2, $sp
    t2 = 0;                                                     // 0x0071ab2c: move $t2, $zero
    a3 = s0;                                                    // 0x0071ab30: move $a3, $s0
    t1 = s0;                                                    // 0x0071ab34: move $t1, $s0
    func_00711610();  // 711610                                 // 0x0071ab38: jal 0x711610
    t3 = 0;                                                     // 0x0071ab3c: move $t3, $zero
    v1 = v0;                                                    // 0x0071ab40: move $v1, $v0
    if (v1 != 0) goto label_0x71ab58;                           // 0x0071ab44: bnez $v1, 0x71ab58
    a0 = -2;                                                    // 0x0071ab48: addiu $a0, $zero, -2
    v0 = *(int32_t*)(sp);                                       // 0x0071ab4c: lw $v0, 0($sp)
    v0 = v0 ^ s0;                                               // 0x0071ab50: xor $v0, $v0, $s0
    if (v0 != 0) v1 = a0;                                       // 0x0071ab54: movn $v1, $a0, $v0
label_0x71ab58:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0071ab58: ld $s0, 0x10($sp)
    v0 = v1;                                                    // 0x0071ab5c: move $v0, $v1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0071ab60: ld $ra, 0x18($sp)
    return;                                                     // 0x0071ab64: jr $ra
    sp = sp + 0x20;                                             // 0x0071ab68: addiu $sp, $sp, 0x20
}