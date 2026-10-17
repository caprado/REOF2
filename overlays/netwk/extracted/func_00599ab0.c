void func_00599ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00599ab0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00599ab4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00599ab8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00599abc: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x00599ac0: lbu $v0, 8($a0)
    if (v0 != 0) goto label_0x599adc;                           // 0x00599ac4: bnez $v0, 0x599adc
    s1 = a0;                                                    // 0x00599ac8: move $s1, $a0
    v0 = *(uint8_t*)((s1) + 7);                                 // 0x00599acc: lbu $v0, 7($s1)
    v0 = (v0 < 0x2d) ? 1 : 0;                                   // 0x00599ad0: slti $v0, $v0, 0x2d
    if (v0 != 0) goto label_0x599ae0;                           // 0x00599ad4: bnez $v0, 0x599ae0
    s0 = 2;                                                     // 0x00599ad8: addiu $s0, $zero, 2
label_0x599adc:
    s0 = 3;                                                     // 0x00599adc: addiu $s0, $zero, 3
label_0x599ae0:
    func_0059a1b0();  // 59a1b0                                 // 0x00599ae0: jal 0x59a1b0
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x00599ae4: lw $a0, 0xc($s1)
    v1 = *(int16_t*)((s1) + 4);                                 // 0x00599ae8: lh $v1, 4($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00599aec: ld $ra, 0x20($sp)
    v1 = v1 + 3;                                                // 0x00599af0: addiu $v1, $v1, 3
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00599af4: lq $s1, 0x10($sp)
    v1 = v1 + s0;                                               // 0x00599af8: addu $v1, $v1, $s0
    s0 = *(vec128_t*)(sp);                                      // 0x00599afc: lq $s0, 0($sp)
    v0 = v1 + v0;                                               // 0x00599b00: addu $v0, $v1, $v0
    return;                                                     // 0x00599b04: jr $ra
    sp = sp + 0x30;                                             // 0x00599b08: addiu $sp, $sp, 0x30
}