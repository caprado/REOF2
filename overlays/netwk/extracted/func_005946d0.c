void func_005946d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005946d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005946d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005946d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005946dc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005946e0: move $s1, $a0
    func_0010ae00();  // 10ae00                                 // 0x005946e4: jal 0x10ae00
    s0 = a1;                                                    // 0x005946e8: move $s0, $a1
    goto label_0x594714;                                        // 0x005946ec: b 0x594714
    a0 = 0;                                                     // 0x005946f0: move $a0, $zero
label_0x5946f4:
    v1 = *(int8_t*)(s1);                                        // 0x005946f4: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x594720;                           // 0x005946f8: beqz $v1, 0x594720
    /* nop */                                                   // 0x005946fc: nop 
    v1 = v1 ^ 0xff;                                             // 0x00594700: xori $v1, $v1, 0xff
    s1 = s1 + 1;                                                // 0x00594704: addiu $s1, $s1, 1
    *(uint8_t*)(s0) = v1;                                       // 0x00594708: sb $v1, 0($s0)
    a0 = a0 + 1;                                                // 0x0059470c: addiu $a0, $a0, 1
    s0 = s0 + 1;                                                // 0x00594710: addiu $s0, $s0, 1
label_0x594714:
    v1 = (a0 < v0) ? 1 : 0;                                     // 0x00594714: slt $v1, $a0, $v0
    if (v1 != 0) goto label_0x5946f4;                           // 0x00594718: bnez $v1, 0x5946f4
    /* nop */                                                   // 0x0059471c: nop 
label_0x594720:
    *(uint8_t*)(s0) = 0;                                        // 0x00594720: sb $zero, 0($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00594724: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00594728: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059472c: lq $s0, 0($sp)
    return;                                                     // 0x00594730: jr $ra
    sp = sp + 0x30;                                             // 0x00594734: addiu $sp, $sp, 0x30
}