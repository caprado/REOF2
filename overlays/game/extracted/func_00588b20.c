void func_00588b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00588b20: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00588b24: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00588b28: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00588b2c: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x00588b30: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00588b34: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00588b38: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00588b3c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00588b40: move $s1, $a2
    if (s2 != 0) goto label_0x588b54;                           // 0x00588b44: bnez $s2, 0x588b54
    s0 = 0;                                                     // 0x00588b48: move $s0, $zero
    goto label_0x588bd0;                                        // 0x00588b4c: b 0x588bd0
    v0 = 0;                                                     // 0x00588b50: move $v0, $zero
label_0x588b54:
    func_00588c60();  // 588c60                                 // 0x00588b54: jal 0x588c60
    /* nop */                                                   // 0x00588b58: nop 
    a0 = s2;                                                    // 0x00588b5c: move $a0, $s2
    func_00588c60();  // 588c60                                 // 0x00588b60: jal 0x588c60
    s2 = *(int16_t*)((v0) + 4);                                 // 0x00588b64: lh $s2, 4($v0)
    if (s2 < 0) goto label_0x588b78;                            // 0x00588b68: bltz $s2, 0x588b78
    a1 = *(int16_t*)((v0) + 6);                                 // 0x00588b6c: lh $a1, 6($v0)
    if (a1 > 0) goto label_0x588b80;                            // 0x00588b70: bgtz $a1, 0x588b80
    v0 = 0x76 << 16;                                            // 0x00588b74: lui $v0, 0x76
label_0x588b78:
    goto label_0x588bd0;                                        // 0x00588b78: b 0x588bd0
    v0 = 0;                                                     // 0x00588b7c: move $v0, $zero
label_0x588b80:
    a0 = (int64_t)s3 << 0x30;                                   // 0x00588b80: dsll32 $a0, $s3, 0x10
    v1 = s2 << 1;                                               // 0x00588b84: sll $v1, $s2, 1
    v0 = 0x0075dd60;  // v0 + -0x22a0                           // 0x00588b88: addiu $v0, $v0, -0x22a0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00588b8c: dsra32 $a0, $a0, 0x10
    a2 = 0;                                                     // 0x00588b90: move $a2, $zero
    goto label_0x588bc0;                                        // 0x00588b94: b 0x588bc0
    v1 = v0 + v1;                                               // 0x00588b98: addu $v1, $v0, $v1
label_0x588b9c:
    v0 = *(int16_t*)((v1) + 4);                                 // 0x00588b9c: lh $v0, 4($v1)
    if (a0 != v0) goto label_0x588bb8;                          // 0x00588ba0: bne $a0, $v0, 0x588bb8
    /* nop */                                                   // 0x00588ba4: nop 
    s0 = *(int16_t*)(v1);                                       // 0x00588ba8: lh $s0, 0($v1)
    v0 = *(int16_t*)((v1) + 2);                                 // 0x00588bac: lh $v0, 2($v1)
    goto label_0x588bcc;                                        // 0x00588bb0: b 0x588bcc
    *(uint16_t*)(s1) = v0;                                      // 0x00588bb4: sh $v0, 0($s1)
label_0x588bb8:
    a2 = a2 + 1;                                                // 0x00588bb8: addiu $a2, $a2, 1
    v1 = v1 + 6;                                                // 0x00588bbc: addiu $v1, $v1, 6
label_0x588bc0:
    v0 = (a2 < a1) ? 1 : 0;                                     // 0x00588bc0: slt $v0, $a2, $a1
    if (v0 != 0) goto label_0x588b9c;                           // 0x00588bc4: bnez $v0, 0x588b9c
    /* nop */                                                   // 0x00588bc8: nop 
label_0x588bcc:
    v0 = s0;                                                    // 0x00588bcc: move $v0, $s0
label_0x588bd0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00588bd0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00588bd4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00588bd8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00588bdc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00588be0: lq $s0, 0($sp)
    return;                                                     // 0x00588be4: jr $ra
    sp = sp + 0x50;                                             // 0x00588be8: addiu $sp, $sp, 0x50
}