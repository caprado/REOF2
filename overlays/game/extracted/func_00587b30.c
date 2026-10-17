void func_00587b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00587b30: addiu $sp, $sp, -0x10
    v1 = 0x195;                                                 // 0x00587b34: addiu $v1, $zero, 0x195
    *(uint64_t*)(sp) = ra;                                      // 0x00587b38: sd $ra, 0($sp)
    a0 = *(uint16_t*)((a0) + 6);                                // 0x00587b3c: lhu $a0, 6($a0)
    if (a0 == v1) goto label_0x587b50;                          // 0x00587b40: beq $a0, $v1, 0x587b50
    v0 = 0;                                                     // 0x00587b44: move $v0, $zero
    goto label_0x587c10;                                        // 0x00587b48: b 0x587c10
    ra = *(int64_t*)(sp);                                       // 0x00587b4c: ld $ra, 0($sp)
label_0x587b50:
    a0 = (int64_t)a2 << 0x30;                                   // 0x00587b50: dsll32 $a0, $a2, 0x10
    v1 = 0x13b;                                                 // 0x00587b54: addiu $v1, $zero, 0x13b
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00587b58: dsra32 $a0, $a0, 0x10
    if (a0 != v1) goto label_0x587b74;                          // 0x00587b5c: bne $a0, $v1, 0x587b74
    v1 = 0x13d;                                                 // 0x00587b60: addiu $v1, $zero, 0x13d
    v1 = 3;                                                     // 0x00587b64: addiu $v1, $zero, 3
    a2 = 0x136;                                                 // 0x00587b68: addiu $a2, $zero, 0x136
    goto label_0x587bf0;                                        // 0x00587b6c: b 0x587bf0
    *(uint16_t*)((a1) + 0x24) = v1;                             // 0x00587b70: sh $v1, 0x24($a1)
label_0x587b74:
    if (a0 != v1) goto label_0x587b8c;                          // 0x00587b74: bne $a0, $v1, 0x587b8c
    /* nop */                                                   // 0x00587b78: nop 
    v1 = 3;                                                     // 0x00587b7c: addiu $v1, $zero, 3
    a2 = 0x13c;                                                 // 0x00587b80: addiu $a2, $zero, 0x13c
    goto label_0x587bf0;                                        // 0x00587b84: b 0x587bf0
    *(uint16_t*)((a1) + 0x24) = v1;                             // 0x00587b88: sh $v1, 0x24($a1)
label_0x587b8c:
    a0 = *(uint16_t*)((a1) + 6);                                // 0x00587b8c: lhu $a0, 6($a1)
    v1 = 0x133;                                                 // 0x00587b90: addiu $v1, $zero, 0x133
    if (a0 != v1) goto label_0x587ba8;                          // 0x00587b94: bne $a0, $v1, 0x587ba8
    v1 = 0x12f;                                                 // 0x00587b98: addiu $v1, $zero, 0x12f
    v1 = 2;                                                     // 0x00587b9c: addiu $v1, $zero, 2
    goto label_0x587bf0;                                        // 0x00587ba0: b 0x587bf0
    *(uint16_t*)((a1) + 0x24) = v1;                             // 0x00587ba4: sh $v1, 0x24($a1)
label_0x587ba8:
    if (a0 != v1) goto label_0x587bc0;                          // 0x00587ba8: bne $a0, $v1, 0x587bc0
    /* nop */                                                   // 0x00587bac: nop 
    v1 = 2;                                                     // 0x00587bb0: addiu $v1, $zero, 2
    a2 = 0x13a;                                                 // 0x00587bb4: addiu $a2, $zero, 0x13a
    goto label_0x587bf0;                                        // 0x00587bb8: b 0x587bf0
    *(uint16_t*)((a1) + 0x24) = v1;                             // 0x00587bbc: sh $v1, 0x24($a1)
label_0x587bc0:
    v1 = 0x130;                                                 // 0x00587bc0: addiu $v1, $zero, 0x130
    if (a0 != v1) goto label_0x587bdc;                          // 0x00587bc4: bne $a0, $v1, 0x587bdc
    v1 = 0x131;                                                 // 0x00587bc8: addiu $v1, $zero, 0x131
    v1 = 3;                                                     // 0x00587bcc: addiu $v1, $zero, 3
    a2 = 0x13a;                                                 // 0x00587bd0: addiu $a2, $zero, 0x13a
    goto label_0x587bf0;                                        // 0x00587bd4: b 0x587bf0
    *(uint16_t*)((a1) + 0x24) = v1;                             // 0x00587bd8: sh $v1, 0x24($a1)
label_0x587bdc:
    if (a0 != v1) goto label_0x587bf0;                          // 0x00587bdc: bne $a0, $v1, 0x587bf0
    /* nop */                                                   // 0x00587be0: nop 
    v1 = 3;                                                     // 0x00587be4: addiu $v1, $zero, 3
    a2 = 0x13a;                                                 // 0x00587be8: addiu $a2, $zero, 0x13a
    *(uint16_t*)((a1) + 0x24) = v1;                             // 0x00587bec: sh $v1, 0x24($a1)
label_0x587bf0:
    v1 = (int64_t)a2 << 0x30;                                   // 0x00587bf0: dsll32 $v1, $a2, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00587bf4: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x587c0c;                            // 0x00587bf8: bltz $v1, 0x587c0c
    a0 = a1;                                                    // 0x00587bfc: move $a0, $a1
    func_00589570();  // 589570                                 // 0x00587c00: jal 0x589570
    a1 = a2;                                                    // 0x00587c04: move $a1, $a2
    v0 = 1;                                                     // 0x00587c08: addiu $v0, $zero, 1
label_0x587c0c:
    ra = *(int64_t*)(sp);                                       // 0x00587c0c: ld $ra, 0($sp)
label_0x587c10:
    return;                                                     // 0x00587c10: jr $ra
    sp = sp + 0x10;                                             // 0x00587c14: addiu $sp, $sp, 0x10
}