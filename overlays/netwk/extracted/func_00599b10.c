void func_00599b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00599b10: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00599b14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00599b18: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x00599b1c: lbu $v0, 8($a0)
    if (v0 != 0) goto label_0x599b38;                           // 0x00599b20: bnez $v0, 0x599b38
    /* nop */                                                   // 0x00599b24: nop 
    v0 = *(uint8_t*)((a0) + 7);                                 // 0x00599b28: lbu $v0, 7($a0)
    v0 = (v0 < 0x2d) ? 1 : 0;                                   // 0x00599b2c: slti $v0, $v0, 0x2d
    if (v0 != 0) goto label_0x599b3c;                           // 0x00599b30: bnez $v0, 0x599b3c
    s0 = 2;                                                     // 0x00599b34: addiu $s0, $zero, 2
label_0x599b38:
    s0 = 3;                                                     // 0x00599b38: addiu $s0, $zero, 3
label_0x599b3c:
    func_0059a1b0();  // 59a1b0                                 // 0x00599b3c: jal 0x59a1b0
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x00599b40: lw $a0, 0xc($a0)
    v0 = s0 + v0;                                               // 0x00599b44: addu $v0, $s0, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00599b48: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00599b4c: lq $s0, 0($sp)
    return;                                                     // 0x00599b50: jr $ra
    sp = sp + 0x20;                                             // 0x00599b54: addiu $sp, $sp, 0x20
}