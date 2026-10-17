void func_007e7b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007e7b50: addiu $sp, $sp, -0x10
    v1 = 6;                                                     // 0x007e7b54: addiu $v1, $zero, 6
    *(uint64_t*)(sp) = ra;                                      // 0x007e7b58: sd $ra, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x007e7b5c: lbu $a2, 0xbb0($a0)
    if (a2 != v1) goto label_0x7e7b78;                          // 0x007e7b60: bne $a2, $v1, 0x7e7b78
    v0 = 0;                                                     // 0x007e7b64: move $v0, $zero
    func_005c5e00();  // 5c5e00                                 // 0x007e7b68: jal 0x5c5e00
    /* nop */                                                   // 0x007e7b6c: nop 
    goto label_0x7e7bc8;                                        // 0x007e7b70: b 0x7e7bc8
    v0 = v0 & 0xff;                                             // 0x007e7b74: andi $v0, $v0, 0xff
label_0x7e7b78:
    a3 = a1 & 0xffff;                                           // 0x007e7b78: andi $a3, $a1, 0xffff
    t0 = 0;                                                     // 0x007e7b7c: move $t0, $zero
    a1 = 0x39 << 16;                                            // 0x007e7b80: lui $a1, 0x39
    goto label_0x7e7bbc;                                        // 0x007e7b84: b 0x7e7bbc
    a1 = 0x00397b40;  // a1 + 0x7b40                            // 0x007e7b88: addiu $a1, $a1, 0x7b40
label_0x7e7b8c:
    a2 = *(uint8_t*)((v1) + 0xc94);                             // 0x007e7b8c: lbu $a2, 0xc94($v1)
    if (a2 == 0) goto label_0x7e7bb8;                           // 0x007e7b90: beqz $a2, 0x7e7bb8
    v1 = a2 << 4;                                               // 0x007e7b94: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x007e7b98: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x007e7b9c: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x007e7ba0: addu $v1, $a1, $v1
    v1 = *(uint16_t*)((v1) + 6);                                // 0x007e7ba4: lhu $v1, 6($v1)
    if (a3 != v1) goto label_0x7e7bb8;                          // 0x007e7ba8: bne $a3, $v1, 0x7e7bb8
    /* nop */                                                   // 0x007e7bac: nop 
    goto label_0x7e7bc8;                                        // 0x007e7bb0: b 0x7e7bc8
    v0 = a2;                                                    // 0x007e7bb4: move $v0, $a2
label_0x7e7bb8:
    t0 = t0 + 1;                                                // 0x007e7bb8: addiu $t0, $t0, 1
label_0x7e7bbc:
    v1 = (t0 < 4) ? 1 : 0;                                      // 0x007e7bbc: slti $v1, $t0, 4
    if (v1 != 0) goto label_0x7e7b8c;                           // 0x007e7bc0: bnez $v1, 0x7e7b8c
    v1 = a0 + t0;                                               // 0x007e7bc4: addu $v1, $a0, $t0
label_0x7e7bc8:
    ra = *(int64_t*)(sp);                                       // 0x007e7bc8: ld $ra, 0($sp)
    return;                                                     // 0x007e7bcc: jr $ra
    sp = sp + 0x10;                                             // 0x007e7bd0: addiu $sp, $sp, 0x10
}