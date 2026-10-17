void func_00599b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00599b60: addiu $sp, $sp, -0x40
    v0 = a1 & 0xff;                                             // 0x00599b64: andi $v0, $a1, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00599b68: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00599b6c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00599b70: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00599b74: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00599b78: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00599b7c: move $s1, $a2
    if (a1 >= 0) goto label_0x599b94;                           // 0x00599b80: bgez $a1, 0x599b94
    s0 = a3;                                                    // 0x00599b84: move $s0, $a3
    if (v0 == 0) goto label_0x599b94;                           // 0x00599b88: beqz $v0, 0x599b94
    /* nop */                                                   // 0x00599b8c: nop 
    v0 = v0 + -0x100;                                           // 0x00599b90: addiu $v0, $v0, -0x100
label_0x599b94:
    *(uint8_t*)(s2) = v0;                                       // 0x00599b94: sb $v0, 0($s2)
    if (a1 >= 0) goto label_0x599ba8;                           // 0x00599b98: bgez $a1, 0x599ba8
    v0 = a1 >> 8;                                               // 0x00599b9c: sra $v0, $a1, 8
    v0 = a1 + 0xff;                                             // 0x00599ba0: addiu $v0, $a1, 0xff
    v0 = v0 >> 8;                                               // 0x00599ba4: sra $v0, $v0, 8
label_0x599ba8:
    *(uint8_t*)((s2) + 1) = v0;                                 // 0x00599ba8: sb $v0, 1($s2)
    v0 = *(int16_t*)((s1) + 4);                                 // 0x00599bac: lh $v0, 4($s1)
    *(uint8_t*)((s2) + 2) = v0;                                 // 0x00599bb0: sb $v0, 2($s2)
    a2 = *(int16_t*)((s1) + 4);                                 // 0x00599bb4: lh $a2, 4($s1)
    s2 = s2 + 3;                                                // 0x00599bb8: addiu $s2, $s2, 3
    a1 = *(int32_t*)(s1);                                       // 0x00599bbc: lw $a1, 0($s1)
    func_0010b2a0();  // 10b2a0                                 // 0x00599bc0: jal 0x10b2a0
    a0 = s2;                                                    // 0x00599bc4: move $a0, $s2
    v1 = *(int16_t*)((s1) + 4);                                 // 0x00599bc8: lh $v1, 4($s1)
    v0 = *(uint8_t*)((s1) + 7);                                 // 0x00599bcc: lbu $v0, 7($s1)
    s2 = s2 + v1;                                               // 0x00599bd0: addu $s2, $s2, $v1
    *(uint8_t*)(s2) = v0;                                       // 0x00599bd4: sb $v0, 0($s2)
    *(uint8_t*)((s2) + 1) = s0;                                 // 0x00599bd8: sb $s0, 1($s2)
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x00599bdc: lbu $v1, 8($s1)
    if (v1 != 0) goto label_0x599bf8;                           // 0x00599be0: bnez $v1, 0x599bf8
    s2 = s2 + 2;                                                // 0x00599be4: addiu $s2, $s2, 2
    v0 = *(uint8_t*)((s1) + 7);                                 // 0x00599be8: lbu $v0, 7($s1)
    v0 = (v0 < 0x2d) ? 1 : 0;                                   // 0x00599bec: slti $v0, $v0, 0x2d
    if (v0 != 0) goto label_0x599c00;                           // 0x00599bf0: bnez $v0, 0x599c00
    /* nop */                                                   // 0x00599bf4: nop 
label_0x599bf8:
    *(uint8_t*)(s2) = v1;                                       // 0x00599bf8: sb $v1, 0($s2)
    s2 = s2 + 1;                                                // 0x00599bfc: addiu $s2, $s2, 1
label_0x599c00:
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x00599c00: lw $a0, 0xc($s1)
    func_0059a210();  // 59a210                                 // 0x00599c04: jal 0x59a210
    a1 = s2;                                                    // 0x00599c08: move $a1, $s2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00599c0c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00599c10: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00599c14: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00599c18: lq $s0, 0($sp)
    return;                                                     // 0x00599c1c: jr $ra
    sp = sp + 0x40;                                             // 0x00599c20: addiu $sp, $sp, 0x40
}