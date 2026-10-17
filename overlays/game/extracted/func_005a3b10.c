void func_005a3b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    v1 = (int64_t)a1 << 0x30;                                   // 0x005a3b10: dsll32 $v1, $a1, 0x10
    sp = sp + -0x20;                                            // 0x005a3b14: addiu $sp, $sp, -0x20
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a3b18: dsra32 $v1, $v1, 0x10
    v0 = 0x64;                                                  // 0x005a3b1c: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005a3b20: div $zero, $v1, $v0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a3b24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a3b28: sq $s0, 0($sp)
    a3 = *(int32_t*)((a0) + 0x514);                             // 0x005a3b2c: lw $a3, 0x514($a0)
    s0 = a0;                                                    // 0x005a3b30: move $s0, $a0
    a1 = *(uint8_t*)((a3) + 1);                                 // 0x005a3b34: lbu $a1, 1($a3)
    lo1 = v1 / v0; hi1 = v1 % v0;                               // 0x005a3b38: div1 $zero, $v1, $v0
    /* nop */                                                   // 0x005a3b3c: nop 
    /* nop */                                                   // 0x005a3b40: nop 
    a2 = hi;                                                    // 0x005a3b44: mfhi $a2
    a0 = lo1;                                                   // 0x005a3b48: mflo1 $a0
    v1 = a0 << 2;                                               // 0x005a3b4c: sll $v1, $a0, 2
    v0 = *(uint8_t*)(a3);                                       // 0x005a3b50: lbu $v0, 0($a3)
    a0 = v1 + a0;                                               // 0x005a3b54: addu $a0, $v1, $a0
    a1 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x005a3b58: mult $a1, $a2, $a1
    v1 = a0 << 2;                                               // 0x005a3b5c: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x005a3b60: addu $v1, $a0, $v1
    v1 = v1 << 3;                                               // 0x005a3b64: sll $v1, $v1, 3
    v1 = v1 + a1;                                               // 0x005a3b68: addu $v1, $v1, $a1
    v0 = v1 - v0;                                               // 0x005a3b6c: subu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x005a3b70: sll $v0, $v0, 1
    v0 = v0 + a3;                                               // 0x005a3b74: addu $v0, $v0, $a3
    v0 = *(uint16_t*)((v0) + 4);                                // 0x005a3b78: lhu $v0, 4($v0)
    if (v0 != 0) goto label_0x5a3b8c;                           // 0x005a3b7c: bnez $v0, 0x5a3b8c
    /* nop */                                                   // 0x005a3b80: nop 
    goto label_0x5a3c28;                                        // 0x005a3b84: b 0x5a3c28
    v0 = 1;                                                     // 0x005a3b88: addiu $v0, $zero, 1
label_0x5a3b8c:
    func_001a0a10();  // 1a0a10                                 // 0x005a3b8c: jal 0x1a0a10
    a0 = v0 & 0xffff;                                           // 0x005a3b90: andi $a0, $v0, 0xffff
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x005a3b94: lbu $a0, 2($s0)
    v1 = 1;                                                     // 0x005a3b98: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a3bb4;                          // 0x005a3b9c: beq $a0, $v1, 0x5a3bb4
    /* nop */                                                   // 0x005a3ba0: nop 
    if (a0 == 0) goto label_0x5a3bb4;                           // 0x005a3ba4: beqz $a0, 0x5a3bb4
    /* nop */                                                   // 0x005a3ba8: nop 
    goto label_0x5a3c28;                                        // 0x005a3bac: b 0x5a3c28
    v0 = 0;                                                     // 0x005a3bb0: move $v0, $zero
label_0x5a3bb4:
    a0 = *(uint8_t*)((s0) + 0x549);                             // 0x005a3bb4: lbu $a0, 0x549($s0)
    v1 = 1;                                                     // 0x005a3bb8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5a3bf4;                          // 0x005a3bbc: bne $a0, $v1, 0x5a3bf4
    /* nop */                                                   // 0x005a3bc0: nop 
    v1 = *(int16_t*)((v0) + 2);                                 // 0x005a3bc4: lh $v1, 2($v0)
    v0 = 0x49;                                                  // 0x005a3bc8: addiu $v0, $zero, 0x49
    if (v1 == v0) goto label_0x5a3be8;                          // 0x005a3bcc: beq $v1, $v0, 0x5a3be8
    /* nop */                                                   // 0x005a3bd0: nop 
    v0 = 0x16;                                                  // 0x005a3bd4: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x5a3bec;                          // 0x005a3bd8: beq $v1, $v0, 0x5a3bec
    v0 = 1;                                                     // 0x005a3bdc: addiu $v0, $zero, 1
    goto label_0x5a3c24;                                        // 0x005a3be0: b 0x5a3c24
    /* nop */                                                   // 0x005a3be4: nop 
label_0x5a3be8:
    v0 = 1;                                                     // 0x005a3be8: addiu $v0, $zero, 1
label_0x5a3bec:
    goto label_0x5a3c2c;                                        // 0x005a3bec: b 0x5a3c2c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a3bf0: ld $ra, 0x10($sp)
label_0x5a3bf4:
    v1 = *(int16_t*)((v0) + 2);                                 // 0x005a3bf4: lh $v1, 2($v0)
    v0 = 0x24;                                                  // 0x005a3bf8: addiu $v0, $zero, 0x24
    if (v1 == v0) goto label_0x5a3c18;                          // 0x005a3bfc: beq $v1, $v0, 0x5a3c18
    /* nop */                                                   // 0x005a3c00: nop 
    v0 = 0x16;                                                  // 0x005a3c04: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x5a3c1c;                          // 0x005a3c08: beq $v1, $v0, 0x5a3c1c
    v0 = 1;                                                     // 0x005a3c0c: addiu $v0, $zero, 1
    goto label_0x5a3c24;                                        // 0x005a3c10: b 0x5a3c24
    /* nop */                                                   // 0x005a3c14: nop 
label_0x5a3c18:
    v0 = 1;                                                     // 0x005a3c18: addiu $v0, $zero, 1
label_0x5a3c1c:
    goto label_0x5a3c28;                                        // 0x005a3c1c: b 0x5a3c28
    /* nop */                                                   // 0x005a3c20: nop 
label_0x5a3c24:
    v0 = 0;                                                     // 0x005a3c24: move $v0, $zero
label_0x5a3c28:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a3c28: ld $ra, 0x10($sp)
label_0x5a3c2c:
    s0 = *(vec128_t*)(sp);                                      // 0x005a3c2c: lq $s0, 0($sp)
    return;                                                     // 0x005a3c30: jr $ra
    sp = sp + 0x20;                                             // 0x005a3c34: addiu $sp, $sp, 0x20
}