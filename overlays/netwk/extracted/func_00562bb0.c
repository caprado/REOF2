void func_00562bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00562bb0: addiu $sp, $sp, -0x10
    v0 = 8;                                                     // 0x00562bb4: addiu $v0, $zero, 8
    *(uint64_t*)(sp) = ra;                                      // 0x00562bb8: sd $ra, 0($sp)
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562bbc: lw $a1, -0x5d94($gp)
    v1 = *(uint8_t*)((a1) + 0x2e);                              // 0x00562bc0: lbu $v1, 0x2e($a1)
    if (v1 != v0) goto label_0x562c84;                          // 0x00562bc4: bne $v1, $v0, 0x562c84
    a2 = a1 + 0x2e;                                             // 0x00562bc8: addiu $a2, $a1, 0x2e
    v0 = *(uint8_t*)((a1) + 0x38);                              // 0x00562bcc: lbu $v0, 0x38($a1)
    if (v0 != 0) goto label_0x562c84;                           // 0x00562bd0: bnez $v0, 0x562c84
    /* nop */                                                   // 0x00562bd4: nop 
    v0 = *(uint16_t*)((a1) + 0x18);                             // 0x00562bd8: lhu $v0, 0x18($a1)
    v0 = v0 & 0x20;                                             // 0x00562bdc: andi $v0, $v0, 0x20
    v0 = v0 >> 5;                                               // 0x00562be0: sra $v0, $v0, 5
    if (v0 == 0) goto label_0x562c54;                           // 0x00562be4: beqz $v0, 0x562c54
    /* nop */                                                   // 0x00562be8: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562bec: lw $a0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00562bf0: lui $at, 5
    at = a0 + at;                                               // 0x00562bf4: addu $at, $a0, $at
    v0 = *(uint16_t*)((at) + -0x75c);                           // 0x00562bf8: lhu $v0, -0x75c($at)
    v0 = v0 & 0x8000;                                           // 0x00562bfc: andi $v0, $v0, 0x8000
    if (v0 == 0) goto label_0x562c54;                           // 0x00562c00: beqz $v0, 0x562c54
    /* nop */                                                   // 0x00562c04: nop 
    v0 = *(uint8_t*)((a1) + 0x34);                              // 0x00562c08: lbu $v0, 0x34($a1)
    if (v0 != 0) goto label_0x562c54;                           // 0x00562c0c: bnez $v0, 0x562c54
    at = 7 << 16;                                               // 0x00562c10: lui $at, 7
    v0 = 1;                                                     // 0x00562c14: addiu $v0, $zero, 1
    at = a0 + at;                                               // 0x00562c18: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x717b);                           // 0x00562c1c: lbu $v1, -0x717b($at)
    if (v1 != v0) goto label_0x562c54;                          // 0x00562c20: bne $v1, $v0, 0x562c54
    /* nop */                                                   // 0x00562c24: nop 
    at = 7 << 16;                                               // 0x00562c28: lui $at, 7
    v0 = 2;                                                     // 0x00562c2c: addiu $v0, $zero, 2
    at = a0 + at;                                               // 0x00562c30: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x717c);                           // 0x00562c34: lbu $v1, -0x717c($at)
    if (v1 != v0) goto label_0x562c54;                          // 0x00562c38: bne $v1, $v0, 0x562c54
    v0 = 9;                                                     // 0x00562c3c: addiu $v0, $zero, 9
    a0 = 6;                                                     // 0x00562c40: addiu $a0, $zero, 6
    func_0056da00();  // 56da00                                 // 0x00562c44: jal 0x56da00
    *(uint8_t*)(a2) = v0;                                       // 0x00562c48: sb $v0, 0($a2)
    goto label_0x562c98;                                        // 0x00562c4c: b 0x562c98
    ra = *(int64_t*)(sp);                                       // 0x00562c50: ld $ra, 0($sp)
label_0x562c54:
    func_00565640();  // 565640                                 // 0x00562c54: jal 0x565640
    /* nop */                                                   // 0x00562c58: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00562c5c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00562c60: dsra32 $v1, $v1, 0x18
    v0 = -1;                                                    // 0x00562c64: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x562c84;                          // 0x00562c68: bne $v1, $v0, 0x562c84
    /* nop */                                                   // 0x00562c6c: nop 
    func_00569040();  // 569040                                 // 0x00562c70: jal 0x569040
    /* nop */                                                   // 0x00562c74: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562c78: lw $v1, -0x5d94($gp)
    goto label_0x562c94;                                        // 0x00562c7c: b 0x562c94
    *(uint8_t*)((v1) + 0x3a) = 0;                               // 0x00562c80: sb $zero, 0x3a($v1)
label_0x562c84:
    func_00563140();  // 563140                                 // 0x00562c84: jal 0x563140
    /* nop */                                                   // 0x00562c88: nop 
    func_005659b0();  // 5659b0                                 // 0x00562c8c: jal 0x5659b0
    /* nop */                                                   // 0x00562c90: nop 
label_0x562c94:
    ra = *(int64_t*)(sp);                                       // 0x00562c94: ld $ra, 0($sp)
label_0x562c98:
    return;                                                     // 0x00562c98: jr $ra
    sp = sp + 0x10;                                             // 0x00562c9c: addiu $sp, $sp, 0x10
}