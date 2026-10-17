void func_005d0a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d0a60: addiu $sp, $sp, -0x10
    a2 = a0;                                                    // 0x005d0a64: move $a2, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x005d0a68: sd $ra, 0($sp)
    v1 = 3;                                                     // 0x005d0a6c: addiu $v1, $zero, 3
    a0 = *(uint8_t*)((a1) + 2);                                 // 0x005d0a70: lbu $a0, 2($a1)
    if (a0 == v1) goto label_0x5d0b2c;                          // 0x005d0a74: beq $a0, $v1, 0x5d0b2c
    v1 = 1;                                                     // 0x005d0a78: addiu $v1, $zero, 1
    v1 = 2;                                                     // 0x005d0a7c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5d0b1c;                          // 0x005d0a80: beq $a0, $v1, 0x5d0b1c
    v1 = 1;                                                     // 0x005d0a84: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x005d0a88: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5d0ae4;                          // 0x005d0a8c: beq $a0, $v1, 0x5d0ae4
    /* nop */                                                   // 0x005d0a90: nop 
    if (a0 == 0) goto label_0x5d0aa4;                           // 0x005d0a94: beqz $a0, 0x5d0aa4
    /* nop */                                                   // 0x005d0a98: nop 
    goto label_0x5d0b50;                                        // 0x005d0a9c: b 0x5d0b50
    ra = *(int64_t*)(sp);                                       // 0x005d0aa0: ld $ra, 0($sp)
label_0x5d0aa4:
    v1 = *(int16_t*)((a1) + 4);                                 // 0x005d0aa4: lh $v1, 4($a1)
    v1 = v1 + -1;                                               // 0x005d0aa8: addiu $v1, $v1, -1
    *(uint16_t*)((a1) + 4) = v1;                                // 0x005d0aac: sh $v1, 4($a1)
    v1 = *(int16_t*)((a1) + 4);                                 // 0x005d0ab0: lh $v1, 4($a1)
    if (v1 > 0) goto label_0x5d0b4c;                            // 0x005d0ab4: bgtz $v1, 0x5d0b4c
    /* nop */                                                   // 0x005d0ab8: nop 
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x005d0abc: lbu $v1, 2($a1)
    v0 = 0x88;                                                  // 0x005d0ac0: addiu $v0, $zero, 0x88
    a0 = 0x14;                                                  // 0x005d0ac4: addiu $a0, $zero, 0x14
    v1 = v1 + 1;                                                // 0x005d0ac8: addiu $v1, $v1, 1
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x005d0acc: sb $v1, 2($a1)
    *(uint16_t*)((a1) + 4) = v0;                                // 0x005d0ad0: sh $v0, 4($a1)
    func_005504f0();  // 5504f0                                 // 0x005d0ad4: jal 0x5504f0
    a1 = a2 + 0x5e4;                                            // 0x005d0ad8: addiu $a1, $a2, 0x5e4
    goto label_0x5d0b4c;                                        // 0x005d0adc: b 0x5d0b4c
    /* nop */                                                   // 0x005d0ae0: nop 
label_0x5d0ae4:
    v1 = *(int16_t*)((a1) + 4);                                 // 0x005d0ae4: lh $v1, 4($a1)
    v1 = v1 + -1;                                               // 0x005d0ae8: addiu $v1, $v1, -1
    *(uint16_t*)((a1) + 4) = v1;                                // 0x005d0aec: sh $v1, 4($a1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d0af0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d0af4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5d0b4c;                            // 0x005d0af8: bgtz $v1, 0x5d0b4c
    /* nop */                                                   // 0x005d0afc: nop 
    v0 = *(uint8_t*)((a1) + 2);                                 // 0x005d0b00: lbu $v0, 2($a1)
    a0 = 0x4c;                                                  // 0x005d0b04: addiu $a0, $zero, 0x4c
    v0 = v0 + 1;                                                // 0x005d0b08: addiu $v0, $v0, 1
    func_00550570();  // 550570                                 // 0x005d0b0c: jal 0x550570
    *(uint8_t*)((a1) + 2) = v0;                                 // 0x005d0b10: sb $v0, 2($a1)
    goto label_0x5d0b4c;                                        // 0x005d0b14: b 0x5d0b4c
    /* nop */                                                   // 0x005d0b18: nop 
label_0x5d0b1c:
    *(uint8_t*)(a1) = v1;                                       // 0x005d0b1c: sb $v1, 0($a1)
    *(uint8_t*)((a1) + 1) = 0;                                  // 0x005d0b20: sb $zero, 1($a1)
    goto label_0x5d0b4c;                                        // 0x005d0b24: b 0x5d0b4c
    *(uint8_t*)((a1) + 2) = 0;                                  // 0x005d0b28: sb $zero, 2($a1)
label_0x5d0b2c:
    v0 = 0x88;                                                  // 0x005d0b2c: addiu $v0, $zero, 0x88
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x005d0b30: sb $v1, 2($a1)
    *(uint16_t*)((a1) + 4) = v0;                                // 0x005d0b34: sh $v0, 4($a1)
    v0 = *(uint8_t*)((a2) + 0x1044);                            // 0x005d0b38: lbu $v0, 0x1044($a2)
    v0 = v0 + 0x88;                                             // 0x005d0b3c: addiu $v0, $v0, 0x88
    a0 = (int64_t)v0 << 0x38;                                   // 0x005d0b40: dsll32 $a0, $v0, 0x18
    func_00550180();  // 550180                                 // 0x005d0b44: jal 0x550180
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005d0b48: dsra32 $a0, $a0, 0x18
label_0x5d0b4c:
    ra = *(int64_t*)(sp);                                       // 0x005d0b4c: ld $ra, 0($sp)
label_0x5d0b50:
    return;                                                     // 0x005d0b50: jr $ra
    sp = sp + 0x10;                                             // 0x005d0b54: addiu $sp, $sp, 0x10
}