void func_00673aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00673aa0: addiu $sp, $sp, -0x40
    v0 = 0x49 << 16;                                            // 0x00673aa4: lui $v0, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00673aa8: sd $ra, 0x30($sp)
    v0 = 0x00490f24;  // v0 + 0xf24                             // 0x00673aac: addiu $v0, $v0, 0xf24
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00673ab0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00673ab4: sq $s1, 0x10($sp)
    s2 = 0x76 << 16;                                            // 0x00673ab8: lui $s2, 0x76
    *(vec128_t*)(sp) = s0;                                      // 0x00673abc: sq $s0, 0($sp)
    s2 = 0x00760630;  // s2 + 0x630                             // 0x00673ac0: addiu $s2, $s2, 0x630
    s1 = *(int32_t*)(a0);                                       // 0x00673ac4: lw $s1, 0($a0)
    s0 = 0;                                                     // 0x00673ac8: move $s0, $zero
    v1 = (unsigned)s1 >> 5;                                     // 0x00673acc: srl $v1, $s1, 5
    a0 = 1;                                                     // 0x00673ad0: addiu $a0, $zero, 1
    v1 = v1 << 2;                                               // 0x00673ad4: sll $v1, $v1, 2
    a1 = s1 & 0x1f;                                             // 0x00673ad8: andi $a1, $s1, 0x1f
    v1 = v0 + v1;                                               // 0x00673adc: addu $v1, $v0, $v1
    a0 = a0 << a1;                                              // 0x00673ae0: sllv $a0, $a0, $a1
    v0 = *(int32_t*)(v1);                                       // 0x00673ae4: lw $v0, 0($v1)
    a0 = ~(a0 | 0);                                             // 0x00673ae8: nor $a0, $a0, $zero
    v0 = v0 & a0;                                               // 0x00673aec: and $v0, $v0, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x00673af0: sw $v0, 0($v1)
label_0x673af4:
    v0 = *(uint8_t*)((s2) + 0x26);                              // 0x00673af4: lbu $v0, 0x26($s2)
    if (v0 == 0) goto label_0x673b14;                           // 0x00673af8: beqz $v0, 0x673b14
    /* nop */                                                   // 0x00673afc: nop 
    v0 = *(uint8_t*)((s2) + 4);                                 // 0x00673b00: lbu $v0, 4($s2)
    if (v0 != s1) goto label_0x673b14;                          // 0x00673b04: bne $v0, $s1, 0x673b14
    a0 = 2;                                                     // 0x00673b08: addiu $a0, $zero, 2
    func_00660640();  // 660640                                 // 0x00673b0c: jal 0x660640
    a1 = s0;                                                    // 0x00673b10: move $a1, $s0
label_0x673b14:
    s0 = s0 + 1;                                                // 0x00673b14: addiu $s0, $s0, 1
    v0 = (s0 < 0x100) ? 1 : 0;                                  // 0x00673b18: slti $v0, $s0, 0x100
    if (v0 != 0) goto label_0x673af4;                           // 0x00673b1c: bnez $v0, 0x673af4
    s2 = s2 + 0x60;                                             // 0x00673b20: addiu $s2, $s2, 0x60
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00673b24: ld $ra, 0x30($sp)
    v0 = 0;                                                     // 0x00673b28: move $v0, $zero
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00673b2c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00673b30: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00673b34: lq $s0, 0($sp)
    return;                                                     // 0x00673b38: jr $ra
    sp = sp + 0x40;                                             // 0x00673b3c: addiu $sp, $sp, 0x40
}